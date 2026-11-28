/*
 * XREFs of ?CreateInnerObject@CInfoBarHostModule@@UEAAJPEAPEAUIUnknown@@@Z @ 0x1801D3840
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CInfoBarHostModule::CreateInnerObject(CInfoBarHostModule *this, struct IUnknown **a2)
{
  return FrameModule_CreateInnerObjectImpl<CInfoBarHostModuleInner,&unsigned short const near * const g_szInfoBarHostModuleInner>((void **)a2);
}
