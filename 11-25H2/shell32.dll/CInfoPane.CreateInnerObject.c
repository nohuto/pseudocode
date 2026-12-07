/*
 * XREFs of ?CreateInnerObject@CInfoPane@@UEAAJPEAPEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$FrameModule_CreateInnerObjectImpl@VCInfoPaneInner@@$1?g_szInfoPaneInner@@3QBGB@@YAJPEAPEAUIUnknown@@@Z
 */

__int64 __fastcall CInfoPane::CreateInnerObject(CInfoPane *this, struct IUnknown **a2)
{
  return FrameModule_CreateInnerObjectImpl<CInfoPaneInner,&unsigned short const near * const g_szInfoPaneInner>((void **)a2);
}
