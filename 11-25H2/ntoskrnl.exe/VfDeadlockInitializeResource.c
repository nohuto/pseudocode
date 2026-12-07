/*
 * XREFs of VfDeadlockInitializeResource
 * Callers:
 *     ViDeadlockKeInitializeMutant_Exit
 *     ViDeadlockKeInitializeMutex_Exit
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     RtlCaptureStackBackTrace
 *     ViDeadlockAddResource
 *     ViDeadlockAllocate
 *     ViDeadlockCanProceed
 *     ViDeadlockDetectionLock
 *     ViDeadlockDetectionUnlock
 *     ViDeadlockFree
 *     ViLowerIrql
 *     ViRaiseIrqlToDpcLevel
 */

__int64 __fastcall VfDeadlockInitializeResource(LONG *a1, __int64 a2, void *a3)
{
  PVOID v5; // rdi
  USHORT v6; // ax
  unsigned int v7; // ecx
  __int64 v8; // rax
  unsigned __int8 v9; // bl
  unsigned int v10; // esi
  __int64 v11; // rdx
  _QWORD *v12; // rcx
  _QWORD *v13; // rbx
  PVOID Entry; // [rsp+30h] [rbp-78h] BYREF
  PVOID v16; // [rsp+38h] [rbp-70h] BYREF
  PVOID BackTrace[8]; // [rsp+40h] [rbp-68h] BYREF

  Entry = 0LL;
  v16 = 0LL;
  memset_0(BackTrace, 0, sizeof(BackTrace));
  if ( !ViDeadlockCanProceed(a1) )
  {
    return 0LL;
  }
  if ( *((_DWORD *)ViDeadlockGlobals + 8196) )
  {
    return 0LL;
  }
  if ( *((int *)ViDeadlockGlobals + 8282) > 1024 )
  {
    return 0LL;
  }
  v5 = ViDeadlockAllocate(1);
  if ( !v5 )
  {
    return 0LL;
  }
  v6 = RtlCaptureStackBackTrace(2u, 8u, BackTrace, 0LL);
  v7 = v6;
  if ( !v6 )
  {
    BackTrace[0] = a3;
  }
  v8 = (unsigned int)v6 + 1;
  if ( (_WORD)v7 )
  {
    v8 = v7;
  }
  if ( (unsigned int)v8 < 8 )
  {
    BackTrace[v8] = 0LL;
  }
  v9 = ViRaiseIrqlToDpcLevel();
  ViDeadlockDetectionLock(1);
  v10 = ViDeadlockAddResource((unsigned __int64)a1, 1u, (__int64)v5, BackTrace, (ULONG_PTR *)&Entry, (__int64 *)&v16);
  ViDeadlockDetectionUnlock(1);
  ViLowerIrql(v9, v11);
  if ( !v10 )
  {
    ViDeadlockFree(v5, 1);
  }
  if ( Entry )
  {
    ViDeadlockFree(Entry, 1);
  }
  v12 = v16;
  if ( v16 )
  {
    do
    {
      v13 = (_QWORD *)*v12;
      ViDeadlockFree(v12, 2);
      v12 = v13;
    }
    while ( v13 );
  }
  return v10;
}
