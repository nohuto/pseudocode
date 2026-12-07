/*
 * XREFs of ?CreateInnerObject@CInfoBarHostModule@@UEAAJPEAPEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$FrameModule_CreateInnerObjectImpl@VCInfoBarHostModuleInner@@$1?g_szInfoBarHostModuleInner@@3QBGB@@YAJPEAPEAUIUnknown@@@Z
 */

__int64 __fastcall CInfoBarHostModule::CreateInnerObject(CInfoBarHostModule *this, struct IUnknown **a2)
{
  return FrameModule_CreateInnerObjectImpl<CInfoBarHostModuleInner,&unsigned short const near * const g_szInfoBarHostModuleInner>((void **)a2);
}
