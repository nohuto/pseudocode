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
  __int64 v11; // rdx
  char v12; // al
  __int64 v13; // rax
  unsigned __int64 v14; // rbx
  KIRQL v16; // [rsp+60h] [rbp+8h] BYREF
  __int64 v17; // [rsp+68h] [rbp+10h] BYREF

  v17 = 0LL;
  v16 = 0;
  v7 = &PspQuotaExpansionDescriptors[14 * a1];
  PspLockQuotaExpansion(v7, &v16);
  v10 = *(_QWORD *)(a2 + 64);
  if ( a3 + a4 <= v10 )
  {
    PspUnlockQuotaExpansion((__int64)v7, v16);
    *a5 = v10;
    return 1;
  }
  v11 = *(_QWORD *)(a2 + 64);
  if ( *((char (__fastcall **)(int, __int64, unsigned __int64, _QWORD *))v7 + 3) == MmRaisePoolQuota )
  {
    v12 = MmRaisePoolQuota(a1, v11, 0LL, &v17);
  }
  else
  {
    v12 = guard_dispatch_icall_no_overrides(a1, v11, 0LL, &v17);
  }
  if ( v12
    || PspReleaseReturnedQuota(a1, (__int64)v7)
    && (unsigned __int8)guard_dispatch_icall_no_overrides(a1, v10, 0LL, &v17) )
  {
    v13 = v17 - v10;
    v14 = v13 + _InterlockedExchangeAdd64((volatile signed __int64 *)(a2 + 64), v17 - v10);
    PspUnlockQuotaExpansion((__int64)v7, v16);
    *a5 = v14;
    return 1;
  }
  PspUnlockQuotaExpansion((__int64)v7, v16);
  *a5 = v10;
  return 0;
}
