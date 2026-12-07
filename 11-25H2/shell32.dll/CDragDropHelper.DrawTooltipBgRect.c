/*
 * XREFs of ?DrawTooltipBgRect@CDragDropHelper@@AEAAJAEBUtagRECT@@@Z
 * Callers:
 *     ?_DrawTooltipBg@CDragDropHelper@@AEAAXPEAUtagRECT@@0J@Z
 *     ?DrawEffectTooltipIcon@CDragDropHelper@@AEAAJW4DROPIMAGETYPE@@AEBUtagRECT@@_N2@Z
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?CloseThemeData@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_64047401@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     DragGetThemeDpiForWindow
 */

__int64 __fastcall CDragDropHelper::DrawTooltipBgRect(CDragDropHelper *this, const struct tagRECT *a2)
{
  UINT ThemeDpiForWindow; // eax
  HTHEME v5; // rax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // r9
  HRESULT v9; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  void *v12; // [rsp+40h] [rbp+8h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_64047401>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_64047401>::GetImpl'::`2'::impl);
  ThemeDpiForWindow = DragGetThemeDpiForWindow(*((_QWORD *)this + 3));
  v5 = OpenThemeDataForDpi(*((HWND *)this + 6), L"Explorer::Tooltip", ThemeDpiForWindow);
  v12 = v5;
  if ( v5 )
  {
    v9 = DrawThemeBackground(v5, *((HDC *)this + 15), 1, 0, a2, 0LL);
    v6 = v9;
    if ( v9 >= 0 )
    {
      v6 = 0;
      goto LABEL_7;
    }
    v8 = (unsigned int)v9;
    v7 = 2347LL;
  }
  else
  {
    v6 = -2147467259;
    v7 = 2345LL;
    v8 = 2147500037LL;
  }
  wil::details::in1diag3::Return_Hr(retaddr, v7, (__int64)"shell\\shell32\\dragdrop.cpp", (const char *)v8);
LABEL_7:
  wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long CloseThemeData(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long CloseThemeData(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v12);
  return v6;
}
