/*
 * XREFs of FlRdmaNsiEnumerateInterfaces @ 0x1401A4270
 * Callers:
 *     <none>
 * Callees:
 *     RtlReleaseReadLock @ 0x14004B0A0 (RtlReleaseReadLock.c)
 *     RtlAcquireReadLock @ 0x14004E590 (RtlAcquireReadLock.c)
 */

__int64 __fastcall FlRdmaNsiEnumerateInterfaces(__int64 a1)
{
  int v1; // edx
  unsigned int v2; // ebx
  int v4; // edx
  _DWORD *v6; // r12
  char *v7; // r14
  unsigned int v8; // ebp
  __int64 v9; // rsi
  __int64 *v10; // r15
  unsigned int v11; // r13d
  __int64 *v12; // rdi
  _QWORD *v13; // rcx
  char *v14; // r15
  _QWORD *v15; // r14
  char *v16; // rsi
  char v17; // al
  __int64 *v18; // [rsp+20h] [rbp-58h]
  __int64 v19; // [rsp+28h] [rbp-50h]
  KIRQL v20; // [rsp+80h] [rbp+8h] BYREF
  struct _LOCK_STATE_EX LockState; // [rsp+88h] [rbp+10h] BYREF
  _QWORD *v22; // [rsp+90h] [rbp+18h]

  v1 = *(_DWORD *)(a1 + 32);
  v2 = 0;
  *(_WORD *)&LockState.OldIrql = 0;
  v20 = 0;
  LockState.Flags = 0;
  if ( !v1 )
    return 3221225474LL;
  v4 = v1 - 1;
  if ( v4 )
  {
    if ( v4 != 1 )
      return 3221225485LL;
    return 3221225474LL;
  }
  v6 = *(_DWORD **)(a1 + 16);
  v7 = *(char **)(a1 + 56);
  v8 = *(_DWORD *)(a1 + 88);
  v22 = *(_QWORD **)(a1 + 72);
  v9 = *(_QWORD *)(*(_QWORD *)a1 + 40LL) + 440LL;
  v19 = v9;
  v10 = (__int64 *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 464LL);
  v18 = v10;
  RtlAcquireReadLock((volatile signed __int32 *)v9, &v20);
  v11 = 0;
  *(_DWORD *)(a1 + 88) = *(_DWORD *)(v9 + 16);
  v12 = (__int64 *)*v10;
  if ( v8 )
  {
    v13 = v22;
    v14 = v7;
    v15 = v22;
    v16 = v14;
    do
    {
      if ( v12 == v18 )
        break;
      *v6 = *((_DWORD *)v12 + 270);
      if ( v13 )
        *v15 = v12[134];
      if ( v16 )
      {
        NdisAcquireRWLockRead((PNDIS_RW_LOCK_EX)v12[3], &LockState, 0);
        if ( (v12[23] & 2) == 0 || (v17 = 1, (*((_DWORD *)v12 + 45) & 6) != 0) )
          v17 = 0;
        *v14 = v17;
        NdisReleaseRWLock((PNDIS_RW_LOCK_EX)v12[3], &LockState);
        v13 = v22;
      }
      v12 = (__int64 *)*v12;
      ++v11;
      ++v6;
      ++v15;
      ++v14;
    }
    while ( v11 < v8 );
    v9 = v19;
  }
  if ( v8 < *(_DWORD *)(v9 + 16) )
  {
    if ( v8 )
      v2 = 261;
  }
  RtlReleaseReadLock(v9, v20);
  return v2;
}
