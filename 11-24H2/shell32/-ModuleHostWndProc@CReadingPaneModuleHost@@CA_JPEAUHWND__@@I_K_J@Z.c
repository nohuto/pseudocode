/*
 * XREFs of ?ModuleHostWndProc@CReadingPaneModuleHost@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1801A70A0
 * Callers:
 *     <none>
 * Callees:
 *     PositionTrustButtonRelativeToCoverSheet @ 0x1801EEE2C (PositionTrustButtonRelativeToCoverSheet.c)
 *     ?TextSizeChanged@CReadingPaneModuleInner@@IEAAX_N@Z @ 0x1801EF22C (-TextSizeChanged@CReadingPaneModuleInner@@IEAAX_N@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers@@@details@wil@@QEAA_NXZ @ 0x1801EF8E8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableFile_ea_1801EF8E8.c)
 *     ?Update@CReadingPaneModuleHost@@QEAAXH_N@Z @ 0x18022EDBC (-Update@CReadingPaneModuleHost@@QEAAXH_N@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

LRESULT __fastcall CReadingPaneModuleHost::ModuleHostWndProc(HWND hWnd, UINT Msg, int *wParam, LONG_PTR *lParam)
{
  DirectUI::Element *WindowLongPtrW; // rax
  DirectUI::Element *v9; // rbx
  __int128 v10; // xmm0
  struct DirectUI::Element *Parent; // rax
  CReadingPaneModuleInner *v12; // rdi
  __int64 v13; // rax
  __int64 v14; // rcx
  struct DirectUI::Element *v15; // rax
  struct DirectUI::Element *v16; // rbx
  __int64 v17; // rax
  _BYTE v19[8]; // [rsp+20h] [rbp-78h] BYREF
  void *v20; // [rsp+28h] [rbp-70h]
  int v21; // [rsp+40h] [rbp-58h]
  __int128 v22; // [rsp+44h] [rbp-54h]

  WindowLongPtrW = (DirectUI::Element *)GetWindowLongPtrW(hWnd, 0);
  v9 = WindowLongPtrW;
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
        if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers>::GetImpl'::`2'::impl) )
        {
          if ( v9 )
          {
            Parent = DirectUI::Element::GetParent(v9);
            v12 = Parent;
            if ( Parent )
            {
              v13 = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)Parent + 280LL))(Parent);
              if ( (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v13 + 80LL))(
                     v13,
                     CReadingPaneModuleInner::Class) )
              {
                CReadingPaneModuleInner::TextSizeChanged(v12, 1);
              }
            }
          }
        }
        CReadingPaneModuleHost::Update(v9, 0, 0);
        return DefWindowProcW(hWnd, Msg, (WPARAM)wParam, (LPARAM)lParam);
      }
      if ( Msg != 794 )
      {
        if ( Msg == 1224 && WindowLongPtrW )
        {
          v10 = *(_OWORD *)(wParam + 1);
          v20 = CReadingPaneModuleHost::PreviewError;
          v21 = *wParam;
          v22 = v10;
          DirectUI::Element::FireEvent(WindowLongPtrW, (struct DirectUI::Event *)v19, 1, 0);
        }
        return DefWindowProcW(hWnd, Msg, (WPARAM)wParam, (LPARAM)lParam);
      }
    }
    if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers>::GetImpl'::`2'::impl) )
      return DefWindowProcW(hWnd, Msg, (WPARAM)wParam, (LPARAM)lParam);
    goto LABEL_10;
  }
  v14 = *((_QWORD *)WindowLongPtrW + 41);
  if ( v14 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 48LL))(v14);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers>::GetImpl'::`2'::impl) )
  {
    v15 = DirectUI::Element::GetParent(v9);
    v16 = v15;
    if ( v15 )
    {
      v17 = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)v15 + 280LL))(v15);
      if ( (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v17 + 80LL))(
             v17,
             CReadingPaneModuleInner::Class) )
      {
        PositionTrustButtonRelativeToCoverSheet(*((_QWORD *)v16 + 35), *((_QWORD *)v16 + 34));
      }
    }
  }
  return DefWindowProcW(hWnd, Msg, (WPARAM)wParam, (LPARAM)lParam);
}
