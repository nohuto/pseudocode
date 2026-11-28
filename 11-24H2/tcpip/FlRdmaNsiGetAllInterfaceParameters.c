/*
 * XREFs of FlRdmaNsiGetAllInterfaceParameters @ 0x1401A4BB0
 * Callers:
 *     <none>
 * Callees:
 *     RtlReleaseReadLock @ 0x14004B000 (RtlReleaseReadLock.c)
 *     RtlAcquireReadLock @ 0x14004E4F0 (RtlAcquireReadLock.c)
 *     FlpDereferenceInterface @ 0x1400FF174 (FlpDereferenceInterface.c)
 */

__int64 __fastcall FlRdmaNsiGetAllInterfaceParameters(__int64 a1)
{
  int *v3; // rax
  int v4; // ebp
  volatile signed __int32 *v5; // rsi
  _QWORD **v6; // r14
  _QWORD *i; // rax
  volatile signed __int32 *v8; // rbx
  char v9; // bp
  _QWORD *v10; // rcx
  char *v11; // rdi
  KIRQL v12; // [rsp+40h] [rbp+8h] BYREF
  struct _LOCK_STATE_EX LockState; // [rsp+48h] [rbp+10h] BYREF

  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  if ( *(_DWORD *)(a1 + 32) )
    return 3221225485LL;
  v3 = *(int **)(a1 + 16);
  v12 = 0;
  v4 = *v3;
  v5 = (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 440LL);
  v6 = (_QWORD **)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 464LL);
  RtlAcquireReadLock(v5, &v12);
  for ( i = *v6; ; i = (_QWORD *)*i )
  {
    if ( i == v6 )
    {
      RtlReleaseReadLock((__int64)v5, v12);
      return 3221226021LL;
    }
    v8 = (volatile signed __int32 *)(i - 2);
    if ( *((_DWORD *)i + 270) == v4 )
      break;
  }
  v9 = 1;
  _InterlockedAdd(v8 + 12, 1u);
  RtlReleaseReadLock((__int64)v5, v12);
  if ( !v8 )
    return 3221226021LL;
  v10 = *(_QWORD **)(a1 + 72);
  if ( v10 )
    *v10 = *((_QWORD *)v8 + 136);
  v11 = *(char **)(a1 + 56);
  if ( v11 )
  {
    NdisAcquireRWLockRead(*((PNDIS_RW_LOCK_EX *)v8 + 5), &LockState, 0);
    if ( (v8[50] & 2) == 0 || (v8[49] & 6) != 0 )
      v9 = 0;
    *v11 = v9;
    NdisReleaseRWLock(*((PNDIS_RW_LOCK_EX *)v8 + 5), &LockState);
  }
  FlpDereferenceInterface(v8);
  return 0LL;
}
