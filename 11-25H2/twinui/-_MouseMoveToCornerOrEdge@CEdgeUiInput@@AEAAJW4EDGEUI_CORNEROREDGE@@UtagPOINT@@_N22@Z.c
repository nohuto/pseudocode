/*
 * XREFs of ?_MouseMoveToCornerOrEdge@CEdgeUiInput@@AEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@_N22@Z @ 0x18004CCC0
 * Callers:
 *     ?SimulateEdgeInput@CEdgeUiInput@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x1800B1B60 (-SimulateEdgeInput@CEdgeUiInput@@UEAAJPEAUIImmersiveApplication@@@Z.c)
 *     ?_OnMouseDown@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z @ 0x1801D6FF0 (-_OnMouseDown@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z.c)
 *     ?_OnMouseMove@CEdgeUiInput@@AEAAXUtagPOINT@@_N1@Z @ 0x1801D7210 (-_OnMouseMove@CEdgeUiInput@@AEAAXUtagPOINT@@_N1@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIImmersiveShellHookNotification@@U?$ChainInterfaces@UIImmersiveMonitorNotificationSync@@UIImmersiveMonitorNotification@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIImmersiveSystemModeNotification@@UIImmersiveLayoutChanges@@UIFullScreenPositionerNotification@@UIRudeWindowManagerEvents@@UIInputHostLayoutChanges@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIEdgeUiManager@@UIEdgeUiManagerInternal@@UIEdgeUiInputCallback@@UIEdgeUiPolicy@@UITabletModeChangeListener@@@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800259F0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1800259F0.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800261BC (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_SetInputObservation@CEdgeUiInput@@AEAAX_N@Z @ 0x1800A1560 (-_SetInputObservation@CEdgeUiInput@@AEAAX_N@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CEdgeUiInput::_MouseMoveToCornerOrEdge(
        __int64 a1,
        unsigned int a2,
        tagPOINT a3,
        char a4,
        unsigned __int8 a5,
        char a6)
{
  int v8; // ebx
  bool v9; // r15
  _QWORD **v10; // rbx
  __int64 (__fastcall *v11)(__int64, _DWORD *, __int64 *, __int64); // rsi
  __int64 v12; // r9
  int v13; // eax
  HWND v14; // rcx
  __int64 v15; // rbx
  __int64 (__fastcall *v16)(__int64, __int64, __int64, __int64, tagPOINT, char *, __int64 *); // rsi
  __int64 v17; // r9
  __int64 v18; // r8
  __int64 v19; // rdi
  __int64 v20; // rcx
  __int64 v21; // rcx
  int v23; // [rsp+40h] [rbp-40h] BYREF
  __int64 v24; // [rsp+48h] [rbp-38h] BYREF
  __int64 v25; // [rsp+50h] [rbp-30h] BYREF
  tagPOINT Point; // [rsp+58h] [rbp-28h] BYREF
  __int64 v27; // [rsp+60h] [rbp-20h] BYREF
  tagTRACKMOUSEEVENT EventTrack; // [rsp+68h] [rbp-18h] BYREF
  char v29; // [rsp+C0h] [rbp+40h] BYREF
  unsigned int v30; // [rsp+C8h] [rbp+48h]
  char v31; // [rsp+D8h] [rbp+58h]

  v31 = a4;
  v30 = a2;
  v8 = 0;
  v9 = 0;
  if ( *(_BYTE *)(a1 + 155) )
    goto LABEL_27;
  v24 = 0LL;
  v10 = *(_QWORD ***)(a1 + 16);
  v11 = (__int64 (__fastcall *)(__int64, _DWORD *, __int64 *, __int64))**v10;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
  if ( v11 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveShellHookNotification,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveSystemModeNotification,IImmersiveLayoutChanges,IFullScreenPositionerNotification,IRudeWindowManagerEvents,IInputHostLayoutChanges,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,IEdgeUiPolicy,ITabletModeChangeListener>>::QueryInterface )
    v13 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveShellHookNotification,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveSystemModeNotification,IImmersiveLayoutChanges,IFullScreenPositionerNotification,IRudeWindowManagerEvents,IInputHostLayoutChanges,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,IEdgeUiPolicy,ITabletModeChangeListener>>::QueryInterface(
            (__int64)v10,
            &GUID_bd9269d0_df79_47e0_8cd2_78762eb6d1bb,
            &v24,
            v12);
  else
    v13 = ((__int64 (__fastcall *)(_QWORD **, GUID *, __int64 *))v11)(
            v10,
            &GUID_bd9269d0_df79_47e0_8cd2_78762eb6d1bb,
            &v24);
  v8 = v13;
  if ( v13 >= 0 )
  {
    Point = a3;
    if ( a6 )
      v14 = (HWND)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 120) + 64LL))(*(_QWORD *)(a1 + 120));
    else
      v14 = *(HWND *)(a1 + 144);
    ClientToScreen(v14, &Point);
    v29 = 0;
    v25 = 0LL;
    v15 = v24;
    v16 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, tagPOINT, char *, __int64 *))(*(_QWORD *)v24 + 56LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
    LOBYTE(v17) = a5;
    LOBYTE(v18) = a6;
    v8 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))v16)(
           v15,
           (a1 + 24) & -(__int64)(a1 != 0),
           v18,
           v17,
           a3,
           &v29,
           &v25);
    if ( v8 >= 0 )
    {
      if ( v29 )
      {
        *(_BYTE *)(a1 + 160) = 1;
      }
      else
      {
        v23 = 0;
        if ( v31 )
        {
          v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, tagPOINT, int *, _DWORD))(*(_QWORD *)v25 + 24LL))(
                 v25,
                 v30,
                 Point,
                 &v23,
                 a5);
          if ( v8 >= 0 )
          {
            v19 = v25;
            if ( *(_QWORD *)(a1 + 112) != v25 )
            {
              v27 = v25;
              Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v27);
              v27 = *(_QWORD *)(a1 + 112);
              *(_QWORD *)(a1 + 112) = v19;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
            }
            if ( (v23 & 1) != 0
              && (*(int (__fastcall **)(__int64, __int64))(*(_QWORD *)v24 + 72LL))(v24, (a1 + 24) & -(__int64)(a1 != 0)) >= 0 )
            {
              CEdgeUiInput::_SetInputObservation((CEdgeUiInput *)a1, 1);
            }
            *(_BYTE *)(a1 + 155) = 1;
            v9 = (v23 & 2) != 0;
LABEL_23:
            v20 = v25;
            if ( v25 )
            {
              v25 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
            }
            goto LABEL_25;
          }
        }
      }
    }
    if ( *(_BYTE *)(a1 + 160)
      || (*(int (__fastcall **)(__int64, __int64))(*(_QWORD *)v24 + 72LL))(v24, (a1 + 24) & -(__int64)(a1 != 0)) >= 0 )
    {
      v8 = 0;
      CEdgeUiInput::_SetInputObservation((CEdgeUiInput *)a1, 1);
      *(_BYTE *)(a1 + 158) = 1;
    }
    goto LABEL_23;
  }
LABEL_25:
  v21 = v24;
  if ( v24 )
  {
    v24 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
  }
LABEL_27:
  if ( *(_BYTE *)(a1 + 155) && !*(_BYTE *)(a1 + 156) )
  {
    EventTrack.cbSize = 24;
    EventTrack.dwFlags = 2;
    EventTrack.hwndTrack = *(HWND *)(a1 + 144);
    *(_QWORD *)&EventTrack.dwHoverTime = 0LL;
    if ( v9 )
    {
      EventTrack.dwFlags = 3;
      EventTrack.dwHoverTime = 150;
    }
    *(_BYTE *)(a1 + 156) = TrackMouseEvent(&EventTrack);
  }
  return (unsigned int)v8;
}
