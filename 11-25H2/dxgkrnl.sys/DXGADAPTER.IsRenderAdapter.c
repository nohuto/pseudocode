/*
 * XREFs of ?IsRenderAdapter@DXGADAPTER@@QEBAEXZ
 * Callers:
 *     DpiFdoDpcForIsr
 * Callees:
 *     <none>
 */

bool __fastcall DXGADAPTER::IsRenderAdapter(DXGADAPTER *this)
{
  return *((_QWORD *)this + 397) != 0LL;
}
