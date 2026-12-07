/*
 * XREFs of ??0CTransitionWindowSnapshot@@IEAA@XZ
 * Callers:
 *     ?Create@CTransitionWindowSnapshot@@SAJPEAVCTopLevelWindow@@PEAVCVisual@@PEBUtagRECT@@PEAPEAV1@@Z
 *     ?Create@CTransitionWindowSnapshot@@SAJPEBUtagRECT@@PEAVCVisual@@PEAPEAV1@@Z
 * Callees:
 *     ??0CRenderDataVisual@@IEAA@XZ
 */

CTransitionWindowSnapshot *__fastcall CTransitionWindowSnapshot::CTransitionWindowSnapshot(
        CTransitionWindowSnapshot *this)
{
  CTransitionWindowSnapshot *result; // rax

  CRenderDataVisual::CRenderDataVisual(this);
  *((_DWORD *)this + 78) = 1065353216;
  *(_QWORD *)this = &CTransitionWindowSnapshot::`vftable';
  result = this;
  *((_BYTE *)this + 316) = 1;
  return result;
}
