/*
 * XREFs of ?CreateInnerObject@CAppControlsModule@@UEAAJPEAPEAUIUnknown@@@Z @ 0x1801E1A80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppControlsModule::CreateInnerObject(CAppControlsModule *this, struct IUnknown **a2)
{
  return FrameModule_CreateInnerObjectImpl<CAppControlsModuleInner,&unsigned short const near * const g_szAppControlsModuleInner>((void **)a2);
}
