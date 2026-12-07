/*
 * XREFs of ?DrawAsOverlay@CDrawingContext@@QEAA_NPEAVIBitmapResource@@PEAV?$TMilRect_@HUtagRECT@@UMil3DRectL@@UD2D_POINTANDSIZE_L@@U_CMilRectL_@RectUniqueness@@@@@Z
 * Callers:
 *     ?Draw@CCompositionSurfaceBitmap@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?Draw@CSwapchainRenderStrategy@@UEBAJPEAVCSurfaceBrush@@PEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?RenderFlipExContent@CWindowNode@@AEAAJPEAVCDrawingContext@@PEAVCDrawListEntryBuilder@@@Z
 * Callees:
 *     ??1CSetOverlayColorRenderStateScope@CDrawingContext@@QEAA@XZ
 *     ?GetCurrentVisual@CDrawingContext@@QEBAPEAVCVisual@@XZ
 *     ?GetInverseDesktopMPOTransform@COverlayContext@@QEBAXPEAVCMILMatrix@@@Z
 *     ?GetSwapChainOverlayColor@CDrawingContext@@AEBA?AU_D3DCOLORVALUE@@PEAVISwapChainRealization@@PEBVIBitmapResource@@@Z
 *     ?GetTopByReference@CMatrixStack@@QEBAPEBVCMILMatrix@@XZ
 *     ?IntersectUnsafe@?$TMilRect@HUtagRECT@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@QEAA_NAEBUtagRECT@@@Z
 *     ?IsNormalDesktopRender@CDrawingContext@@QEBA_NXZ
 *     ?IsOverlayAssigned@COverlayContext@@QEAA_NPEBVCVisual@@U_LUID@@PEAUtagRECT@@22@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PopTransformInternal@CDrawingContext@@IEAAX_N@Z
 *     ?PushTransformInternal@CDrawingContext@@IEAAJPEBVCVisual@@PEBVCMILMatrix@@_N2@Z
 *     ?RenderOverlayColor@CDrawingContext@@AEAAJAEBU_D3DCOLORVALUE@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall CDrawingContext::DrawAsOverlay(
        struct CDrawingContext *a1,
        struct IBitmapResource *a2,
        struct tagRECT *a3)
{
  char IsOverlayAssigned; // r14
  bool v5; // zf
  __int64 v8; // rax
  bool IsNormalDesktopRender; // r12
  COverlayContext *v10; // rbx
  __int64 v11; // rax
  const struct CVisual *CurrentVisual; // rax
  struct _LUID v13; // r8
  void (__fastcall *v14)(struct IBitmapResource *, __int64, __int64, const struct CMILMatrix *, int, unsigned __int64); // rdi
  unsigned __int64 v15; // rbx
  const struct CMILMatrix *TopByReference; // rax
  __int64 v17; // rdx
  int v18; // r8d
  COverlayContext *v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  signed __int32 v22; // eax
  __int64 i; // rcx
  struct _D3DCOLORVALUE *SwapChainOverlayColor; // rax
  const struct D2D_MATRIX_3X2_F *v25; // r9
  signed __int32 v26; // eax
  struct ISwapChainRealization *v28; // [rsp+40h] [rbp-79h] BYREF
  __int64 v29; // [rsp+48h] [rbp-71h] BYREF
  struct tagRECT v30; // [rsp+50h] [rbp-69h] BYREF
  struct tagRECT v31; // [rsp+60h] [rbp-59h] BYREF
  _BYTE v32[64]; // [rsp+70h] [rbp-49h] BYREF
  int v33; // [rsp+B0h] [rbp-9h]
  _QWORD v34[2]; // [rsp+C0h] [rbp+7h] BYREF

  IsOverlayAssigned = 0;
  *(_QWORD *)&a3->right = 0LL;
  *(_QWORD *)&a3->left = 0LL;
  v5 = *((_QWORD *)a1 + 5) == 0LL;
  v28 = 0LL;
  if ( !v5 )
  {
    v8 = *(_QWORD *)a2;
    v29 = 0LL;
    if ( (*(int (__fastcall **)(struct IBitmapResource *, __int64 *))(v8 + 64))(a2, &v29) >= 0
      && (**(int (__fastcall ***)(__int64, GUID *, struct ISwapChainRealization **))v29)(
           v29,
           &GUID_178d0f24_35be_4a99_bb8d_0ce831b03f8c,
           &v28) >= 0 )
    {
      IsNormalDesktopRender = CDrawingContext::IsNormalDesktopRender(a1);
      if ( IsNormalDesktopRender
        && (*(unsigned __int8 (__fastcall **)(struct ISwapChainRealization *))(*(_QWORD *)v28 + 144LL))(v28)
        && ((*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)a1 + 3) + 128LL))(*((_QWORD *)a1 + 3))
         || (*(unsigned __int8 (__fastcall **)(struct ISwapChainRealization *))(*(_QWORD *)v28 + 152LL))(v28))
        && (v10 = (COverlayContext *)*((_QWORD *)a1 + 5),
            v31 = 0LL,
            v11 = *((_QWORD *)v28 + 2),
            v30 = 0LL,
            (*(void (__fastcall **)(char *, _QWORD *))(v11 + 24))((char *)v28 + 16, v34),
            CurrentVisual = CDrawingContext::GetCurrentVisual(a1),
            (IsOverlayAssigned = COverlayContext::IsOverlayAssigned(v10, CurrentVisual, v13, &v31, &v30, a3)) != 0) )
      {
        v14 = *(void (__fastcall **)(struct IBitmapResource *, __int64, __int64, const struct CMILMatrix *, int, unsigned __int64))(*(_QWORD *)a2 + 48LL);
        v15 = ((unsigned __int64)a1 + 156) & -(__int64)(*((_BYTE *)a1 + 184) != 0);
        (*(void (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)(*((_QWORD *)a1 + 3) + 8LL) + 24LL))(
          *((_QWORD *)a1 + 3) + 8LL,
          v34);
        TopByReference = CMatrixStack::GetTopByReference((struct CDrawingContext *)((char *)a1 + 280));
        LOBYTE(v17) = IsNormalDesktopRender;
        v14(a2, v17, 1LL, TopByReference, v18, v15);
        ++*((_DWORD *)a1 + 161);
        v19 = (COverlayContext *)*((_QWORD *)a1 + 5);
        v34[0] = a1;
        v33 = 0;
        COverlayContext::GetInverseDesktopMPOTransform(v19, (struct CMILMatrix *)v32, v20, v21);
        v22 = CDrawingContext::PushTransformInternal((const void **)a1, 0LL, (const struct CMILMatrix *)v32, 0, 1);
        if ( v22 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v22, 0x80u, 0LL);
        }
        else
        {
          TMilRect<int,tagRECT,Mil3DRectL,RectUniqueness::_CMilRectL_>::IntersectUnsafe(&v30.left, &v31.left);
          for ( i = 0LL; i < 16; i += 4LL )
          {
            *(float *)((char *)&v31.left + i) = (float)*(int *)((char *)&v30.left + i);
          }
          SwapChainOverlayColor = CDrawingContext::GetSwapChainOverlayColor(
                                    a1,
                                    (struct _D3DCOLORVALUE *)&v30,
                                    (int (__fastcall ***)(struct ISwapChainRealization *, GUID *, __int64 *))v28,
                                    a2);
          v26 = CDrawingContext::RenderOverlayColor(a1, SwapChainOverlayColor, (const struct D2D_RECT_F *)&v31, v25);
          if ( v26 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v26, 0x89u, 0LL);
          }
          CDrawingContext::PopTransformInternal(a1, 1);
        }
        CDrawingContext::CSetOverlayColorRenderStateScope::~CSetOverlayColorRenderStateScope((CDrawingContext::CSetOverlayColorRenderStateScope *)v34);
      }
      else
      {
        IsOverlayAssigned = (*(__int64 (__fastcall **)(struct ISwapChainRealization *))(*(_QWORD *)v28 + 152LL))(v28);
      }
    }
    if ( v28 )
    {
      (*(void (__fastcall **)(struct ISwapChainRealization *))(*(_QWORD *)v28 + 16LL))(v28);
    }
    if ( v29 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
    }
  }
  return IsOverlayAssigned;
}
