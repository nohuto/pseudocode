/*
 * XREFs of ?CreateInnerObject@CControlPanelCategoryModule@@UEAAJPEAPEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$FrameModule_CreateInnerObjectImpl@VCControlPanelCategoryModuleInner@@$1?g_szControlPanelCategoryModuleInner@@3QBGB@@YAJPEAPEAUIUnknown@@@Z
 */

__int64 __fastcall CControlPanelCategoryModule::CreateInnerObject(
        CControlPanelCategoryModule *this,
        struct IUnknown **a2)
{
  return FrameModule_CreateInnerObjectImpl<CControlPanelCategoryModuleInner,&unsigned short const near * const g_szControlPanelCategoryModuleInner>((void **)a2);
}
