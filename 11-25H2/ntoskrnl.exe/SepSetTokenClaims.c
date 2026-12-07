/*
 * XREFs of SepSetTokenClaims
 * Callers:
 *     SepCreateTokenEx
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     SepCompareClaimAttributes
 *     SepCreateClaimAttributes
 *     SepDeleteClaimAttributes
 */

__int64 __fastcall SepSetTokenClaims(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, char *a5)
{
  char v6; // r14
  __int64 result; // rax
  unsigned int v8; // r15d
  PVOID v9; // rbx
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 *v11; // rsi
  __int64 *v12; // rax
  __int64 *v13; // rbp
  __int64 v14; // rcx
  __int64 v15; // rsi
  PVOID P[5]; // [rsp+30h] [rbp-28h] BYREF

  P[0] = 0LL;
  v6 = 0;
  result = SepCreateClaimAttributes(P, a2, a3, a4, a5);
  v8 = result;
  if ( (int)result >= 0 )
  {
    v9 = P[0];
    if ( !P[0] )
    {
      *(_QWORD *)(a1 + 1096) = 0LL;
      return result;
    }
    if ( !*(_QWORD *)(*(_QWORD *)(a1 + 216) + 120LL) )
    {
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      v11 = (unsigned __int64 *)(*(_QWORD *)(a1 + 216) + 112LL);
      v12 = KeAbPreAcquire((__int64)v11, 0LL, 0LL);
      v13 = v12;
      if ( _interlockedbittestandset64((volatile signed __int32 *)v11, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx(v11, (char *)v12, (__int64)v11);
      }
      if ( v13 )
      {
        *((_BYTE *)v13 + 10) = 1;
      }
      v14 = *(_QWORD *)(a1 + 216);
      if ( !*(_QWORD *)(v14 + 120) )
      {
        v6 = 1;
        *(PVOID *)(v14 + 120) = P[0];
      }
      v15 = *(_QWORD *)(a1 + 216);
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v15 + 112), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)(v15 + 112));
      }
      KeAbPostRelease(v15 + 112);
      KeLeaveCriticalRegion();
      v9 = P[0];
      if ( v6 )
      {
        goto LABEL_17;
      }
    }
    if ( SepCompareClaimAttributes((__int64)v9, *(_QWORD *)(*(_QWORD *)(a1 + 216) + 120LL)) )
    {
LABEL_17:
      *(_QWORD *)(a1 + 1096) = *(_QWORD *)(*(_QWORD *)(a1 + 216) + 120LL);
      if ( !v6 )
      {
        SepDeleteClaimAttributes(v9);
      }
    }
    else
    {
      *(_DWORD *)(a1 + 200) |= 0x8000u;
      *(_QWORD *)(a1 + 1096) = v9;
    }
  }
  return v8;
}
