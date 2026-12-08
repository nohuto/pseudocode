/*
 * XREFs of KeSetThreadPpmPolicy
 * Callers:
 *     PspSetThreadPpmPolicy
 * Callees:
 *     KiAcquireThreadLockRaiseToDpc
 *     KiAcquireThreadStateLockForWrite
 *     KiComputeThreadQos
 *     KiReleaseThreadLockLowerIrql
 *     KiReleaseThreadStateLock
 *     KiUpdateThreadQosGroupingSummaries
 */

__int64 __fastcall KeSetThreadPpmPolicy(__int64 a1, char a2)
{
  int v4; // eax
  char v5; // bl
  unsigned __int8 v6; // al
  __int64 v7; // rbx
  unsigned __int64 v8; // rcx
  int v9; // ecx
  _BYTE *v10; // rax
  __int64 *v11; // rsi
  __int64 v12; // r14
  struct _KPRCB *v13; // rcx
  int v15; // ecx
  _BYTE *v16; // rax
  __int64 *v17; // rsi
  __int64 v18; // r14
  struct _KPRCB *v19; // rcx
  __int64 v20; // [rsp+30h] [rbp-20h] BYREF
  __int64 v21; // [rsp+38h] [rbp-18h] BYREF
  __int128 v22; // [rsp+40h] [rbp-10h] BYREF
  __int64 v23; // [rsp+80h] [rbp+30h] BYREF
  unsigned __int8 v24; // [rsp+88h] [rbp+38h] BYREF
  volatile __int64 *v25; // [rsp+90h] [rbp+40h] BYREF
  __int64 v26; // [rsp+98h] [rbp+48h] BYREF

  v24 = 0;
  v23 = 0LL;
  v25 = 0LL;
  KiAcquireThreadLockRaiseToDpc((struct _KTHREAD *)a1, &v24);
  *(_BYTE *)(a1 + 958) = a2;
  v4 = KiComputeThreadQos(a1);
  v5 = v4;
  if ( v4 != *(unsigned __int8 *)(a1 + 516) )
  {
    v26 = 0LL;
    v22 = 0LL;
    v6 = KiAcquireThreadStateLockForWrite(
           (struct _KTHREAD *)a1,
           &v23,
           (unsigned __int64 *)&v26,
           &v25,
           (volatile signed __int64 **)&v22);
    *(_BYTE *)(a1 + 516) = v5;
    v7 = v23;
    v8 = (unsigned int)v6 - 2;
    if ( v6 == 2 )
    {
      if ( !*(_QWORD *)(v23 + 16) )
      {
        v9 = *(_DWORD *)(a1 + 120) >> 1;
        v21 = v23;
        v8 = v9 & 1;
        if ( (_DWORD)v8 )
        {
          if ( (_DWORD)v8 != 1 )
          {
            goto LABEL_9;
          }
          v10 = *(_BYTE **)(v23 + 36440);
          v8 = (unsigned __int8)*v10;
          v11 = (__int64 *)(v10 + 8);
          if ( !*v10 )
          {
            goto LABEL_9;
          }
        }
        else
        {
          v11 = &v21;
          LODWORD(v8) = 1;
        }
        v12 = (unsigned int)v8;
        do
        {
          v13 = (struct _KPRCB *)*v11;
          *(_BYTE *)(*(_QWORD *)(*v11 + 56) + 64LL) ^= (*(_BYTE *)(a1 + 516) ^ *(_BYTE *)(*(_QWORD *)(*v11 + 56) + 64LL)) & 7;
          KiUpdateThreadQosGroupingSummaries(v13);
          ++v11;
          --v12;
        }
        while ( v12 );
      }
    }
    else if ( v6 == 3 )
    {
      v15 = *(_DWORD *)(a1 + 120) >> 1;
      v20 = v23;
      v8 = v15 & 1;
      if ( (_DWORD)v8 )
      {
        if ( (_DWORD)v8 != 1 )
        {
          goto LABEL_9;
        }
        v16 = *(_BYTE **)(v23 + 36440);
        v8 = (unsigned __int8)*v16;
        v17 = (__int64 *)(v16 + 8);
        if ( !*v16 )
        {
          goto LABEL_9;
        }
      }
      else
      {
        v17 = &v20;
        LODWORD(v8) = 1;
      }
      v18 = (unsigned int)v8;
      do
      {
        v19 = (struct _KPRCB *)*v17;
        *(_BYTE *)(*(_QWORD *)(*v17 + 56) + 64LL) ^= (*(_BYTE *)(a1 + 516) ^ *(_BYTE *)(*(_QWORD *)(*v17 + 56) + 64LL)) & 7;
        KiUpdateThreadQosGroupingSummaries(v19);
        ++v17;
        --v18;
      }
      while ( v18 );
    }
LABEL_9:
    KiReleaseThreadStateLock(v8, v7, &v26, v25, (volatile signed __int64 **)&v22);
  }
  return KiReleaseThreadLockLowerIrql((struct _KTHREAD *)a1, v24);
}
