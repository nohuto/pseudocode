/*
 * XREFs of ?ModuleHostWndProc@CReadingPaneModuleHost@@CA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers@@@details@wil@@QEAA_NXZ
 *     ?TextSizeChanged@CReadingPaneModuleInner@@IEAAX_N@Z
 *     ?Update@CReadingPaneModuleHost@@QEAAXH_N@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     PositionTrustButtonRelativeToCoverSheet
 */

LRESULT __fastcall CReadingPaneModuleHost::ModuleHostWndProc(HWND hWnd, UINT Msg, int *wParam, LONG_PTR *lParam)
{
  LONG_PTR WindowLongPtrW; // rax
  __int64 v9; // r8
  CReadingPaneModuleHost *v10; // rbx
  __int128 v11; // xmm0
  __int64 Parent; // rax
  CReadingPaneModuleInner *v13; // rdi
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 *v17; // rbx
  __int64 v18; // rax
  _BYTE v20[8]; // [rsp+20h] [rbp-78h] BYREF
  void *v21; // [rsp+28h] [rbp-70h]
  int v22; // [rsp+40h] [rbp-58h]
  __int128 v23; // [rsp+44h] [rbp-54h]

  WindowLongPtrW = GetWindowLongPtrW(hWnd, 0);
  v10 = (CReadingPaneModuleHost *)WindowLongPtrW;
  if ( Msg == 1 )
  {
    SetWindowLongPtrW(hWnd, 0, *lParam);
    return DefWindowProcW(hWnd, Msg, (WPARAM)wParam, (LPARAM)lParam);
  }
  if ( Msg != 5 )
  {
    if ( Msg != 21 )
    {
      if ( Msg == 26 )
      {
LABEL_10:
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers>::GetImpl'::`2'::impl) )
        {
          if ( v10 )
          {
            Parent = DirectUI::Element::GetParent((__int64)v10);
            v13 = (CReadingPaneModuleInner *)Parent;
            if ( Parent )
            {
              v14 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)Parent + 280LL))(Parent);
              if ( (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v14 + 80LL))(
                     v14,
                     CReadingPaneModuleInner::Class) )
              {
                CReadingPaneModuleInner::TextSizeChanged(v13, 1);
              }
            }
          }
        }
        CReadingPaneModuleHost::Update(v10, 0, 0);
        return DefWindowProcW(hWnd, Msg, (WPARAM)wParam, (LPARAM)lParam);
      }
      if ( Msg != 794 )
      {
        if ( Msg == 1224 && WindowLongPtrW )
        {
          v11 = *(_OWORD *)(wParam + 1);
          v21 = CReadingPaneModuleHost::PreviewError;
          LOBYTE(v9) = 1;
          v22 = *wParam;
          v23 = v11;
          DirectUI::Element::FireEvent(WindowLongPtrW, (__int64)v20, v9, 0LL);
        }
        return DefWindowProcW(hWnd, Msg, (WPARAM)wParam, (LPARAM)lParam);
      }
    }
    if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers>::GetImpl'::`2'::impl) )
    {
      return DefWindowProcW(hWnd, Msg, (WPARAM)wParam, (LPARAM)lParam);
    }
    goto LABEL_10;
  }
  v15 = *(_QWORD *)(WindowLongPtrW + 328);
  if ( v15 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 48LL))(v15);
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers>::GetImpl'::`2'::impl) )
  {
    v16 = DirectUI::Element::GetParent((__int64)v10);
    v17 = (__int64 *)v16;
    if ( v16 )
    {
      v18 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v16 + 280LL))(v16);
      if ( (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v18 + 80LL))(
             v18,
             CReadingPaneModuleInner::Class) )
      {
        PositionTrustButtonRelativeToCoverSheet(v17[35], v17[34], v17[36]);
      }
    }
  }
  return DefWindowProcW(hWnd, Msg, (WPARAM)wParam, (LPARAM)lParam);
}
