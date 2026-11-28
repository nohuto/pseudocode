/*
 * XREFs of ?DrawEffectTooltipGlyph@CDragDropHelper@@AEAAJW4DROPIMAGETYPE@@AEBUtagRECT@@@Z @ 0x18028C184
 * Callers:
 *     ?DrawEffectTooltipIcon@CDragDropHelper@@AEAAJW4DROPIMAGETYPE@@AEBUtagRECT@@_N2@Z @ 0x18028C4F4 (-DrawEffectTooltipIcon@CDragDropHelper@@AEAAJW4DROPIMAGETYPE@@AEBUtagRECT@@_N2@Z.c)
 * Callees:
 *     ?IsHighContrast@@YAHXZ @ 0x180019CE8 (-IsHighContrast@@YAHXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?MakeRectOpaqueOnBitmap@CDragDropHelper@@AEAAXAEBUtagRECT@@@Z @ 0x180111CF8 (-MakeRectOpaqueOnBitmap@CDragDropHelper@@AEAAXAEBUtagRECT@@@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHBRUSH__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1801B6320 (--1-$unique_storage@U-$resource_policy@PEAUHBRUSH__@@P6AHPEAX@Z$1-DeleteObject@@YAH0@ZU-$integra.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXUselect_result@wil@@@_E$1?close@12@SAX0@ZU?$integral_constant@_K$0A@@wistd@@U12@PEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1801B84BC (--1-$unique_storage@U-$resource_policy@PEAXP6AXUselect_result@wil@@@_E$1-close@12@SAX0@ZU-$integ.c)
 *     ?SelectObject@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXUselect_result@wil@@@_E$1?close@12@SAX0@ZU?$integral_constant@_K$0A@@wistd@@U12@PEAX$0A@$$T@details@wil@@@details@wil@@@1@PEAUHDC__@@PEAX@Z @ 0x1801BFA08 (-SelectObject@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6AXUselect_resu.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     DragTargetLogicalToPhysical @ 0x18028C138 (DragTargetLogicalToPhysical.c)
 *     ?RenderCenteredGlyph@GDIHelpers@@YAXPEAUHDC__@@PEAUHFONT__@@GKKAEBUCRect@Geometry@@@Z @ 0x18028DEA4 (-RenderCenteredGlyph@GDIHelpers@@YAXPEAUHDC__@@PEAUHFONT__@@GKKAEBUCRect@Geometry@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_64047401@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180290120 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_64047401@@@details@wil@@QEAA_NW4R.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDragDropHelper::DrawEffectTooltipGlyph(
        CDragDropHelper *this,
        enum DROPIMAGETYPE a2,
        const struct tagRECT *a3)
{
  int v6; // ebx
  int v7; // ebx
  int v8; // ebx
  int v9; // ebx
  int ThemeColor; // ebx
  __int64 v11; // rdx
  unsigned __int16 v12; // di
  int v13; // ebx
  int v14; // eax
  HFONT v15; // rax
  HDC v16; // rbx
  __int64 v17; // rdx
  __int64 v18; // rdx
  COLORREF Pixel; // eax
  unsigned __int16 v20; // r15
  struct Geometry::CRect *v22; // [rsp+30h] [rbp-D0h] BYREF
  LONG right; // [rsp+38h] [rbp-C8h]
  LONG bottom; // [rsp+3Ch] [rbp-C4h]
  void *v25[3]; // [rsp+40h] [rbp-C0h] BYREF
  char v26; // [rsp+58h] [rbp-A8h]
  COLORREF pColor; // [rsp+60h] [rbp-A0h] BYREF
  int mode; // [rsp+64h] [rbp-9Ch] BYREF
  LOGFONTW lf; // [rsp+70h] [rbp-90h] BYREF
  WCHAR Name[32]; // [rsp+D0h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_64047401>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_64047401>::GetImpl'::`2'::impl);
  if ( a2 == DROPIMAGE_NONE )
  {
    v12 = -3776;
    v13 = 6;
LABEL_15:
    pColor = 0;
    v14 = IsHighContrast();
    ThemeColor = GetThemeColor(*((HTHEME *)this + 22), v13, 0, v14 != 0 ? 3803 : 3819, &pColor);
    if ( ThemeColor < 0 )
    {
      v11 = 2425LL;
      goto LABEL_8;
    }
    memset_0(&lf, 0, sizeof(lf));
    lf.lfHeight = -DragTargetLogicalToPhysical(*((_QWORD *)this + 3), 11);
    lf.lfWeight = 400;
    lf.lfCharSet = 1;
    lf.lfQuality = 5;
    ThemeColor = StringCchCopyW((char *)lf.lfFaceName, 32LL, (char *)L"Segoe Fluent Icons");
    if ( ThemeColor < 0 )
    {
      v11 = 2433LL;
      goto LABEL_8;
    }
    v15 = CreateFontIndirectW(&lf);
    v16 = (HDC)v15;
    v25[0] = v15;
    if ( !v15 )
    {
      v17 = 2436LL;
LABEL_28:
      ThemeColor = -2147467259;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v17,
        (int)"shell\\shell32\\dragdrop.cpp",
        (const char *)0x80004005LL);
      goto LABEL_34;
    }
    wil::SelectObject((HGDIOBJ *)&v22, *((HDC *)this + 15), v15);
    memset_0(Name, 0, sizeof(Name));
    if ( GetTextFaceW(*((HDC *)this + 15), 32, Name) )
    {
      if ( CompareStringOrdinal(Name, -1, L"Segoe Fluent Icons", -1, 1) == 2 )
      {
        __1__unique_storage_U__resource_policy_PEAXP6AXUselect_result_wil____E_1_close_12_SAX0_ZU__integral_constant__K_0A__wistd__U12_PEAX_0A___T_details_wil___details_wil__QEAA_XZ((__int64)&v22);
        Pixel = GetPixel(*((HDC *)this + 15), a3->left, a3->top);
        v20 = Pixel;
        if ( Pixel == -1 )
        {
          v17 = 2450LL;
        }
        else
        {
          mode = SetBkMode(*((HDC *)this + 15), 1);
          if ( mode )
          {
            v25[1] = this;
            v25[2] = &mode;
            v26 = 1;
            v22 = *(struct Geometry::CRect **)&a3->left;
            right = a3->right;
            bottom = a3->bottom;
            GDIHelpers::RenderCenteredGlyph(*((HDC *)this + 15), v16, (HFONT)v12, v20, pColor, (unsigned int)&v22, v22);
            if ( !SetBkMode(*((HDC *)this + 15), mode) )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x998,
                (int)"shell\\shell32\\dragdrop.cpp",
                (const char *)0x80004005LL);
            CDragDropHelper::MakeRectOpaqueOnBitmap(this, a3);
            ThemeColor = 0;
            goto LABEL_34;
          }
          v17 = 2454LL;
        }
        goto LABEL_28;
      }
      ThemeColor = -2147023728;
      v18 = 2445LL;
    }
    else
    {
      ThemeColor = -2147467259;
      v18 = 2443LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v18,
      (int)"shell\\shell32\\dragdrop.cpp",
      (const char *)(unsigned int)ThemeColor);
    __1__unique_storage_U__resource_policy_PEAXP6AXUselect_result_wil____E_1_close_12_SAX0_ZU__integral_constant__K_0A__wistd__U12_PEAX_0A___T_details_wil___details_wil__QEAA_XZ((__int64)&v22);
LABEL_34:
    wil::details::unique_storage<wil::details::resource_policy<HBRUSH__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBRUSH__ *,HBRUSH__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HBRUSH__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBRUSH__ *,HBRUSH__ *,0,std::nullptr_t>>(v25);
    return (unsigned int)ThemeColor;
  }
  v6 = a2 - 1;
  if ( !v6 )
  {
    v12 = -3053;
    v13 = 1;
    goto LABEL_15;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    v12 = -5971;
    v13 = 2;
    goto LABEL_15;
  }
  v8 = v7 - 2;
  if ( !v8 )
  {
    v12 = -6373;
    v13 = 4;
    goto LABEL_15;
  }
  v9 = v8 - 2;
  if ( !v9 )
  {
    v12 = -5908;
    v13 = 3;
    goto LABEL_15;
  }
  if ( v9 == 1 )
  {
    v12 = -6214;
    v13 = 5;
    goto LABEL_15;
  }
  ThemeColor = -2147024809;
  v11 = 2416LL;
LABEL_8:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (int)"shell\\shell32\\dragdrop.cpp",
    (const char *)(unsigned int)ThemeColor);
  return (unsigned int)ThemeColor;
}
