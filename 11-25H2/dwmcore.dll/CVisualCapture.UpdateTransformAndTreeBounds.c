/*
 * XREFs of ?UpdateTransformAndTreeBounds@CVisualCapture@@MEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?CalcTreeBounds@COffScreenRenderTarget@@IEAAXXZ
 *     ?GetRootTransform@CVisual@@QEBA_NPEAVCMILMatrix@@_N1@Z
 *     ?Multiply@CMILMatrix@@QEAAXAEBV1@@Z
 */

void __fastcall CVisualCapture::UpdateTransformAndTreeBounds(
        CVisualCapture *this,
        __int64 a2,
        struct Windows::Foundation::Numerics::float4x4 *a3)
{
  struct CMILMatrix *v3; // rdi
  CVisual *v5; // rcx
  __m128 v6[4]; // [rsp+20h] [rbp-58h] BYREF
  int v7; // [rsp+60h] [rbp-18h]

  v3 = (CVisualCapture *)((char *)this + 216);
  if ( *((_BYTE *)this + 2732) )
  {
    *(_DWORD *)v3 = 1065353216;
    *(_QWORD *)((char *)this + 220) = 0LL;
    *(_QWORD *)((char *)this + 228) = 0LL;
    *(_QWORD *)((char *)this + 236) = 1065353216LL;
    *(_QWORD *)((char *)this + 244) = 0LL;
    *((_DWORD *)this + 63) = 0;
    *((_QWORD *)this + 32) = 1065353216LL;
    *((_QWORD *)this + 33) = 0LL;
    *((_DWORD *)this + 68) = 0;
    *((_DWORD *)this + 69) = 1065353216;
    *((_BYTE *)this + 281) &= 0xE9u;
    *((_BYTE *)this + 281) |= 0x29u;
    *((_BYTE *)this + 280) = -86;
  }
  else
  {
    CVisual::GetRootTransform(*((CVisual **)this + 338), v3, 0, 0LL);
    v5 = (CVisual *)*((_QWORD *)this + 337);
    if ( v5 )
    {
      v7 = 0;
      CVisual::GetRootTransform(v5, (struct CMILMatrix *)v6, 0, 0LL);
      CMILMatrix::Multiply((__m128 *)v3, v6);
    }
  }
  COffScreenRenderTarget::CalcTreeBounds(this, a2, a3);
}
