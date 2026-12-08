/*
 * XREFs of ?Draw@CGenericInk@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Transform2DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBUD2D_RECT_F@@AEAU1@@Z
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?AlignRectFToPointAndSizeL@@YAJAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAUD2D_POINTANDSIZE_L@@@Z
 *     ?GetClipBoundsWorld@CDrawingContext@@QEBAXPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@_N@Z
 *     ?GetDirectInkWetStroke@CGenericInk@@QEAAJPEAVCD3DDevice@@PEAPEAUIDCompositionDirectInkWetStrokePartner@@@Z
 *     ?IsEmpty@@YA_NAEBUD2D_RECT_F@@@Z
 *     ?IsHDRTarget@CDrawingContext@@QEBA_NXZ
 *     ?PopLayerInternal@CDrawingContext@@AEAAJW4LayerType@CLayer@@@Z
 *     ?PushGammaBlendLayer@CDrawingContext@@QEAAJAEBUD2D_POINTANDSIZE_L@@@Z
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Top@CMatrixStack@@QEBAXPEAVCMILMatrix@@@Z
 *     ?TryRegisterSuperWetForDraw@CSuperWetInkManager@@QEAAJPEAVCSuperWetSource@@PEAVCDrawingContext@@_NPEA_N@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CGenericInk::Draw(
        CGenericInk *this,
        struct CD2DResourceManager ***a2,
        const struct D2D_SIZE_F *a3,
        struct CDrawListCache *a4)
{
  int v5; // r14d
  int DirectInkWetStroke; // eax
  __int64 v8; // r8
  unsigned int v9; // ebx
  bool v10; // r12
  struct IDCompositionDirectInkWetStrokePartner *v11; // rbx
  unsigned __int8 v12; // si
  char v13; // r15
  int v14; // esi
  __int64 v15; // rdx
  int v16; // eax
  __int64 v17; // rcx
  int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // rdx
  __int64 v24; // r8
  bool v26; // [rsp+30h] [rbp-A9h] BYREF
  int v27; // [rsp+34h] [rbp-A5h] BYREF
  struct IDCompositionDirectInkWetStrokePartner *v28; // [rsp+38h] [rbp-A1h] BYREF
  struct D2D_RECT_F v29; // [rsp+40h] [rbp-99h] BYREF
  _EVENT_DATA_DESCRIPTOR v30; // [rsp+50h] [rbp-89h] BYREF
  _OWORD v31[2]; // [rsp+60h] [rbp-79h] BYREF
  _BYTE v32[64]; // [rsp+80h] [rbp-59h] BYREF
  int v33; // [rsp+C0h] [rbp-19h]
  struct D2D_RECT_F v34; // [rsp+D0h] [rbp-9h] BYREF
  struct D2D_RECT_F v35; // [rsp+E0h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+5Fh]

  v5 = 0;
  v28 = 0LL;
  wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)&v28);
  DirectInkWetStroke = CGenericInk::GetDirectInkWetStroke(this, a2[5], &v28);
  v9 = DirectInkWetStroke;
  if ( DirectInkWetStroke < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      206LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\genericink.cpp",
      (const char *)(unsigned int)DirectInkWetStroke);
    goto LABEL_42;
  }
  v10 = 0;
  v11 = v28;
  v12 = 0;
  v26 = 0;
  v13 = 0;
  if ( CCommonRegistryData::GammaBlendPencil )
  {
    v27 = 0;
    v14 = (*(__int64 (__fastcall **)(struct IDCompositionDirectInkWetStrokePartner *, int *))(*(_QWORD *)v28 + 64LL))(
            v28,
            &v27);
    if ( v14 < 0 )
    {
      v15 = 216LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v15,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\genericink.cpp",
        (const char *)(unsigned int)v14);
      v9 = v14;
      goto LABEL_42;
    }
    if ( !v27 || (v12 = 1, !CDrawingContext::IsHDRTarget((CDrawingContext *)a2)) )
    {
      v12 = 0;
    }
  }
  if ( *((_QWORD *)this + 11) )
  {
    v16 = CSuperWetInkManager::TryRegisterSuperWetForDraw(
            *(struct ID3D12Device **)(*((_QWORD *)this + 3) + 696LL),
            this,
            (struct CDrawingContext *)a2,
            v12,
            &v26);
    v10 = v26;
    v5 = v16;
  }
  if ( v12 )
  {
    v35 = 0LL;
    v17 = *(_QWORD *)v11;
    v29 = 0LL;
    v14 = (*(__int64 (__fastcall **)(struct IDCompositionDirectInkWetStrokePartner *, struct D2D_RECT_F *))(v17 + 32))(
            v11,
            &v35);
    if ( v14 < 0 )
    {
      v15 = 234LL;
      goto LABEL_6;
    }
    v33 = 0;
    v29 = v35;
    v34 = 0LL;
    v31[0] = 0LL;
    v30 = 0LL;
    CMatrixStack::Top((CMatrixStack *)(a2 + 36), (struct CMILMatrix *)v32);
    CMILMatrix::Transform2DBoundsHelper<0>((__int64)v32, &v29, &v34.left);
    CDrawingContext::GetClipBoundsWorld((__int64)a2, &v30);
    if ( *(float *)&v30.Ptr > v34.left )
    {
      v34.left = *(FLOAT *)&v30.Ptr;
    }
    if ( *((float *)&v30.Ptr + 1) > v34.top )
    {
      v34.top = *((FLOAT *)&v30.Ptr + 1);
    }
    if ( v34.right > *(float *)&v30.Size )
    {
      LODWORD(v34.right) = v30.Size;
    }
    if ( v34.bottom > *(float *)&v30.Reserved )
    {
      LODWORD(v34.bottom) = v30.Reserved;
    }
    if ( IsEmpty(&v34) )
    {
      v34.bottom = 0.0;
      v34.right = 0.0;
      v34.top = 0.0;
      v34.left = 0.0;
    }
    v14 = AlignRectFToPointAndSizeL((__int64)&v34, v31);
    if ( v14 < 0 )
    {
      v15 = 253LL;
      goto LABEL_6;
    }
    if ( SDWORD2(v31[0]) > 0 && SHIDWORD(v31[0]) > 0 )
    {
      v14 = CDrawingContext::PushGammaBlendLayer((struct IDeviceTarget **)a2, (const struct D2D_POINTANDSIZE_L *)v31);
      if ( v14 < 0 )
      {
        v15 = 257LL;
        goto LABEL_6;
      }
      v13 = 1;
    }
  }
  dword_18044DC34 |= 1u;
  LOBYTE(v8) = !v10;
  v18 = ((__int64 (__fastcall *)(struct CD2DResourceManager ***, struct IDCompositionDirectInkWetStrokePartner *, __int64))a2[2][8])(
          a2 + 2,
          v11,
          v8);
  v9 = v18;
  if ( v18 >= 0 )
  {
    if ( v5 >= 0 )
    {
      if ( v13 )
      {
        CDrawingContext::PopLayerInternal((__int64)a2, v19, v20);
      }
      v9 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        277LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\genericink.cpp",
        (const char *)(unsigned int)v5);
      if ( v13 )
      {
        CDrawingContext::PopLayerInternal((__int64)a2, v23, v24);
      }
      v9 = v5;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      275LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\genericink.cpp",
      (const char *)(unsigned int)v18);
    if ( v13 )
    {
      CDrawingContext::PopLayerInternal((__int64)a2, v21, v22);
    }
  }
LABEL_42:
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v28);
  return v9;
}
