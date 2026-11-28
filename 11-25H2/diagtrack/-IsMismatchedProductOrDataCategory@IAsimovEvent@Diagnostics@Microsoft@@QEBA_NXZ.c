/*
 * XREFs of ?IsMismatchedProductOrDataCategory@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1801DC238
 * Callers:
 *     ?IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@PEA_K@Z @ 0x180163F24 (-IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@2.c)
 * Callees:
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x18001BF48 (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 *     ?IsGroupBoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z @ 0x1800FE6CC (-IsGroupBoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall Microsoft::Diagnostics::IAsimovEvent::IsMismatchedProductOrDataCategory(
        Microsoft::Diagnostics::IAsimovEvent *this)
{
  const struct _GUID *v2; // rax
  char v3; // bl
  __int16 v4; // cx
  const struct _GUID *v5; // rax
  bool v6; // zf
  __int16 v7; // r8
  char result; // al

  v2 = (const struct _GUID *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::IAsimovEvent *))(*(_QWORD *)this + 128LL))(this);
  v3 = 0;
  if ( Microsoft::Diagnostics::IAsimovEvent::IsGroupBoundToOsPolicies(v2) )
  {
    v4 = *((_WORD *)this + 328);
    if ( v4 != 1 && *((_WORD *)this + 329) != v4 )
      return 1;
LABEL_4:
    if ( *((_WORD *)this + 330) == 1 )
      return v3;
    return 1;
  }
  v5 = (const struct _GUID *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::IAsimovEvent *))(*(_QWORD *)this + 128LL))(this);
  v6 = !InlineIsEqualGUID(v5, &s_windowsExtendedDiagnosticDataGroupId);
  result = 1;
  if ( !v6 )
  {
    if ( !v7 )
      return 1;
    goto LABEL_4;
  }
  if ( v7 != 1 || *((_WORD *)this + 330) != 1 )
    return v3;
  return result;
}
