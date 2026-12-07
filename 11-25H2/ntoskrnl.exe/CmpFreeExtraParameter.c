/*
 * XREFs of CmpFreeExtraParameter
 * Callers:
 *     CmOpenKey
 *     VrpPostOpenOrCreate
 *     VrpPreOpenOrCreate
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     CmpFreeTransientPoolWithTag
 *     VrpOriginalKeyNameParameterCleanup
 */

void __fastcall CmpFreeExtraParameter(_QWORD *a1)
{
  void (__fastcall *v1)(__int64, __int64); // rax
  __int64 v3; // rdx
  __int64 v4; // rcx

  v1 = (void (__fastcall *)(__int64, __int64))a1[4];
  if ( v1 )
  {
    v3 = (__int64)(a1 + 6);
    v4 = (__int64)(a1 + 2);
    if ( v1 == VrpOriginalKeyNameParameterCleanup )
    {
      VrpOriginalKeyNameParameterCleanup(v4, v3);
    }
    else
    {
      guard_dispatch_icall_no_overrides(v4, v3);
    }
  }
  CmpFreeTransientPoolWithTag(a1, 0x50454D43u);
}
