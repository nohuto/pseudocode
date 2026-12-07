/*
 * XREFs of ?CreateInnerObject@CXElementModule@@UEAAJPEAPEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$FrameModule_CreateInnerObjectImpl@VCXElementModuleInner@@$1?g_szXElementModuleInner@@3QBGB@@YAJPEAPEAUIUnknown@@@Z
 */

__int64 __fastcall CXElementModule::CreateInnerObject(CXElementModule *this, struct IUnknown **a2)
{
  return FrameModule_CreateInnerObjectImpl<CXElementModuleInner,&unsigned short const near * const g_szXElementModuleInner>((void **)a2);
}
