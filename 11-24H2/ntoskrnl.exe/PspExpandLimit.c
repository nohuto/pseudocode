/*
 * XREFs of PspExpandLimit
 * Callers:
 *     PspInitializeQuotaBlock
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     PspLockQuotaExpansion
 *     PspUnlockQuotaExpansion
 */

char __fastcall PspExpandLimit(unsigned int a1)
{
  int *v2; // rbp
  char v3; // bl
  KIRQL v5; // [rsp+40h] [rbp+8h] BYREF

  v5 = 0;
  v2 = &PspQuotaExpansionDescriptors[14 * a1];
  PspLockQuotaExpansion(v2, &v5);
  v3 = guard_dispatch_icall_no_overrides(a1);
  PspUnlockQuotaExpansion((__int64)v2, v5);
  return v3;
}
