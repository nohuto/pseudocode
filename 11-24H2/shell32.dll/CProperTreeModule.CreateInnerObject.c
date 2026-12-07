/*
 * XREFs of ?CreateInnerObject@CProperTreeModule@@UEAAJPEAPEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$FrameModule_CreateInnerObjectImpl@VCProperTreeModuleInner@@$1?g_szProperTreeModuleInner@@3QBGB@@YAJPEAPEAUIUnknown@@@Z
 */

__int64 __fastcall CProperTreeModule::CreateInnerObject(CProperTreeModule *this, struct IUnknown **a2)
{
  return FrameModule_CreateInnerObjectImpl<CProperTreeModuleInner,&unsigned short const near * const g_szProperTreeModuleInner>((void **)a2);
}
