/*
 * XREFs of ??0CImmersiveWindowIconic@@IEAA@XZ
 * Callers:
 *     ?Create@CImmersiveWindowIconic@@SAJPEAVCWindowData@@HW4DEVICE_SCALE_FACTOR@@_NPEAPEAV1@@Z
 * Callees:
 *     ??0CRenderDataVisual@@IEAA@XZ
 */

CImmersiveWindowIconic *__fastcall CImmersiveWindowIconic::CImmersiveWindowIconic(CImmersiveWindowIconic *this)
{
  CRenderDataVisual::CRenderDataVisual(this);
  *((_DWORD *)this + 69) = 100;
  *(_QWORD *)this = &CImmersiveWindowIconic::`vftable';
  *((_QWORD *)this + 30) = 0LL;
  *((_QWORD *)this + 31) = 0LL;
  *((_QWORD *)this + 32) = 0LL;
  *((_BYTE *)this + 280) = 0;
  return this;
}
