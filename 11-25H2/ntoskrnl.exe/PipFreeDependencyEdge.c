/*
 * XREFs of PipFreeDependencyEdge
 * Callers:
 *     PipDeleteAllDependencyRelations
 *     PipMergeDependencyEdgeList
 * Callees:
 *     ExFreePoolWithTag
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     PipDereferenceDependencyNode
 *     PipFreeBindingRequestEntry
 *     PipNotifyDependenciesChanged
 */

void __fastcall PipFreeDependencyEdge(char *P, __int64 a2)
{
  _QWORD **v3; // rdi
  _QWORD *v5; // rcx
  _QWORD *v6; // rax
  KIRQL v7; // r9
  _QWORD *v8; // rcx
  PVOID *v9; // rax
  char **v10; // r8
  PVOID *v11; // rdx

  v3 = (_QWORD **)(P + 56);
  while ( 1 )
  {
    v5 = *v3;
    if ( *v3 == v3 )
    {
      break;
    }
    if ( (_QWORD **)v5[1] != v3 )
    {
      goto LABEL_13;
    }
    v6 = (_QWORD *)*v5;
    if ( *(_QWORD **)(*v5 + 8LL) != v5 )
    {
      goto LABEL_13;
    }
    *v3 = v6;
    v6[1] = v3;
    PipFreeBindingRequestEntry(v5);
  }
  v7 = KeAcquireSpinLockRaiseToDpc(&PiDependencyEdgeWriteLock);
  if ( a2 )
  {
    *(_DWORD *)(a2 + 48) |= *((_DWORD *)P + 12);
  }
  v8 = *(_QWORD **)P;
  if ( *(char **)(*(_QWORD *)P + 8LL) != P
    || (v9 = (PVOID *)*((_QWORD *)P + 1), *v9 != P)
    || (*v9 = v8, v8[1] = v9, v10 = (char **)*((_QWORD *)P + 2), v10[1] != P + 16)
    || (v11 = (PVOID *)*((_QWORD *)P + 3), *v11 != P + 16) )
  {
LABEL_13:
    __fastfail(3u);
  }
  *v11 = v10;
  v10[1] = (char *)v11;
  KeReleaseSpinLock(&PiDependencyEdgeWriteLock, v7);
  PipNotifyDependenciesChanged(*((_QWORD *)P + 5), *((_QWORD *)P + 4));
  PipDereferenceDependencyNode(*((_QWORD *)P + 4));
  PipDereferenceDependencyNode(*((_QWORD *)P + 5));
  ExFreePoolWithTag(P, 'SpnP');
}
