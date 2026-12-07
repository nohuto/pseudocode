/*
 * XREFs of ??0CClientArea@@IEAA@XZ
 * Callers:
 *     ?Create@CClientArea@@KAJPEAVCVisualProxy@@PEAPEAV1@@Z
 * Callees:
 *     ??0CVisual@@IEAA@XZ
 */

CClientArea *__fastcall CClientArea::CClientArea(CClientArea *this)
{
  CClientArea *v1; // rcx
  CClientArea *result; // rax

  CVisual::CVisual(this);
  result = v1;
  *(_QWORD *)v1 = &CClientArea::`vftable';
  return result;
}
