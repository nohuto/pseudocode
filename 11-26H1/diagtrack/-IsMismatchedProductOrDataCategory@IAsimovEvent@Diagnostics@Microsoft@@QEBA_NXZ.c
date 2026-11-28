/*
 * XREFs of ?IsMismatchedProductOrDataCategory@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1801D5A30
 * Callers:
 *     ?IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@PEA_K@Z @ 0x180025E8C (-IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@2.c)
 * Callees:
 *     ?IsGroupBoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z @ 0x180027A58 (-IsGroupBoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z.c)
 *     ?IsGroupWinExt@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z @ 0x1801D63B8 (-IsGroupWinExt@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall Microsoft::Diagnostics::IAsimovEvent::IsMismatchedProductOrDataCategory(
        Microsoft::Diagnostics::IAsimovEvent *this)
{
  const struct _GUID *v2; // rax
  char v3; // bl
  __int16 v4; // cx
  const struct _GUID *v5; // rax
  bool IsGroupWinExt; // al
  __int16 v7; // cx
  bool v8; // zf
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
  IsGroupWinExt = Microsoft::Diagnostics::IAsimovEvent::IsGroupWinExt(v5);
  v7 = *((_WORD *)this + 328);
  v8 = !IsGroupWinExt;
  result = 1;
  if ( !v8 )
  {
    if ( !v7 )
      return 1;
    goto LABEL_4;
  }
  if ( v7 != 1 || *((_WORD *)this + 330) != 1 )
    return v3;
  return result;
}
