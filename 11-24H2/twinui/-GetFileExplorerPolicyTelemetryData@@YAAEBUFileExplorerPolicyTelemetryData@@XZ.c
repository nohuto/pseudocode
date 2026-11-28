/*
 * XREFs of ?GetFileExplorerPolicyTelemetryData@@YAAEBUFileExplorerPolicyTelemetryData@@XZ @ 0x18028DDC4
 * Callers:
 *     ?CompleteFileUpdate@CAppInstanceView@@UEAAJPEAUIFileUpdateRequest@Provider@Storage@Windows@@PEAUIBindCtx@@@Z @ 0x18028B430 (-CompleteFileUpdate@CAppInstanceView@@UEAAJPEAUIFileUpdateRequest@Provider@Storage@Windows@@PEAU.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023648 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerPolicy_2021@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180293D78 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerPolicy_2021@@@details@wil@@QE.c)
 *     ?ShouldNavigateToKnownFolder@NamespaceRestrictionHelper@@QEAAJPEBU_GUID@@PEA_N@Z @ 0x180294ED4 (-ShouldNavigateToKnownFolder@NamespaceRestrictionHelper@@QEAAJPEBU_GUID@@PEA_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
const struct FileExplorerPolicyTelemetryData *GetFileExplorerPolicyTelemetryData(void)
{
  __int64 v0; // rdx
  __int64 v1; // r8
  int ShouldNavigateToKnownFolder; // eax
  int v3; // eax
  wil::details::in1diag3 *v4; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  InitOnceExecuteOnce(
    &s_initTelemetryData,
    (PINIT_ONCE_FN)_lambda_ac57269b8cc504f1eed07d275eb404b5_::_lambda_invoker_cdecl_,
    0LL,
    0LL);
  LOBYTE(v0) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerPolicy_2021>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_FileExplorerPolicy_2021>::GetImpl'::`2'::impl,
    v0,
    v1);
  v7 = 0LL;
  ShouldNavigateToKnownFolder = NamespaceRestrictionHelper::ShouldNavigateToKnownFolder(
                                  (NamespaceRestrictionHelper *)&v7,
                                  &FOLDERID_ComputerFolder,
                                  &g_cachedPolicyData);
  if ( ShouldNavigateToKnownFolder < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xBA,
      (__int64)"shell\\inc\\SyncRootUtils.h",
      (const char *)(unsigned int)ShouldNavigateToKnownFolder);
  v3 = NamespaceRestrictionHelper::ShouldNavigateToKnownFolder(
         (NamespaceRestrictionHelper *)&v7,
         &FOLDERID_NetworkFolder,
         &g_cachedPolicyData + 1);
  v4 = retaddr;
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xBB,
      (__int64)"shell\\inc\\SyncRootUtils.h",
      (const char *)(unsigned int)v3);
  *(&g_cachedPolicyData + 2) = (unsigned int)IsDesktopExplorerProcess(v4) != 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
  return (const struct FileExplorerPolicyTelemetryData *)&g_cachedPolicyData;
}
