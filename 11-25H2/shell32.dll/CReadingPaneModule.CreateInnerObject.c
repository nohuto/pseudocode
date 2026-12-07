/*
 * XREFs of ?CreateInnerObject@CReadingPaneModule@@UEAAJPEAPEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$FrameModule_CreateInnerObjectImpl@VCReadingPaneModuleInner@@$1?g_szReadingPaneModuleInner@@3QBGB@@YAJPEAPEAUIUnknown@@@Z
 */

__int64 __fastcall CReadingPaneModule::CreateInnerObject(CReadingPaneModule *this, struct IUnknown **a2)
{
  return FrameModule_CreateInnerObjectImpl<CReadingPaneModuleInner,&unsigned short const near * const g_szReadingPaneModuleInner>((void **)a2);
}
