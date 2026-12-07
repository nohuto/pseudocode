/*
 * XREFs of PipCreateNewDependencyEdge
 * Callers:
 *     PipAddDependencyEdgeBetweenNodes
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     PipAddRequestToEdge
 *     PipNotifyDependenciesChanged
 *     PipReferenceDependencyNode
 */

_QWORD *__fastcall PipCreateNewDependencyEdge(__int64 a1, __int64 a2, PCUNICODE_STRING *a3)
{
  _QWORD *Pool2; // rax
  _QWORD *v7; // rbx
  KIRQL v9; // r10
  _QWORD *v10; // r9
  _QWORD *v11; // rdx
  _QWORD *v12; // rax

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x50uLL, 'SpnP');
  v7 = Pool2;
  if ( Pool2 )
  {
    *((_DWORD *)Pool2 + 12) = 0;
    Pool2[5] = a1;
    Pool2[4] = a2;
    Pool2[8] = Pool2 + 7;
    Pool2[7] = Pool2 + 7;
    *((_BYTE *)Pool2 + 72) = 0;
    if ( PipAddRequestToEdge((__int64)Pool2, a3) )
    {
      PipReferenceDependencyNode(a1);
      PipReferenceDependencyNode(a2);
      v9 = KeAcquireSpinLockRaiseToDpc(&PiDependencyEdgeWriteLock);
      v10 = *(_QWORD **)(a2 + 40);
      v11 = v7 + 2;
      if ( *v10 != a2 + 32
        || (*v11 = a2 + 32,
            v7[3] = v10,
            *v10 = v11,
            *(_QWORD *)(a2 + 40) = v11,
            v12 = *(_QWORD **)(a1 + 24),
            *v12 != a1 + 16) )
      {
        __fastfail(3u);
      }
      *v7 = a1 + 16;
      v7[1] = v12;
      *v12 = v7;
      *(_QWORD *)(a1 + 24) = v7;
      KeReleaseSpinLock(&PiDependencyEdgeWriteLock, v9);
      PipNotifyDependenciesChanged(a1, a2);
    }
    else
    {
      ExFreePoolWithTag(v7, 'SpnP');
      return 0LL;
    }
  }
  return v7;
}
