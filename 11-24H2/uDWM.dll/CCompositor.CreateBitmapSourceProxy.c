/*
 * XREFs of ?CreateBitmapSourceProxy@CCompositor@@QEAAJPEAPEAVCBitmapSourceProxy@@@Z
 * Callers:
 *     ?Initialize@CBitmapSource@@AEAAJXZ
 * Callees:
 *     ??$CreateProxy@VCBitmapSourceProxy@@@CCompositor@@IEAAJPEAPEAVCBitmapSourceProxy@@@Z
 */

// attributes: thunk
__int64 __fastcall CCompositor::CreateBitmapSourceProxy(__int64 this, CBaseTransformProxy **a2)
{
  return CCompositor::CreateProxy<CBitmapSourceProxy>(this, a2);
}
