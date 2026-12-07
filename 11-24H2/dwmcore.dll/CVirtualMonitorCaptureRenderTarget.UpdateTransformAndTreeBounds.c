/*
 * XREFs of ?UpdateTransformAndTreeBounds@CVirtualMonitorCaptureRenderTarget@@MEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?CalcTransform@COffScreenRenderTarget@@IEAAXXZ
 *     ?CalcTreeBounds@COffScreenRenderTarget@@IEAAXXZ
 *     ?Translate@CMILMatrix@@QEAAXMM@Z
 */

void __fastcall CVirtualMonitorCaptureRenderTarget::UpdateTransformAndTreeBounds(
        CVirtualMonitorCaptureRenderTarget *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  CMILMatrix *v5; // rbx
  char v6; // al
  __int64 v7; // rdx
  struct Windows::Foundation::Numerics::float4x4 *v8; // r8

  v5 = (CVirtualMonitorCaptureRenderTarget *)((char *)this + 216);
  if ( *((_QWORD *)this + 14) )
  {
    COffScreenRenderTarget::CalcTransform(this, a2, a3, a4);
  }
  else
  {
    *(_QWORD *)v5 = 1065353216LL;
    *((_QWORD *)this + 28) = 0LL;
    *((_DWORD *)this + 58) = 0;
    *(_QWORD *)((char *)this + 236) = 1065353216LL;
    *(_QWORD *)((char *)this + 244) = 0LL;
    *((_DWORD *)this + 63) = 0;
    *((_QWORD *)this + 32) = 1065353216LL;
    *((_QWORD *)this + 33) = 0LL;
    *((_DWORD *)this + 68) = 0;
    *((_DWORD *)this + 69) = 1065353216;
    v6 = *((_BYTE *)this + 281) & 0xE9;
    *((_BYTE *)this + 280) = -86;
    *((_BYTE *)this + 281) = v6 | 0x29;
  }
  CMILMatrix::Translate(
    v5,
    COERCE_FLOAT(COERCE_UNSIGNED_INT((float)*((int *)this + 793)) ^ _xmm),
    COERCE_FLOAT(COERCE_UNSIGNED_INT((float)*((int *)this + 794)) ^ _xmm));
  COffScreenRenderTarget::CalcTreeBounds(this, v7, v8);
}
