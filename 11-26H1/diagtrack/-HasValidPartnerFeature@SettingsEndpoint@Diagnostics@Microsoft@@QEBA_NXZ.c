/*
 * XREFs of ?HasValidPartnerFeature@SettingsEndpoint@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18001E8BC
 * Callers:
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PEAUOneSettingsDownloadSession@@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NV?$optional@K@7@AEA_N@Z @ 0x18001B570 (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PE.c)
 *     ?ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUDownloadLatestSettingsData@123@@Z @ 0x18025735C (-ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUDownloadLatestS.c)
 * Callees:
 *     ?PartnerAndFeatureAreValid@SettingsEndpoint@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1801540D0 (-PartnerAndFeatureAreValid@SettingsEndpoint@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SettingsEndpoint::HasValidPartnerFeature(
        Microsoft::Diagnostics::SettingsEndpoint *this)
{
  char *v1; // rdx
  __int64 v2; // r8
  char **v3; // rax
  bool v4; // cc
  char *v5; // rcx
  char *v6; // rax
  _QWORD v8[2]; // [rsp+20h] [rbp-28h] BYREF
  _QWORD v9[3]; // [rsp+30h] [rbp-18h] BYREF

  v1 = (char *)this + 136;
  if ( *((_QWORD *)this + 20) > 7uLL )
    v1 = (char *)*((_QWORD *)this + 17);
  v2 = *((_QWORD *)this + 19);
  v3 = (char **)((char *)this + 104);
  v4 = *((_QWORD *)this + 16) <= 7uLL;
  v5 = (char *)this + 104;
  if ( !v4 )
    v5 = *v3;
  v6 = v3[2];
  v8[0] = v1;
  v9[0] = v5;
  v9[1] = v6;
  v8[1] = v2;
  return Microsoft::Diagnostics::SettingsEndpoint::PartnerAndFeatureAreValid(v9, v8);
}
