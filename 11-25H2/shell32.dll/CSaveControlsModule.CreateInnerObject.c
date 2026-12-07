/*
 * XREFs of ?CreateInnerObject@CSaveControlsModule@@UEAAJPEAPEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$FrameModule_CreateInnerObjectImpl@VCSaveControlsModuleInner@@$1?g_szSaveControlsModuleInner@@3QBGB@@YAJPEAPEAUIUnknown@@@Z
 */

__int64 __fastcall CSaveControlsModule::CreateInnerObject(CSaveControlsModule *this, struct IUnknown **a2)
{
  return FrameModule_CreateInnerObjectImpl<CSaveControlsModuleInner,&unsigned short const near * const g_szSaveControlsModuleInner>((void **)a2);
}
