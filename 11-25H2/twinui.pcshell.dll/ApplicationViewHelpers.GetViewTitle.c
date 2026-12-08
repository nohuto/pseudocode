/*
 * XREFs of ?GetViewTitle@ApplicationViewHelpers@@YAJPEAUIApplicationView@@PEAPEAG@Z
 * Callers:
 *     ?_LoadTitle@SwitchItem@@AEAAJXZ
 *     ?GetTabletModeContextMenuItemString@XamlAllUpViewController@@AE$AAAXPEAUIApplicationView@@IPEAPE$AAVString@Platform@@@Z
 *     ?InitPlaceMode@CDragVisualAcc@@UEAAXPEAUIApplicationView@@PEAUIAppLayout@@@Z
 *     ?RaiseUiaNotificationForMonitorMove@HotkeyHandler@@AEAAXPEAUHWND__@@IUIntendedHotKeySnapInfo@1@@Z
 *     ?RaiseUiaNotificationForWindowArrangement@HotkeyHandler@@AEAAXPEAUHWND__@@I@Z
 *     ?SetAppLayout@CDragVisual@@UEAAJPEAUIAppLayout@@PEAUtagRECT@@@Z
 *     ?UpdateDisplayName@AppViewDataSourceAdapterBase@@MEAAXPEAUIApplicationView@@PEAUIRootSwitchItem@Multitasking@ComposableShell@Internal@Windows@@@Z
 *     ?UpdateDrag@JointResizeAcc@@UEAAXPEAUIApplicationView@@0@Z
 *     ?UpdateDrag@JointResizeAcc@@UEAAXPEAUIApplicationView@@_K@Z
 *     SnapAccessibilityHelpers::HandleWinShiftHotKeyNarratorAnnouncementsAsync$_ResumeCoro$1
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?GetWindow@CWin32ApplicationView@@UEAAJPEAPEAUHWND__@@@Z
 *     ?IImmersiveApplication_GetNormalDisplayNameWithTitleSafe@@YAJPEAUIImmersiveApplication@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@PEAPEAG@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IEAAKXZ
 *     ?QueryInterface@CWin32ApplicationView@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall ApplicationViewHelpers::GetViewTitle(
        __int64 (__fastcall ***this)(CWin32ApplicationView *this, struct _GUID *a2, void **a3),
        unsigned __int16 **a2,
        unsigned __int16 **a3)
{
  __int64 (__fastcall **v3)(CWin32ApplicationView *, struct _GUID *, void **); // rax
  __int64 (__fastcall *v6)(CWin32ApplicationView *, struct _GUID *, void **); // rbx
  void **v7; // r8
  int Interface; // eax
  __int64 (__fastcall *v9)(CWin32ApplicationView *, HWND *); // rax
  int Window; // eax
  unsigned int v11; // ebx
  unsigned __int64 v12; // rdi
  unsigned __int64 v13; // rbx
  __int64 v14; // rdx
  unsigned __int16 *v16; // rax
  unsigned __int16 *v17; // rdx
  unsigned __int16 *v18; // rcx
  char *v19; // rax
  unsigned __int16 v20; // r8
  __int64 (__fastcall **v21)(CWin32ApplicationView *, struct _GUID *, void **); // rax
  __int64 (__fastcall *v22)(CWin32ApplicationView *, struct _GUID *, void **); // rbx
  __int64 *v23; // rax
  int v24; // eax
  __int64 v25; // rbx
  __int64 (__fastcall *v26)(__int64, struct IImmersiveApplication **); // rdi
  int NormalDisplayNameWithTitleSafe; // eax
  struct IImmersiveApplicationManagerSafeForSyncCallouts *v28; // rdx
  __int64 v29; // rdx
  int v30[2]; // [rsp+20h] [rbp-E0h] BYREF
  struct IImmersiveApplication *v31; // [rsp+28h] [rbp-D8h] BYREF
  HWND hWnd; // [rsp+30h] [rbp-D0h] BYREF
  CWin32ApplicationView *v33; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR pString[264]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+178h]

  v3 = *this;
  v33 = 0LL;
  v6 = *v3;
  v7 = (void **)IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IWin32ApplicationView>>(&v33);
  if ( v6 == CWin32ApplicationView::QueryInterface )
  {
    Interface = CWin32ApplicationView::QueryInterface(
                  (CWin32ApplicationView *)this,
                  &GUID_f3527610_c76d_4316_ac8e_28651acf3df3,
                  v7);
  }
  else
  {
    Interface = v6((CWin32ApplicationView *)this, &GUID_f3527610_c76d_4316_ac8e_28651acf3df3, v7);
  }
  if ( Interface < 0 )
  {
    v21 = *this;
    *(_QWORD *)v30 = 0LL;
    v22 = *v21;
    v23 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>>((struct IUnknown *)v30);
    v24 = v22((CWin32ApplicationView *)this, &GUID_d8b456d0_bec6_4f57_bb1d_50559a14384b, (void **)v23);
    v11 = v24;
    if ( v24 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        36LL,
        (__int64)"shell\\twinui\\applicationviewhelper\\applicationviewhelpers_notest.cpp",
        (const char *)(unsigned int)v24);
    }
    else
    {
      v25 = *(_QWORD *)v30;
      v31 = 0LL;
      v26 = *(__int64 (__fastcall **)(__int64, struct IImmersiveApplication **))(**(_QWORD **)v30 + 24LL);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v31);
      NormalDisplayNameWithTitleSafe = v26(v25, &v31);
      v11 = NormalDisplayNameWithTitleSafe;
      if ( NormalDisplayNameWithTitleSafe >= 0 )
      {
        NormalDisplayNameWithTitleSafe = IImmersiveApplication_GetNormalDisplayNameWithTitleSafe(v31, v28, a2);
        v11 = NormalDisplayNameWithTitleSafe;
        if ( NormalDisplayNameWithTitleSafe >= 0 )
        {
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v31);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)v30);
LABEL_27:
          v11 = 0;
          goto LABEL_13;
        }
        v29 = 41LL;
      }
      else
      {
        v29 = 39LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v29,
        (__int64)"shell\\twinui\\applicationviewhelper\\applicationviewhelpers_notest.cpp",
        (const char *)(unsigned int)NormalDisplayNameWithTitleSafe);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v31);
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)v30);
    goto LABEL_13;
  }
  hWnd = 0LL;
  v9 = *(__int64 (__fastcall **)(CWin32ApplicationView *, HWND *))(*(_QWORD *)v33 + 24LL);
  if ( v9 == CWin32ApplicationView::GetWindow )
  {
    Window = CWin32ApplicationView::GetWindow(v33, &hWnd);
  }
  else
  {
    Window = v9(v33, &hWnd);
  }
  v11 = Window;
  if ( Window < 0 )
  {
    v14 = 23LL;
  }
  else
  {
    InternalGetWindowText(hWnd, pString, 260);
    v12 = -1LL;
    do
    {
      ++v12;
    }
    while ( pString[v12] );
    v13 = v12 + 1;
    if ( v12 + 1 >= v12 && (*(_QWORD *)v30 = 0LL, is_mul_ok(v13, 2uLL)) )
    {
      v16 = (unsigned __int16 *)CoTaskMemAlloc(2 * v13);
      v17 = v16;
      if ( v16 )
      {
        *v16 = 0;
        if ( v12 != -1LL )
        {
          if ( v13 <= 0x7FFFFFFF && v12 <= 0x7FFFFFFE )
          {
            v18 = v16;
            v19 = (char *)((char *)pString - (char *)v16);
            while ( v13 != 1 )
            {
              v20 = *(unsigned __int16 *)((char *)v18 + (_QWORD)v19);
              if ( !v20 )
              {
                break;
              }
              *v18 = v20;
              --v13;
              ++v18;
            }
            v16 = v18 - 1;
            if ( v13 )
            {
              v16 = v18;
            }
          }
          *v16 = 0;
        }
        *a2 = v17;
        goto LABEL_27;
      }
      v11 = -2147024882;
    }
    else
    {
      v11 = -2147024362;
    }
    v14 = 29LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v14,
    (__int64)"shell\\twinui\\applicationviewhelper\\applicationviewhelpers_notest.cpp",
    (const char *)v11);
LABEL_13:
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v33);
  return v11;
}
