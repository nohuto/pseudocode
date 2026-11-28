/*
 * XREFs of ?Position@CEdgeUiInput@@UEAAJPEBUtagRECT@@W4EDGEUI_LAYOUT_REASON@@_N@Z @ 0x1800264D0
 * Callers:
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x18000F4D4 (-_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIImmersiveShellHookNotification@@U?$ChainInterfaces@UIImmersiveMonitorNotificationSync@@UIImmersiveMonitorNotification@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIImmersiveSystemModeNotification@@UIImmersiveLayoutChanges@@UIFullScreenPositionerNotification@@UIRudeWindowManagerEvents@@UIInputHostLayoutChanges@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIEdgeUiManager@@UIEdgeUiManagerInternal@@UIEdgeUiInputCallback@@UIEdgeUiPolicy@@UITabletModeChangeListener@@@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800259E0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1800259E0.c)
 *     ?GetTrayStuckPlace@CEdgeUiManager@@UEAAJPEAW4EDGEUI_TRAYSTUCKPLACE@@@Z @ 0x1800277B0 (-GetTrayStuckPlace@CEdgeUiManager@@UEAAJPEAW4EDGEUI_TRAYSTUCKPLACE@@@Z.c)
 *     ?_ComputeCornerRegion@CEdgeUiInput@@AEAAJHH_NPEAPEAUHRGN__@@@Z @ 0x1800A2948 (-_ComputeCornerRegion@CEdgeUiInput@@AEAAJHH_NPEAPEAUHRGN__@@@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CEdgeUiInput::Position(__int64 a1, tagRECT *a2, __int64 a3, bool a4)
{
  int v7; // r12d
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  _QWORD **v16; // rbx
  __int64 (__fastcall *v17)(__int64, _DWORD *, __int64 *, __int64); // rsi
  __int64 v18; // r9
  int Interface; // eax
  int v20; // edx
  void *v21; // rcx
  _QWORD **v23; // rsi
  __int64 (__fastcall *v24)(__int64, _DWORD *, __int64 *, __int64); // r14
  __int64 v25; // r9
  int v26; // eax
  int v27; // edx
  int v28; // r9d
  _QWORD **v29; // rsi
  __int64 (__fastcall *v30)(__int64, _DWORD *, __int64 *, __int64); // r14
  __int64 v31; // r9
  int v32; // eax
  int v33; // edx
  int v34; // r9d
  __int64 (__fastcall *v35)(CEdgeUiManager *__hidden, enum EDGEUI_TRAYSTUCKPLACE *); // rax
  int v36; // eax
  BOOL v37; // eax
  int v38; // r8d
  int right; // r9d
  int left; // edx
  int yBottom; // [rsp+20h] [rbp-49h]
  void *ppvOut; // [rsp+40h] [rbp-29h] BYREF
  int v43; // [rsp+48h] [rbp-21h] BYREF
  int v44; // [rsp+4Ch] [rbp-1Dh] BYREF
  int v45; // [rsp+50h] [rbp-19h] BYREF
  _DWORD v46[3]; // [rsp+54h] [rbp-15h] BYREF
  tagRECT rc; // [rsp+60h] [rbp-9h] BYREF
  tagRECT Rect; // [rsp+70h] [rbp+7h] BYREF

  v7 = 0;
  rc = 0LL;
  v8 = *(_DWORD *)(a1 + 112);
  if ( !v8 )
    goto LABEL_19;
  v9 = v8 - 1;
  if ( !v9 )
    goto LABEL_19;
  v10 = v9 - 1;
  if ( !v10 )
  {
    *(_DWORD *)(a1 + 144) = (a2->bottom - a2->top) / 3;
LABEL_10:
    SetRectEmpty(&rc);
    Rect = *a2;
    Rect.bottom = Rect.top + 4;
    ppvOut = 0LL;
    v43 = 0;
    v45 = 0;
    v44 = 0;
    v46[0] = 0;
    v16 = *(_QWORD ***)(a1 - 8);
    v17 = (__int64 (__fastcall *)(__int64, _DWORD *, __int64 *, __int64))**v16;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    if ( v17 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveShellHookNotification,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveSystemModeNotification,IImmersiveLayoutChanges,IFullScreenPositionerNotification,IRudeWindowManagerEvents,IInputHostLayoutChanges,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,IEdgeUiPolicy,ITabletModeChangeListener>>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveShellHookNotification,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveSystemModeNotification,IImmersiveLayoutChanges,IFullScreenPositionerNotification,IRudeWindowManagerEvents,IInputHostLayoutChanges,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,IEdgeUiPolicy,ITabletModeChangeListener>>::QueryInterface(
                    (__int64)v16,
                    &GUID_bd9269d0_df79_47e0_8cd2_78762eb6d1bb,
                    (__int64 *)&ppvOut,
                    v18);
    else
      Interface = ((__int64 (__fastcall *)(_QWORD **, GUID *, void **))v17)(
                    v16,
                    &GUID_bd9269d0_df79_47e0_8cd2_78762eb6d1bb,
                    &ppvOut);
    if ( Interface >= 0
      && (*(int (__fastcall **)(void *, int *, int *, int *, _DWORD *))(*(_QWORD *)ppvOut + 24LL))(
           ppvOut,
           &v43,
           &v45,
           &v44,
           v46) >= 0 )
    {
      v20 = v43 + v44;
      if ( a4 )
        Rect.right -= v20;
      else
        Rect.left += v20;
    }
    rc = Rect;
    goto LABEL_17;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    ppvOut = 0LL;
    v43 = 0;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
    if ( IUnknown_QueryService(
           *(IUnknown **)(a1 - 8),
           (const GUID *const)&SID_EdgeUi,
           &GUID_6e6c3c52_5a5e_4b4b_a0f8_7fe12621a93e,
           &ppvOut) >= 0 )
    {
      v35 = *(__int64 (__fastcall **)(CEdgeUiManager *__hidden, enum EDGEUI_TRAYSTUCKPLACE *))(*(_QWORD *)ppvOut + 80LL);
      v36 = v35 == CEdgeUiManager::GetTrayStuckPlace
          ? CEdgeUiManager::GetTrayStuckPlace((CEdgeUiManager *)ppvOut, (enum EDGEUI_TRAYSTUCKPLACE *)&v43)
          : v35((CEdgeUiManager *)ppvOut, (enum EDGEUI_TRAYSTUCKPLACE *)&v43);
      if ( v36 >= 0 )
      {
        Rect = *a2;
        if ( v43 )
        {
          switch ( v43 )
          {
            case 1:
              Rect.bottom = Rect.top + 1;
              break;
            case 2:
              Rect.left = Rect.right - 1;
              break;
            case 3:
              Rect.top = Rect.bottom - 1;
              break;
            default:
              SetRectEmpty(&Rect);
              break;
          }
        }
        else
        {
          Rect.right = Rect.left + 1;
        }
        rc = Rect;
      }
    }
    v21 = ppvOut;
    if ( !ppvOut )
      goto LABEL_19;
    goto LABEL_18;
  }
  v12 = v11 - 1;
  if ( v12 )
  {
    v13 = v12 - 1;
    if ( v13 )
    {
      v14 = v13 - 1;
      if ( !v14 )
        goto LABEL_19;
      v15 = v14 - 1;
      if ( !v15 )
      {
        v38 = a2->bottom - 20;
        yBottom = a2->bottom;
        if ( a4 )
        {
          left = a2->left;
          right = left + 20;
        }
        else
        {
          right = a2->right;
          left = right - 20;
        }
        SetRect(&rc, left, v38, right, yBottom);
        goto LABEL_19;
      }
      if ( v15 != 1 )
      {
        SetRectEmpty(&rc);
        return (unsigned int)-2147418113;
      }
      goto LABEL_10;
    }
    ppvOut = 0LL;
    v43 = 0;
    v46[0] = 0;
    v44 = 0;
    v45 = 0;
    v29 = *(_QWORD ***)(a1 - 8);
    v30 = (__int64 (__fastcall *)(__int64, _DWORD *, __int64 *, __int64))**v29;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    if ( v30 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveShellHookNotification,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveSystemModeNotification,IImmersiveLayoutChanges,IFullScreenPositionerNotification,IRudeWindowManagerEvents,IInputHostLayoutChanges,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,IEdgeUiPolicy,ITabletModeChangeListener>>::QueryInterface )
      v32 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveShellHookNotification,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveSystemModeNotification,IImmersiveLayoutChanges,IFullScreenPositionerNotification,IRudeWindowManagerEvents,IInputHostLayoutChanges,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,IEdgeUiPolicy,ITabletModeChangeListener>>::QueryInterface(
              (__int64)v29,
              &GUID_bd9269d0_df79_47e0_8cd2_78762eb6d1bb,
              (__int64 *)&ppvOut,
              v31);
    else
      v32 = ((__int64 (__fastcall *)(_QWORD **, GUID *, void **))v30)(
              v29,
              &GUID_bd9269d0_df79_47e0_8cd2_78762eb6d1bb,
              &ppvOut);
    if ( v32 >= 0
      && (*(int (__fastcall **)(void *, int *, _DWORD *, int *, int *))(*(_QWORD *)ppvOut + 24LL))(
           ppvOut,
           &v43,
           v46,
           &v44,
           &v45) >= 0 )
    {
      if ( a4 )
      {
        v33 = a2->left;
        v34 = v43 + a2->left + v44;
      }
      else
      {
        v34 = a2->right;
        v33 = v34 - v44 - v43;
      }
      SetRect(&rc, v33, a2->top, v34, v46[0] + a2->top + v45);
    }
  }
  else
  {
    ppvOut = 0LL;
    v45 = 0;
    v44 = 0;
    v46[0] = 0;
    v43 = 0;
    v23 = *(_QWORD ***)(a1 - 8);
    v24 = (__int64 (__fastcall *)(__int64, _DWORD *, __int64 *, __int64))**v23;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    if ( v24 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveShellHookNotification,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveSystemModeNotification,IImmersiveLayoutChanges,IFullScreenPositionerNotification,IRudeWindowManagerEvents,IInputHostLayoutChanges,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,IEdgeUiPolicy,ITabletModeChangeListener>>::QueryInterface )
      v26 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveShellHookNotification,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveSystemModeNotification,IImmersiveLayoutChanges,IFullScreenPositionerNotification,IRudeWindowManagerEvents,IInputHostLayoutChanges,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,IEdgeUiPolicy,ITabletModeChangeListener>>::QueryInterface(
              (__int64)v23,
              &GUID_bd9269d0_df79_47e0_8cd2_78762eb6d1bb,
              (__int64 *)&ppvOut,
              v25);
    else
      v26 = ((__int64 (__fastcall *)(_QWORD **, GUID *, void **))v24)(
              v23,
              &GUID_bd9269d0_df79_47e0_8cd2_78762eb6d1bb,
              &ppvOut);
    if ( v26 >= 0
      && (*(int (__fastcall **)(void *, int *, int *, _DWORD *, int *))(*(_QWORD *)ppvOut + 24LL))(
           ppvOut,
           &v45,
           &v44,
           v46,
           &v43) >= 0 )
    {
      if ( a4 )
      {
        v28 = a2->right;
        v27 = v28 - v46[0] - v45;
      }
      else
      {
        v27 = a2->left;
        v28 = v45 + a2->left + v46[0];
      }
      SetRect(&rc, v27, a2->top, v28, v44 + a2->top + v43);
    }
  }
LABEL_17:
  v21 = ppvOut;
  if ( ppvOut )
  {
LABEL_18:
    ppvOut = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v21 + 16LL))(v21);
  }
LABEL_19:
  Rect = 0LL;
  if ( !GetWindowRect(*(HWND *)(a1 + 120), &Rect) || !EqualRect(&Rect, &rc) )
  {
    SetWindowRgn(*(HWND *)(a1 + 120), 0LL, 0);
    SetWindowPos(*(HWND *)(a1 + 120), 0LL, rc.left, rc.top, rc.right - rc.left, rc.bottom - rc.top, 0x14u);
    if ( rc.left >= rc.right || rc.top >= rc.bottom || (unsigned int)(*(_DWORD *)(a1 + 112) - 4) > 3 )
    {
      if ( *(_DWORD *)(a1 + 112) == 2 || *(_DWORD *)(a1 + 112) == 8 )
      {
        v37 = IsRectEmpty(&rc);
        ShowWindow(*(HWND *)(a1 + 120), !v37 ? 4 : 0);
      }
    }
    else
    {
      ppvOut = 0LL;
      v7 = CEdgeUiInput::_ComputeCornerRegion(
             (CEdgeUiInput *)(a1 - 24),
             rc.right - rc.left,
             rc.bottom - rc.top,
             a4,
             (HRGN *)&ppvOut);
      if ( v7 >= 0 && !SetWindowRgn(*(HWND *)(a1 + 120), (HRGN)ppvOut, 0) )
        DeleteObject(ppvOut);
    }
  }
  return (unsigned int)v7;
}
