/*
 * XREFs of KeSetProcessPpmPolicy
 * Callers:
 *     PspRefreshProcessUserPresencePpmPolicyCallback
 *     PspSetProcessPpmPolicy
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiAcquireProcessLockExclusive
 *     KiAcquireThreadStateLockForWrite
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiComputeThreadQos
 *     KiReleaseProcessLockExclusive
 *     KiReleaseThreadStateLock
 *     KiUpdateThreadQosGroupingSummaries
 */

__int64 __fastcall KeSetProcessPpmPolicy(__int64 a1, int a2)
{
  __int64 v4; // rdx
  int v5; // ebx
  signed __int32 v6; // ett
  _QWORD *i; // rsi
  int v8; // eax
  char v9; // di
  volatile signed __int32 *v11; // rbx
  unsigned int v12; // edi
  unsigned __int8 v13; // al
  __int64 v14; // rdi
  unsigned __int64 v15; // rcx
  int v16; // ecx
  _BYTE *v17; // rax
  __int64 *v18; // r15
  __int64 v19; // r13
  struct _KPRCB *v20; // rcx
  int v21; // ecx
  _BYTE *v22; // rax
  __int64 *v23; // r15
  __int64 v24; // r13
  struct _KPRCB *v25; // rcx
  __int64 v26; // [rsp+30h] [rbp-38h] BYREF
  __int64 v27; // [rsp+38h] [rbp-30h] BYREF
  __int64 v28; // [rsp+40h] [rbp-28h] BYREF
  _OWORD v29[2]; // [rsp+48h] [rbp-20h] BYREF
  unsigned __int8 v30; // [rsp+B8h] [rbp+50h] BYREF
  __int64 v31; // [rsp+C0h] [rbp+58h] BYREF
  volatile __int64 *v32; // [rsp+C8h] [rbp+60h] BYREF

  v31 = 0LL;
  v32 = 0LL;
  v30 = 0;
  v29[0] = 0LL;
  KiAcquireProcessLockExclusive((struct _KPROCESS *)a1, &v30);
  v5 = a2 << 7;
  do
  {
    v6 = *(_DWORD *)(a1 + 136);
  }
  while ( v6 != _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 136), v5 | v6 & 0xFFFFF87F, v6) );
  v26 = 0LL;
  for ( i = *(_QWORD **)(a1 + 48); i != (_QWORD *)(a1 + 48); i = (_QWORD *)*i )
  {
    v11 = (volatile signed __int32 *)(i - 95);
    v12 = 0;
    while ( _interlockedbittestandset64(v11 + 16, 0LL) )
    {
      do
      {
        if ( (++v12 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v12);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *((_QWORD *)v11 + 8) );
    }
    v8 = KiComputeThreadQos((__int64)(i - 95));
    v9 = v8;
    if ( v8 != *((unsigned __int8 *)v11 + 516) )
    {
      v13 = KiAcquireThreadStateLockForWrite(
              (struct _KTHREAD *)(i - 95),
              &v31,
              (unsigned __int64 *)&v26,
              &v32,
              (volatile signed __int64 **)v29);
      *((_BYTE *)v11 + 516) = v9;
      v14 = v31;
      v15 = (unsigned int)v13 - 2;
      if ( v13 == 2 )
      {
        if ( !*(_QWORD *)(v31 + 16) )
        {
          v16 = *((_DWORD *)v11 + 30) >> 1;
          v28 = v31;
          v15 = v16 & 1;
          if ( !(_DWORD)v15 )
          {
            v18 = &v28;
            LODWORD(v15) = 1;
            goto LABEL_19;
          }
          if ( (_DWORD)v15 == 1 )
          {
            v17 = *(_BYTE **)(v31 + 36440);
            v15 = (unsigned __int8)*v17;
            v18 = (__int64 *)(v17 + 8);
            if ( *v17 )
            {
LABEL_19:
              v19 = (unsigned int)v15;
              do
              {
                v20 = (struct _KPRCB *)*v18;
                *(_BYTE *)(*(_QWORD *)(*v18 + 56) + 64LL) ^= (*((_BYTE *)v11 + 516) ^ *(_BYTE *)(*(_QWORD *)(*v18 + 56)
                                                                                               + 64LL)) & 7;
                KiUpdateThreadQosGroupingSummaries(v20);
                ++v18;
                --v19;
              }
              while ( v19 );
            }
          }
        }
      }
      else if ( v13 == 3 )
      {
        v21 = *((_DWORD *)v11 + 30) >> 1;
        v27 = v31;
        v15 = v21 & 1;
        if ( (_DWORD)v15 )
        {
          if ( (_DWORD)v15 != 1 )
          {
            goto LABEL_21;
          }
          v22 = *(_BYTE **)(v31 + 36440);
          v15 = (unsigned __int8)*v22;
          v23 = (__int64 *)(v22 + 8);
          if ( !*v22 )
          {
            goto LABEL_21;
          }
        }
        else
        {
          v23 = &v27;
          LODWORD(v15) = 1;
        }
        v24 = (unsigned int)v15;
        do
        {
          v25 = (struct _KPRCB *)*v23;
          *(_BYTE *)(*(_QWORD *)(*v23 + 56) + 64LL) ^= (*((_BYTE *)v11 + 516) ^ *(_BYTE *)(*(_QWORD *)(*v23 + 56) + 64LL)) & 7;
          KiUpdateThreadQosGroupingSummaries(v25);
          ++v23;
          --v24;
        }
        while ( v24 );
      }
LABEL_21:
      KiReleaseThreadStateLock(v15, v14, &v26, v32, (volatile signed __int64 **)v29);
    }
    *((_QWORD *)v11 + 8) = 0LL;
  }
  LOBYTE(v4) = v30;
  return KiReleaseProcessLockExclusive((struct _KPROCESS *)a1, v4);
}
