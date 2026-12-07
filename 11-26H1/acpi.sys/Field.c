/*
 * XREFs of Field
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     AcpiDiagTraceAmlError
 *     CreateNameSpaceObject
 *     DereferenceObjectEx
 *     GetNameSpaceObjectNoLock
 *     HeapAlloc
 *     LogError
 *     memmove
 *     memset
 *     ParseFieldList
 *     PrintDebugMessage
 */

__int64 __fastcall Field(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rax
  __int64 v3; // rbx
  __int64 v4; // r12
  size_t v7; // rdi
  _BYTE *v8; // r15
  _BYTE *Pool2; // r14
  KIRQL v10; // bl
  unsigned int NameSpaceObjectNoLock; // edi
  _QWORD ***v12; // r14
  _QWORD *v13; // rax
  const void *v15; // rdx
  unsigned int v16; // ecx
  __int64 v17; // [rsp+30h] [rbp-C8h] BYREF
  _BYTE P[128]; // [rsp+40h] [rbp-B8h] BYREF

  v2 = a2[10];
  v3 = 0LL;
  v4 = *(_QWORD *)(a1 + 80);
  v17 = 0LL;
  v7 = -1LL;
  v8 = *(_BYTE **)(v2 + 32);
  do
  {
    ++v7;
  }
  while ( v8[v7] );
  if ( v7 + 1 >= 0x80 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v7 + 1, 'ipcA');
    if ( !Pool2 )
    {
      NameSpaceObjectNoLock = -1073741670;
      goto LABEL_15;
    }
  }
  else
  {
    Pool2 = P;
  }
  memmove(Pool2, v8, v7);
  Pool2[v7] = 0;
  v10 = ExAcquireSpinLockShared(&ACPINamespaceLock);
  NameSpaceObjectNoLock = GetNameSpaceObjectNoLock(Pool2, v4, &v17, 0x80000000);
  ExReleaseSpinLockShared(&ACPINamespaceLock, v10);
  if ( P != Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  v3 = v17;
  if ( NameSpaceObjectNoLock )
  {
    goto LABEL_15;
  }
  if ( *(_WORD *)(v17 + 66) == 10 )
  {
    v12 = (_QWORD ***)(a2 + 8);
    NameSpaceObjectNoLock = CreateNameSpaceObject(
                              *(void **)(a1 + 320),
                              0LL,
                              *(_QWORD *)(a1 + 80),
                              *(_EX_RUNDOWN_REF **)(a1 + 88),
                              a2 + 8,
                              0);
    if ( NameSpaceObjectNoLock )
    {
      goto LABEL_15;
    }
    *((_WORD *)*v12 + 33) = 131;
    *((_DWORD *)*v12 + 22) = 8;
    v13 = HeapAlloc(*(HANDLE *)(a1 + 320), 0x4F444648u, *((unsigned int *)*v12 + 22));
    (*v12)[12] = v13;
    if ( v13 )
    {
      memset((*v12)[12], 0, *((unsigned int *)*v12 + 22));
      *(*v12)[12] = v3;
      return (unsigned int)ParseFieldList(
                             a1,
                             a2[5],
                             *v12,
                             *(_DWORD *)(a2[10] + 56LL),
                             *(_DWORD *)(*(_QWORD *)(v3 + 96) + 8LL));
    }
    NameSpaceObjectNoLock = -1073741670;
    LogError(-1073741670);
    AcpiDiagTraceAmlError(a1, -1073741670);
    v15 = 0LL;
    v16 = 51;
  }
  else
  {
    NameSpaceObjectNoLock = -1072431095;
    LogError(-1072431095);
    AcpiDiagTraceAmlError(a1, -1072431095);
    v15 = *(const void **)(a2[10] + 32LL);
    v16 = 52;
  }
  PrintDebugMessage(v16, v15, 0LL, 0LL, 0LL);
LABEL_15:
  if ( v3 )
  {
    DereferenceObjectEx(v3);
  }
  return NameSpaceObjectNoLock;
}
