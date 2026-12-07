/*
 * XREFs of ?GetReceiverMaskInputBrush@CProjectedShadowReceiver@@QEAAJPEAVCDrawingContext@@PEAPEAVCDrawListBrush@@@Z
 * Callers:
 *     ?GenerateDrawList@CProjectedShadow@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 * Callees:
 *     ??0CBrushDrawListGenerator@@QEAA@PEAVCDrawingContext@@AEBUD2D_SIZE_F@@@Z
 *     ??1?$unique_ptr@VCDrawListBrush@@U?$default_delete@VCDrawListBrush@@@std@@@std@@QEAA@XZ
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
        CEffectIntermediateProducer **this,
        struct CDrawingContext *a2,
        struct CDrawListBrush **a3)
{
  DWORD v3; // ebx
  CBrush *EffectiveMaskBrush; // r15
  __int64 v8; // rdx
  CShadowMaskProducer **v9; // rdi
  signed __int32 v10; // eax
  struct CDrawListBrush *v11; // rax
  signed __int32 DrawListBrush; // eax
  CEffectIntermediateProducer *v14; // r8
  CRectanglesShape *v15; // [rsp+40h] [rbp-69h] BYREF
  char v16; // [rsp+48h] [rbp-61h]
  __int128 v17; // [rsp+50h] [rbp-59h] BYREF
  __int128 v18; // [rsp+60h] [rbp-49h] BYREF
  _BYTE v19[8]; // [rsp+70h] [rbp-39h] BYREF
  struct CDrawListBrush *v20; // [rsp+78h] [rbp-31h]
  __int64 v21; // [rsp+80h] [rbp-29h]

  v3 = 0;
  *a3 = 0LL;
  EffectiveMaskBrush = CProjectedShadowReceiver::GetEffectiveMaskBrush((CProjectedShadowReceiver *)this);
  if ( !CBrush::GetBrushGraph(EffectiveMaskBrush, v8) )
  {
    v9 = this + 15;
    if ( !this[15] )
    {
      CBrushDrawListGenerator::CBrushDrawListGenerator(
        (CBrushDrawListGenerator *)v19,
        a2,
        (const struct D2D_SIZE_F *)this[9] + 18);
      v10 = (*(__int64 (__fastcall **)(CBrush *, _BYTE *))(*(_QWORD *)EffectiveMaskBrush + 336LL))(
              EffectiveMaskBrush,
              v19);
      v3 = v10;
      if ( v10 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v10, 0xC2u, 0LL);
LABEL_5:
        CBrushDrawListGenerator::~CBrushDrawListGenerator((CBrushDrawListGenerator *)v19);
        return v3;
      }
      if ( v21 )
      {
        Microsoft::WRL::ComPtr<CShadowMaskProducer>::InternalRelease(this + 15);
        v14 = this[9];
        v15 = 0LL;
        *(_QWORD *)&v17 = "DWM ProjectedShadow Receiver Mask";
        v18 = DirectX::g_XMZero;
        v16 = 0;
        DWORD2(v17) = 33;
        v3 = CShadowMaskProducer::Create(
               &v17,
               a2,
               (_QWORD *)v14 + 18,
               (__int64)EffectiveMaskBrush,
               (__int64)&v15,
               0,
               &v18,
               this + 15);
        CShapePtr::~CShapePtr(&v15);
        if ( (v3 & 0x80000000) != 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v3, 0xD1u, 0LL);
          goto LABEL_5;
        }
      }
      else
      {
        v11 = v20;
        v20 = 0LL;
        v15 = 0LL;
        *a3 = v11;
        std::unique_ptr<CDrawListBrush>::~unique_ptr<CDrawListBrush>(&v15);
      }
      CBrushDrawListGenerator::~CBrushDrawListGenerator((CBrushDrawListGenerator *)v19);
    }
    if ( *v9 )
    {
      DrawListBrush = CShadowMaskProducer::CreateDrawListBrush(*v9, a3);
      v3 = DrawListBrush;
      if ( DrawListBrush < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, DrawListBrush, 0xDDu, 0LL);
      }
    }
  }
  return v3;
}
