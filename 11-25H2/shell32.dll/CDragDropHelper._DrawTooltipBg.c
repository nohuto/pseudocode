/*
 * XREFs of ?_DrawTooltipBg@CDragDropHelper@@AEAAXPEAUtagRECT@@0J@Z
 * Callers:
 *     ?_DrawCustomImageAndDescription@CDragDropHelper@@AEAAXXZ
 *     ?_DrawDefaultImageAndDescription@CDragDropHelper@@AEAAXXZ
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?CloseThemeData@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_64047401@@@details@wil@@QEAA_NXZ
 *     ?_GetTTipRect@CDragDropHelper@@AEAAXPEAUtagRECT@@00@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?DrawTooltipBgRect@CDragDropHelper@@AEAAJAEBUtagRECT@@@Z
 *     __security_check_cookie
 *     DragGetThemeDpiForWindow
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
  {
    a3->right = a3->left + a4;
  }
  pRect = 0LL;
  CDragDropHelper::_GetTTipRect(this, a2, a3, &pRect);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136950>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61136950>::GetImpl'::`2'::impl) )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_64047401>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_64047401>::GetImpl'::`2'::impl) )
    {
      v5 = CDragDropHelper::DrawTooltipBgRect(this, &pRect);
      if ( v5 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          2316LL,
          (__int64)"shell\\shell32\\dragdrop.cpp",
          (const char *)(unsigned int)v5);
      }
    }
    else
    {
      ThemeDpiForWindow = DragGetThemeDpiForWindow(*((_QWORD *)this + 3));
      v7 = OpenThemeDataForDpi(*((HWND *)this + 6), L"ToolTip", ThemeDpiForWindow);
      v9 = v7;
      if ( v7 )
      {
        DrawThemeBackground(v7, *((HDC *)this + 15), 1, 0, &pRect, 0LL);
      }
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
