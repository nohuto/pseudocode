/*
 * XREFs of HalpPmuArbiterNotifyActor
 * Callers:
 *     HalpNotifyActorIfPmuAvailable
 *     HalpRequestPmuAccess
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall HalpPmuArbiterNotifyActor(__int64 a1, int a2)
{
  __int64 v2; // rcx
  int v4; // [rsp+30h] [rbp+8h] BYREF
  int v5; // [rsp+34h] [rbp+Ch]

  v2 = *(_QWORD *)(a1 + 24);
  v5 = a2;
  v4 = 524289;
  return guard_dispatch_icall_no_overrides(v2, &v4);
}
