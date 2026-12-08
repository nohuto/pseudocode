/*
 * XREFs of ?CloseView@ApplicationViewHelpers@@YAJPEAUIApplicationView@@PEAUIImmersiveAppCrusher@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@@Z
 * Callers:
 *     ?_CloseView@CDesktopPositioner@@AEAAJPEAUIApplicationView@@@Z
 *     ?_CloseView@HolographicPositioner@@AEAAJPEAUIApplicationView@@@Z
 *     ?CloseApplicationView@KioskPositioner@@AEAAJPEAUIApplicationView@@@Z
 *     ?CloseSwitchItem@?QIXamlMultitaskingViewController@@XamlBaseViewController@@UE$AAAXPE$AAUISwitchItem@Multitasking@ComposableShell@Internal@Windows@@@Z
 *     ?CloseSwitchItem@CMultitaskingViewControllerBase@@UEAAXPEAUISwitchItem@@@Z
 *     ?CloseWinRTApplicationView@@YAXPEAUIWinRTApplicationView@@@Z
 *     ?CloseWinRTApplicationViewCorrelated@@YAJPEAUIWinRTApplicationView@@@Z
 *     ?HandleCloseWindow@SwitcherCommandingBridge@@AEAA?AUValueSet@Collections@Foundation@Windows@winrt@@AEBU?$IMapView@Uhstring@winrt@@UIInspectable@Foundation@Windows@2@@3456@@Z
 *     ?ProcessDrop@WindowArrangementView@@AEAAJW4DropLocation@WindowArrangementViewDragData@@@Z
 *     ?SetViewStateForDesiredAppState@FullScreenPositioner@@UEAAJPEAUIApplicationView@@W4APPLICATION_DESIRED_STATE@@@Z
 *     ?SetViewStateForDesiredAppState@TabletModePositioner@@UEAAJPEAUIApplicationView@@W4APPLICATION_DESIRED_STATE@@@Z
 *     ?SetViewStateForDesiredAppState@VoiceAssistantPositioner@@UEAAJPEAUIApplicationView@@W4APPLICATION_DESIRED_STATE@@@Z
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IEAAKXZ
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_1a5eae780b6c1663d254d797c20a7e0a_::__lambda_1a5eae780b6c1663d254d797c20a7e0a_
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1a5eae780b6c1663d254d797c20a7e0a_____lambda_1a5eae780b6c1663d254d797c20a7e0a___
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ApplicationViewHelpers::CloseView(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *),
        IUnknown *a2,
        int a3,
        int a4,
        int a5)
{
  __int64 (__fastcall *v9)(_QWORD, GUID *, __int64 *); // rbx
  CWin32ApplicationView **v10; // rax
  int v11; // eax
  int v12; // ebx
  __int64 v13; // r9
  __int64 v14; // rdx
  __int64 (__fastcall *v15)(_QWORD, GUID *, __int64 *); // rbx
  __int64 *v16; // rax
  int v17; // eax
  IUnknownVtbl *lpVtbl; // rbx
  __int64 (__fastcall *v19)(IUnknownVtbl *, __int64 *); // rdi
  int v20; // eax
  int v21; // eax
  volatile signed __int32 **v22; // rax
  __int64 v23; // rbx
  HWND v24; // rcx
  DWORD CurrentThreadId; // eax
  __int64 v27; // [rsp+30h] [rbp-50h] BYREF
  HWND hwnd; // [rsp+38h] [rbp-48h] BYREF
  struct IUnknown v29; // [rsp+40h] [rbp-40h] BYREF
  CWin32ApplicationView *v30; // [rsp+48h] [rbp-38h] BYREF
  volatile signed __int32 *v31; // [rsp+50h] [rbp-30h] BYREF
  __int64 v32; // [rsp+58h] [rbp-28h] BYREF
  __int64 v33; // [rsp+60h] [rbp-20h] BYREF
  int v34; // [rsp+68h] [rbp-18h]
  int v35; // [rsp+6Ch] [rbp-14h]
  int v36; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]
  __int64 pvAttribute; // [rsp+A0h] [rbp+20h] BYREF

  v30 = 0LL;
  v29.lpVtbl = 0LL;
  v9 = **a1;
  v10 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IWin32ApplicationView>>(&v30);
  if ( (int)v9(a1, &GUID_f3527610_c76d_4316_ac8e_28651acf3df3, (__int64 *)v10) >= 0 )
  {
    hwnd = 0LL;
    v11 = (*(__int64 (__fastcall **)(CWin32ApplicationView *, HWND *))(*(_QWORD *)v30 + 24LL))(v30, &hwnd);
    v12 = v11;
    if ( v11 < 0 )
    {
      v13 = (unsigned int)v11;
      v14 = 132LL;
LABEL_12:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v14,
        (__int64)"shell\\twinui\\applicationviewhelper\\applicationviewhelpers.cpp",
        (const char *)v13);
      goto LABEL_23;
    }
    if ( (a5 & 1) != 0 )
    {
      LODWORD(pvAttribute) = 1;
      DwmSetWindowAttribute(hwnd, 3u, &pvAttribute, 4u);
    }
    PostMessageW(hwnd, 0x112u, 0xF060uLL, 0LL);
    goto LABEL_9;
  }
  v15 = **a1;
  v16 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>>(&v29);
  v17 = v15(a1, &GUID_d8b456d0_bec6_4f57_bb1d_50559a14384b, v16);
  if ( v17 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      148LL,
      (__int64)"shell\\twinui\\applicationviewhelper\\applicationviewhelpers.cpp",
      (const char *)(unsigned int)v17);
LABEL_9:
    v12 = 0;
    goto LABEL_23;
  }
  if ( !a2 )
  {
    v12 = -2147019873;
    v13 = 2147947423LL;
    v14 = 150LL;
    goto LABEL_12;
  }
  pvAttribute = 0LL;
  lpVtbl = v29.lpVtbl;
  v19 = (__int64 (__fastcall *)(IUnknownVtbl *, __int64 *))*((_QWORD *)v29.lpVtbl->QueryInterface + 3);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&pvAttribute);
  v20 = v19(lpVtbl, &pvAttribute);
  v12 = v20;
  if ( v20 >= 0 )
  {
    v27 = 0LL;
    v21 = CMarshaledInterface::Marshal(&v27, &GUID_103231ae_04cb_4e5e_b63d_e3ce47cd0f0a, a2, 2);
    v12 = v21;
    if ( v21 >= 0 )
    {
      v32 = v27;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v32);
      v33 = pvAttribute;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v33);
      v34 = a3;
      v35 = a4;
      v36 = a5;
      v22 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1a5eae780b6c1663d254d797c20a7e0a_____lambda_1a5eae780b6c1663d254d797c20a7e0a___(
              (volatile signed __int32 **)&hwnd,
              (__int64)&v32);
      v23 = (__int64)*v22;
      v31 = *v22;
      *v22 = 0LL;
      v24 = hwnd;
      if ( hwnd )
      {
        hwnd = 0LL;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release((volatile signed __int32 *)v24);
      }
      CurrentThreadId = GetCurrentThreadId();
      v12 = SHTaskPoolQueueTask(1LL, 0LL, CurrentThreadId, 0LL, v23, 0LL);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v31);
      lambda_1a5eae780b6c1663d254d797c20a7e0a_::__lambda_1a5eae780b6c1663d254d797c20a7e0a_(&v32);
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          168LL,
          (__int64)"shell\\twinui\\applicationviewhelper\\applicationviewhelpers.cpp",
          (const char *)(unsigned int)v12);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        160LL,
        (__int64)"shell\\twinui\\applicationviewhelper\\applicationviewhelpers.cpp",
        (const char *)(unsigned int)v21);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      153LL,
      (__int64)"shell\\twinui\\applicationviewhelper\\applicationviewhelpers.cpp",
      (const char *)(unsigned int)v20);
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&pvAttribute);
LABEL_23:
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v29);
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v30);
  return (unsigned int)v12;
}
