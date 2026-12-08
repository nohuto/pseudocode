/*
 * XREFs of ?Create@CCachedWindowBackgroundTreatment@@SAJPEAVCWindowBackgroundTreatment@@AEBVCMILMatrix@@AEBU_D3DCOLORVALUE@@PEAPEAV1@@Z
 * Callers:
 *     ?GetWindowBackgroundTreatmentEffectInput@CDrawingContext@@QEBAJAEBUD2D_SIZE_F@@PEAUEffectInput@@@Z
 * Callees:
 *     ??0CCachedWindowBackgroundTreatment@@AEAA@PEAVCWindowBackgroundTreatment@@PEAVCWindowBackgroundBitmapProducer@@AEBVCMILMatrix@@AEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@AEBU_D3DCOLORVALUE@@@Z
 *     ??4?$ComPtr@VCManipulationContext@@@WRL@Microsoft@@QEAAAEAV012@PEAVCManipulationContext@@@Z
 *     ?IsInfinite@?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     MIDL_user_allocate
 */

__int64 __fastcall CCachedWindowBackgroundTreatment::Create(
        struct CWindowBackgroundTreatment *a1,
        const struct CMILMatrix *a2,
        const struct _D3DCOLORVALUE *a3,
        struct CCachedWindowBackgroundTreatment **a4)
{
  __int64 v4; // rbp
  float *v5; // rdi
  unsigned int v6; // ebx
  float v11; // xmm0_4
  bool v12; // cf
  bool v13; // zf
  float v14; // xmm0_4
  int v15; // ecx
  unsigned int v16; // eax
  void (__fastcall ***v17)(_QWORD); // rax
  struct CCachedWindowBackgroundTreatment *v19; // [rsp+60h] [rbp+8h] BYREF

  v4 = *((_QWORD *)a1 + 10);
  v5 = (float *)((char *)a1 + 88);
  v6 = 0;
  v19 = 0LL;
  if ( !v4 )
  {
    goto LABEL_8;
  }
  v11 = *((float *)a1 + 27);
  v12 = v11 < *((float *)a1 + 26);
  v13 = v11 == *((float *)a1 + 26);
  v14 = *((float *)a1 + 24);
  v15 = (v12 || v13) + 1;
  if ( v14 > *v5 )
  {
    v15 = v12 || v13;
  }
  v16 = v15 + 1;
  if ( v5[3] > v5[1] )
  {
    v16 = v15;
  }
  if ( v16 > 1
    || TMil3DRect<float,TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded>,D3D_RECT_F,MilPointAndSizeF,RectUniqueness::NotNeeded>::IsInfinite(v5) )
  {
    v6 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, 0x132u, 0LL);
  }
  else
  {
LABEL_8:
    v17 = (void (__fastcall ***)(_QWORD))MIDL_user_allocate(0x90uLL);
    if ( v17 )
    {
      v17 = (void (__fastcall ***)(_QWORD))CCachedWindowBackgroundTreatment::CCachedWindowBackgroundTreatment(
                                             (__int64)v17,
                                             (__int64)a1,
                                             v4,
                                             (__int64)a2,
                                             (__int64)v5,
                                             a3);
    }
    Microsoft::WRL::ComPtr<CManipulationContext>::operator=(&v19, v17);
    if ( v19 )
    {
      *a4 = v19;
    }
    else
    {
      v6 = -2147024882;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x13Au, 0LL);
    }
  }
  return v6;
}
