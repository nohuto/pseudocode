/*
 * XREFs of ?DismissedUI@CEdgeUiInput@@UEAAJW4DISMISSED_UI_FLAGS@@@Z @ 0x1800A1630
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIImmersiveShellHookNotification@@U?$ChainInterfaces@UIImmersiveMonitorNotificationSync@@UIImmersiveMonitorNotification@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIImmersiveSystemModeNotification@@UIImmersiveLayoutChanges@@UIFullScreenPositionerNotification@@UIRudeWindowManagerEvents@@UIInputHostLayoutChanges@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIEdgeUiManager@@UIEdgeUiManagerInternal@@UIEdgeUiInputCallback@@UIEdgeUiPolicy@@UITabletModeChangeListener@@@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800259F0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1800259F0.c)
 *     ?_IsPointInWindow@CEdgeUiInput@@AEAA_NUtagPOINT@@@Z @ 0x1800A1818 (-_IsPointInWindow@CEdgeUiInput@@AEAA_NUtagPOINT@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CEdgeUiInput::DismissedUI(__int64 a1, char a2)
{
  bool IsPointInWindow; // al
  bool v5; // r15
  int v6; // esi
  char v7; // cl
  _QWORD **v8; // rdi
  __int64 (__fastcall *v9)(__int64, _DWORD *, __int64 *, __int64); // r14
  __int64 v10; // r9
  int v11; // eax
  void *v12; // rcx
  __int64 v13; // rcx
  __int64 v15; // [rsp+60h] [rbp+40h] BYREF
  void *ppvOut; // [rsp+70h] [rbp+50h] BYREF
  tagPOINT Point; // [rsp+78h] [rbp+58h] BYREF

  Point = 0LL;
  GetPhysicalCursorPos(&Point);
  if ( *(_QWORD *)(a1 + 152) )
  {
    IsPointInWindow = CEdgeUiInput::_IsPointInWindow((CEdgeUiInput *)(a1 - 24), Point);
    v5 = IsPointInWindow;
    v6 = a2 & 1;
    if ( v6 || (v7 = 1, !IsPointInWindow) )
      v7 = 0;
    *(_BYTE *)(a1 + 134) = v7;
    if ( !v7 )
    {
      v15 = 0LL;
      v8 = *(_QWORD ***)(a1 - 8);
      v9 = (__int64 (__fastcall *)(__int64, _DWORD *, __int64 *, __int64))**v8;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
      if ( v9 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveShellHookNotification,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveSystemModeNotification,IImmersiveLayoutChanges,IFullScreenPositionerNotification,IRudeWindowManagerEvents,IInputHostLayoutChanges,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,IEdgeUiPolicy,ITabletModeChangeListener>>::QueryInterface )
        v11 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveShellHookNotification,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveSystemModeNotification,IImmersiveLayoutChanges,IFullScreenPositionerNotification,IRudeWindowManagerEvents,IInputHostLayoutChanges,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,IEdgeUiPolicy,ITabletModeChangeListener>>::QueryInterface(
                (__int64)v8,
                &GUID_bd9269d0_df79_47e0_8cd2_78762eb6d1bb,
                &v15,
                v10);
      else
        v11 = ((__int64 (__fastcall *)(_QWORD **, GUID *, __int64 *))v9)(
                v8,
                &GUID_bd9269d0_df79_47e0_8cd2_78762eb6d1bb,
                &v15);
      if ( v11 >= 0 )
      {
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v15 + 80LL))(v15, a1 & -(__int64)(a1 != 24));
        if ( *(_BYTE *)(a1 + 133) )
        {
          ppvOut = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
          if ( IUnknown_QueryService(
                 *(IUnknown **)(a1 - 8),
                 (const GUID *const)&SID_ImmersiveRawInputProvider,
                 &GUID_c1235996_b084_4af2_8663_28f19352097e,
                 &ppvOut) >= 0
            && (*(int (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 32LL))(ppvOut, *(unsigned int *)(a1 + 140)) >= 0 )
          {
            *(_DWORD *)(a1 + 140) = 0;
            *(_BYTE *)(a1 + 133) = 0;
          }
          v12 = ppvOut;
          if ( ppvOut )
          {
            ppvOut = 0LL;
            (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
          }
        }
        if ( *(_QWORD *)(a1 + 152) )
        {
          KillTimer(*(HWND *)(a1 + 120), 1uLL);
          *(_QWORD *)(a1 + 152) = 0LL;
        }
      }
      v13 = v15;
      if ( v15 )
      {
        v15 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      }
    }
    if ( !v6 || !v5 )
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 88));
  }
  else if ( !*(_BYTE *)(a1 + 131) && WindowFromPhysicalPoint(Point) == *(HWND *)(a1 + 120) )
  {
    *(_BYTE *)(a1 + 131) = 1;
  }
  return 0LL;
}
