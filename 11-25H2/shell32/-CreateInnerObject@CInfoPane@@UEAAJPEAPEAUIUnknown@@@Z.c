/*
 * XREFs of ?CreateInnerObject@CInfoPane@@UEAAJPEAPEAUIUnknown@@@Z @ 0x1801E1A50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CInfoPane::CreateInnerObject(CInfoPane *this, struct IUnknown **a2)
{
  return FrameModule_CreateInnerObjectImpl<CInfoPaneInner,&unsigned short const near * const g_szInfoPaneInner>((void **)a2);
}
