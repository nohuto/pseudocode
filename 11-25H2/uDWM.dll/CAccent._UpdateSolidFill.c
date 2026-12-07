/*
 * XREFs of ?_UpdateSolidFill@CAccent@@IEAAJPEAVCRenderDataVisual@@KPEBV?$TMilRect_@MUD2D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@M@Z
 * Callers:
 *     ?_UpdateBackgroundGeometry@CAccent@@IEAAJXZ
 *     ?_UpdateTransitionGradient@CAccent@@IEAAXXZ
 *     ?UpdateAccentPolicy@CAccent@@QEAAJPEBUtagRECT@@PEBUACCENT_POLICY@@PEAVCBaseGeometryProxy@@@Z
 *     ?UpdateLayout@CAccent@@UEAAJ_N@Z
 * Callees:
 *     ?AddInstruction@CRenderDataVisual@@QEAAJPEAVCRenderDataInstruction@@@Z
 *     ?ClearInstructions@CRenderDataVisual@@QEAAJXZ
 *     ?Create@CSolidRectangleInstruction@@SAJPEAPEAV1@@Z
 *     ?ForceRender@CCompositor@@QEAAJXZ
 *     ?GetMonitorRectAtIndex@CDesktopManager@@SA_NIPEAUtagRECT@@@Z
 *     ?InternalRelease@?$ComPtr@VCAtlasedImage@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetRect@CSolidRectangleInstruction@@QEAAXPEBV?$TMilRect_@MUD2D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?SetSolidFill@CSolidRectangleInstruction@@QEAAJAEBU_D3DCOLORVALUE@@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAccent::_UpdateSolidFill(_DWORD *a1, CRenderDataVisual *a2, int a3, __int128 *a4, D3DVALUE a5)
{
  int v8; // ebx
  int v9; // eax
  int v10; // eax
  CBaseObject *v11; // rcx
  __int64 v13; // rdx
  CBaseObject *v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // r8
  unsigned int i; // edi
  LONG v18; // eax
  float v19; // xmm3_4
  LONG v20; // eax
  float v21; // xmm2_4
  __int64 v22; // rdx
  struct _D3DCOLORVALUE v23; // [rsp+20h] [rbp-30h] BYREF
  struct tagRECT v24; // [rsp+30h] [rbp-20h] BYREF
  __int128 v25; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  CSolidRectangleInstruction *v27; // [rsp+88h] [rbp+38h] BYREF

  v27 = 0LL;
  v25 = *a4;
  v8 = CRenderDataVisual::ClearInstructions(a2);
  if ( v8 < 0 )
  {
    v13 = 790LL;
    goto LABEL_12;
  }
  v23.r = flt_18010D910[(unsigned __int8)a3] / 255.0;
  v23.g = flt_18010D910[(unsigned __int64)(unsigned __int16)a3 >> 8] / 255.0;
  v23.b = flt_18010D910[BYTE2(a3)] / 255.0;
  v9 = a1[61];
  if ( (v9 & 0x800) != 0 )
  {
    v23.a = 0.0;
  }
  else
  {
    v23.a = a5;
  }
  if ( (v9 & 4) != 0 )
  {
    if ( (v9 & 8) != 0 )
    {
      v24 = 0LL;
      for ( i = 0; CDesktopManager::GetMonitorRectAtIndex(i, &v24); ++i )
      {
        if ( v24.left || v24.top )
        {
          v18 = 0;
          if ( v24.bottom - v24.top >= 0 )
          {
            v18 = v24.bottom - v24.top;
          }
          v19 = (float)v18;
          v20 = 0;
          if ( v24.right - v24.left >= 0 )
          {
            v20 = v24.right - v24.left;
          }
          v21 = (float)(v24.top - a1[135]);
          *(float *)&v25 = (float)(v24.left - a1[134]);
          *((float *)&v25 + 1) = v21;
          *((float *)&v25 + 2) = (float)v20 + *(float *)&v25;
          *((float *)&v25 + 3) = v21 + v19;
          Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v27);
          v10 = CSolidRectangleInstruction::Create(&v27);
          v8 = v10;
          if ( v10 < 0 )
          {
            v22 = 825LL;
            goto LABEL_42;
          }
          CSolidRectangleInstruction::SetRect((__int64)v27, &v25);
          v10 = CSolidRectangleInstruction::SetSolidFill((struct _D3DCOLORVALUE *)v27, &v23);
          v8 = v10;
          if ( v10 < 0 )
          {
            v22 = 827LL;
            goto LABEL_42;
          }
          v10 = CRenderDataVisual::AddInstruction(a2, v27);
          v8 = v10;
          if ( v10 < 0 )
          {
            v22 = 828LL;
            goto LABEL_42;
          }
        }
      }
    }
    else
    {
      v25 = _xmm;
      Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v27);
      v8 = CSolidRectangleInstruction::Create(&v27);
      if ( v8 < 0 )
      {
        v13 = 839LL;
LABEL_12:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v13,
          (__int64)"clientcore\\windows\\dwm\\udwm\\accent.cpp",
          (const char *)(unsigned int)v8);
        v14 = v27;
        if ( v27 )
        {
          v27 = 0LL;
          CBaseObject::Release(v14);
        }
        return (unsigned int)v8;
      }
      CSolidRectangleInstruction::SetRect((__int64)v27, &v25);
      v8 = CSolidRectangleInstruction::SetSolidFill((struct _D3DCOLORVALUE *)v27, &v23);
      if ( v8 < 0 )
      {
        v13 = 841LL;
        goto LABEL_12;
      }
      v8 = CRenderDataVisual::AddInstruction(a2, v27);
      if ( v8 < 0 )
      {
        v13 = 842LL;
        goto LABEL_12;
      }
    }
    CCompositor::ForceRender(*((CCompositor **)CDesktopManager::s_pDesktopManagerInstance + 6), v15, v16);
    goto LABEL_8;
  }
  Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v27);
  v8 = CSolidRectangleInstruction::Create(&v27);
  if ( v8 < 0 )
  {
    v13 = 851LL;
    goto LABEL_12;
  }
  CSolidRectangleInstruction::SetRect((__int64)v27, &v25);
  v8 = CSolidRectangleInstruction::SetSolidFill((struct _D3DCOLORVALUE *)v27, &v23);
  if ( v8 < 0 )
  {
    v13 = 853LL;
    goto LABEL_12;
  }
  v10 = CRenderDataVisual::AddInstruction(a2, v27);
  v8 = v10;
  if ( v10 < 0 )
  {
    v22 = 854LL;
LABEL_42:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v22,
      (__int64)"clientcore\\windows\\dwm\\udwm\\accent.cpp",
      (const char *)(unsigned int)v10);
    Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v27);
    return (unsigned int)v8;
  }
LABEL_8:
  v11 = v27;
  if ( v27 )
  {
    v27 = 0LL;
    CBaseObject::Release(v11);
  }
  return 0LL;
}
