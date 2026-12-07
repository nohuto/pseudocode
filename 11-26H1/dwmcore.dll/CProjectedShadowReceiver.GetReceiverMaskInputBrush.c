/*
 * XREFs of ?GetReceiverMaskInputBrush@CProjectedShadowReceiver@@QEAAJPEAVCDrawingContext@@PEAPEAVCDrawListBrush@@@Z
 * Callers:
 *     ?GenerateDrawList@CProjectedShadow@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 * Callees:
 *     ??0CBrushDrawListGenerator@@QEAA@PEAVCDrawingContext@@AEBUD2D_SIZE_F@@@Z
 *     ??1CBrushDrawListGenerator@@QEAA@XZ
 *     ??1CShapePtr@@QEAA@XZ
 *     ?Create@CShadowMaskProducer@@SAJAEBVCResourceTag@@PEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCBrush@@$$QEAVCShapePtr@@_NAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAPEAV1@@Z
 *     ?CreateDrawListBrush@CShadowMaskProducer@@QEAAJPEAPEAVCDrawListBrush@@@Z
 *     ?GetBrushGraph@CBrush@@QEAAPEAVCBrushRenderingGraph@@XZ
 *     ?GetEffectiveMaskBrush@CProjectedShadowReceiver@@QEBAPEAVCBrush@@XZ
 *     ?InternalRelease@?$ComPtr@VCShadowMaskProducer@@@WRL@Microsoft@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CProjectedShadowReceiver::GetReceiverMaskInputBrush(
        volatile signed __int32 **this,
        struct CDrawingContext *a2,
        struct CDrawListBrush **a3)
{
  DWORD v3; // ebx
  CBrush *EffectiveMaskBrush; // r15
  __int64 v8; // rdx
  CShadowMaskProducer **v9; // rdi
  signed __int32 v10; // eax
  signed __int32 DrawListBrush; // eax
  volatile signed __int32 *v13; // r8
  __int64 v14; // [rsp+40h] [rbp-69h] BYREF
  char v15; // [rsp+48h] [rbp-61h]
  __int128 v16; // [rsp+50h] [rbp-59h] BYREF
  __int128 v17; // [rsp+60h] [rbp-49h] BYREF
  _BYTE v18[8]; // [rsp+70h] [rbp-39h] BYREF
  struct CDrawListBrush *v19; // [rsp+78h] [rbp-31h]
  __int64 v20; // [rsp+80h] [rbp-29h]

  v3 = 0;
  *a3 = 0LL;
  EffectiveMaskBrush = CProjectedShadowReceiver::GetEffectiveMaskBrush((CProjectedShadowReceiver *)this);
  if ( CBrush::GetBrushGraph(EffectiveMaskBrush, v8) )
  {
    return v3;
  }
  v9 = (CShadowMaskProducer **)(this + 15);
  if ( !this[15] )
  {
    CBrushDrawListGenerator::CBrushDrawListGenerator(
      (CBrushDrawListGenerator *)v18,
      a2,
      (const struct D2D_SIZE_F *)(this[9] + 35));
    v10 = (*(__int64 (__fastcall **)(CBrush *, _BYTE *))(*(_QWORD *)EffectiveMaskBrush + 344LL))(
            EffectiveMaskBrush,
            v18);
    v3 = v10;
    if ( v10 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v10, 0xBDu, 0LL);
    }
    else
    {
      if ( !v20 )
      {
        *a3 = v19;
        v19 = 0LL;
LABEL_6:
        CBrushDrawListGenerator::~CBrushDrawListGenerator((CBrushDrawListGenerator *)v18);
        goto LABEL_7;
      }
      Microsoft::WRL::ComPtr<CShadowMaskProducer>::InternalRelease(this + 15);
      v13 = this[9];
      *(_QWORD *)&v16 = "DWM ProjectedShadow Receiver Mask";
      v14 = 0LL;
      v17 = TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::sc_rcEmpty;
      v15 = 0;
      DWORD2(v16) = 33;
      v3 = CShadowMaskProducer::Create(
             &v16,
             a2,
             v13 + 35,
             (__int64)EffectiveMaskBrush,
             (__int64)&v14,
             0,
             &v17,
             (CShadowMaskProducer **)this + 15);
      CShapePtr::~CShapePtr((CShapePtr *)&v14);
      if ( (v3 & 0x80000000) == 0 )
      {
        goto LABEL_6;
      }
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v3, 0xCCu, 0LL);
    }
    CBrushDrawListGenerator::~CBrushDrawListGenerator((CBrushDrawListGenerator *)v18);
    return v3;
  }
LABEL_7:
  if ( *v9 )
  {
    DrawListBrush = CShadowMaskProducer::CreateDrawListBrush(*v9, a3);
    v3 = DrawListBrush;
    if ( DrawListBrush < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, DrawListBrush, 0xD8u, 0LL);
    }
  }
  return v3;
}
