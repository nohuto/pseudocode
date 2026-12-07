/*
 * XREFs of RtlpHpFixedVsCommit
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall RtlpHpFixedVsCommit(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = a2;
  v4 = a3;
  return guard_dispatch_icall_no_overrides(a1, &v5, &v4);
}
