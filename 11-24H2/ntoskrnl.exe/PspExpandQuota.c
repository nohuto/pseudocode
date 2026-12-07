/*
 * XREFs of PspExpandQuota
 * Callers:
 *     ExpAllocatePoolWithQuotaTag
 *     PsChargeProcessNonPagedPoolQuota
 *     PsChargeProcessPoolQuota
 *     PspChargeQuota
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     MmRaisePoolQuota
 *     PspLockQuotaExpansion
 *     PspReleaseReturnedQuota
 *     PspUnlockQuotaExpansion
 */

char __fastcall PspExpandQuota(unsigned int a1, __int64 a2, __int64 a3, __int64 a4, unsigned __int64 *a5)
{
  int *v7; // rsi
  unsigned __int64 v10; // rbp
  char v11; // al
  __int64 v12; // rax
  unsigned __int64 v13; // rbx
  KIRQL v15; // [rsp+60h] [rbp+8h] BYREF
  __int64 v16; // [rsp+68h] [rbp+10h] BYREF

  v16 = 0LL;
  v15 = 0;
  v7 = &PspQuotaExpansionDescriptors[14 * a1];
  PspLockQuotaExpansion(v7, &v15);
  v10 = *(_QWORD *)(a2 + 64);
  if ( a3 + a4 <= v10 )
  {
    PspUnlockQuotaExpansion((__int64)v7, v15);
    *a5 = v10;
    return 1;
  }
  if ( *((char (__fastcall **)(int, __int64, unsigned __int64, _QWORD *))v7 + 3) == MmRaisePoolQuota )
  {
    v11 = MmRaisePoolQuota(a1, *(_QWORD *)(a2 + 64), 0LL, &v16);
  }
  else
  {
    v11 = guard_dispatch_icall_no_overrides(a1);
  }
  if ( v11 || PspReleaseReturnedQuota(a1, (__int64)v7) && (unsigned __int8)guard_dispatch_icall_no_overrides(a1) )
  {
    v12 = v16 - v10;
    v13 = v12 + _InterlockedExchangeAdd64((volatile signed __int64 *)(a2 + 64), v16 - v10);
    PspUnlockQuotaExpansion((__int64)v7, v15);
    *a5 = v13;
    return 1;
  }
  PspUnlockQuotaExpansion((__int64)v7, v15);
  *a5 = v10;
  return 0;
}
