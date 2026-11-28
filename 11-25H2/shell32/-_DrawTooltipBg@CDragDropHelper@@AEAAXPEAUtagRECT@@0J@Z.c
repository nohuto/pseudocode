/*
 * XREFs of ?_DrawTooltipBg@CDragDropHelper@@AEAAXPEAUtagRECT@@0J@Z @ 0x1801E3BDC
 * Callers:
 *     ?_DrawCustomImageAndDescription@CDragDropHelper@@AEAAXXZ @ 0x1801E3474 (-_DrawCustomImageAndDescription@CDragDropHelper@@AEAAXXZ.c)
 *     ?_DrawDefaultImageAndDescription@CDragDropHelper@@AEAAXXZ @ 0x1801E37C8 (-_DrawDefaultImageAndDescription@CDragDropHelper@@AEAAXXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetTTipRect@CDragDropHelper@@AEAAXPEAUtagRECT@@00@Z @ 0x1801B115C (-_GetTTipRect@CDragDropHelper@@AEAAXPEAUtagRECT@@00@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?CloseThemeData@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1801BA524 (--1-$unique_storage@U-$resource_policy@PEAXP6AJPEAX@Z$1-CloseThemeData@@YAJ0@ZU-$integral_consta.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NXZ @ 0x1801F2194 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     DragGetThemeDpiForWindow @ 0x18028BFA8 (DragGetThemeDpiForWindow.c)
 *     ?DrawTooltipBgRect@CDragDropHelper@@AEAAJAEBUtagRECT@@@Z @ 0x18028C5CC (-DrawTooltipBgRect@CDragDropHelper@@AEAAJAEBUtagRECT@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_64047401@@@details@wil@@QEAA_NXZ @ 0x180290184 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_64047401@@@details@wil@@QEAA_NXZ.c)
 */

void __fastcall CDragDropHelper::_DrawTooltipBg(CDragDropHelper *this, struct tagRECT *a2, struct tagRECT *a3, int a4)
{
  int v5; // eax
  UINT ThemeDpiForWindow; // eax
  HTHEME v7; // rax
  HTHEME v8; // rdi
  void *v9; // [rsp+30h] [rbp-28h] BYREF
  RECT pRect; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( a4 <= a3->right - a3->left )
    a3->right = a3->left + a4;
  pRect = 0LL;
  CDragDropHelper::_GetTTipRect(this, a2, a3, &pRect);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136950>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61136950>::GetImpl'::`2'::impl) )
  {
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_64047401>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_64047401>::GetImpl'::`2'::impl) )
    {
      v5 = CDragDropHelper::DrawTooltipBgRect(this, &pRect);
      if ( v5 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x90C,
          (int)"shell\\shell32\\dragdrop.cpp",
          (const char *)(unsigned int)v5);
    }
    else
    {
      ThemeDpiForWindow = DragGetThemeDpiForWindow(*((_QWORD *)this + 3));
      v7 = OpenThemeDataForDpi(*((HWND *)this + 6), L"ToolTip", ThemeDpiForWindow);
      v9 = v7;
      if ( v7 )
        DrawThemeBackground(v7, *((HDC *)this + 15), 1, 0, &pRect, 0LL);
      wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long CloseThemeData(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long CloseThemeData(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v9);
    }
  }
  else
  {
    v8 = OpenThemeData(*((HWND *)this + 6), L"ToolTip");
    if ( v8 )
    {
      DrawThemeBackground(v8, *((HDC *)this + 15), 1, 0, &pRect, 0LL);
      CloseThemeData(v8);
    }
  }
}
