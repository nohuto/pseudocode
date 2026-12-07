/*
 * XREFs of ?_OnAltTab@CMultitaskingViewHotKeyHandler@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z
 * Callers:
 *     ?OnMessage@CMultitaskingViewHotKeyHandler@@UEAAJI_K_J@Z
 * Callees:
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_ShouldShowMTVAltTab@CMultitaskingViewHotKeyHandler@@AEAA_NXZ
 *     ?_UnregisterHotKeys@CMultitaskingViewHotKeyHandler@@AEAAXXZ
 *     ?GetViewInFocus@CApplicationViewManager@@UEAAJPEAPEAUIApplicationView@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?QueueTask@CMultitaskingViewServiceProvider@@UEAAJPEAUIMultitaskingViewTaskCallback@@W4MultitaskingViewTaskOptions@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_7e7f8cd3e685741244f76c8bd4111764_::__lambda_7e7f8cd3e685741244f76c8bd4111764_
 *     MakeMultitaskingViewTaskCallback__lambda_7e7f8cd3e685741244f76c8bd4111764___
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CMultitaskingViewHotKeyHandler::_OnAltTab(CMultitaskingViewHotKeyHandler *a1, int a2)
{
  RTL_SRWLOCK *v4; // rbx
  __int64 (__fastcall *v5)(RTL_SRWLOCK *, PVOID *); // rdi
  __int64 v6; // rdi
  __int64 (__fastcall *v7)(__int64, _QWORD, GUID *, GUID *, __int64 *); // rbx
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rcx
  struct IApplicationView *v11; // rcx
  int MultitaskingViewTaskCallback__lambda_7e7f8cd3e685741244f76c8bd4111764; // eax
  __int64 v14; // rcx
  __int64 (__fastcall *v15)(__int64, IUnknown *, char); // rax
  int v16; // eax
  IUnknown *v17; // rcx
  __int64 v18; // rcx
  struct IApplicationView *v19; // rcx
  HWND WindowW; // rax
  HWND v21; // r14
  HWND WindowLongPtrW; // rbx
  HWND ForegroundWindow; // rdi
  __int64 v24; // rdi
  __int64 (__fastcall *v25)(__int64, HWND, __int64 *); // rbx
  int v26; // eax
  IUnknown *v27; // [rsp+30h] [rbp-30h] BYREF
  __int64 v28; // [rsp+38h] [rbp-28h] BYREF
  int v29; // [rsp+40h] [rbp-20h] BYREF
  __int64 v30; // [rsp+48h] [rbp-18h] BYREF
  __int64 v31[2]; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  struct IApplicationView *v33; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v34; // [rsp+A8h] [rbp+48h] BYREF

  if ( CMultitaskingViewHotKeyHandler::_ShouldShowMTVAltTab(a1) )
  {
    v33 = 0LL;
    v4 = (RTL_SRWLOCK *)*((_QWORD *)a1 + 6);
    v5 = (__int64 (__fastcall *)(RTL_SRWLOCK *, PVOID *))*((_QWORD *)v4->Ptr + 9);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v33);
    if ( v5 == CApplicationViewManager::GetViewInFocus )
    {
      CApplicationViewManager::GetViewInFocus(v4, (PVOID *)&v33);
    }
    else
    {
      v5(v4, (PVOID *)&v33);
    }
    if ( !v33 )
    {
      WindowW = FindWindowW(L"Shell_CortanaProxy", 0LL);
      v21 = WindowW;
      if ( WindowW )
      {
        WindowLongPtrW = (HWND)GetWindowLongPtrW(WindowW, 0);
        ForegroundWindow = GetForegroundWindow();
        if ( ForegroundWindow == WindowLongPtrW || ForegroundWindow == GetLastActivePopup(WindowLongPtrW) )
        {
          v28 = 0LL;
          v24 = *((_QWORD *)a1 + 6);
          v25 = *(__int64 (__fastcall **)(__int64, HWND, __int64 *))(*(_QWORD *)v24 + 48LL);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v28);
          v26 = v25(v24, v21, &v28);
          if ( v26 >= 0 )
          {
            Microsoft::WRL::ComPtr<IApplicationView>::operator=((__int64 *)&v33, &v28);
          }
          else
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              171LL,
              (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewhotkeyhandler.cpp",
              (const char *)(unsigned int)v26);
          }
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v28);
        }
      }
    }
    v34 = 0LL;
    v6 = *((_QWORD *)a1 + 4);
    v7 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, GUID *, __int64 *))(*(_QWORD *)v6 + 72LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
    v8 = v7(v6, 0LL, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, &v34);
    v9 = v8;
    if ( v8 >= 0 )
    {
      v29 = a2;
      v30 = v34;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v30);
      v31[0] = (__int64)v33;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v31);
      v27 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
      MultitaskingViewTaskCallback__lambda_7e7f8cd3e685741244f76c8bd4111764 = MakeMultitaskingViewTaskCallback__lambda_7e7f8cd3e685741244f76c8bd4111764_(
                                                                                (__int64 *)&v27,
                                                                                (__int64)&v29);
      v9 = MultitaskingViewTaskCallback__lambda_7e7f8cd3e685741244f76c8bd4111764;
      if ( MultitaskingViewTaskCallback__lambda_7e7f8cd3e685741244f76c8bd4111764 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          219LL,
          (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewhotkeyhandler.cpp",
          (const char *)(unsigned int)MultitaskingViewTaskCallback__lambda_7e7f8cd3e685741244f76c8bd4111764);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
        lambda_7e7f8cd3e685741244f76c8bd4111764_::__lambda_7e7f8cd3e685741244f76c8bd4111764_((__int64)&v29);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v33);
      }
      else
      {
        v14 = *((_QWORD *)a1 + 5);
        v15 = *(__int64 (__fastcall **)(__int64, IUnknown *, char))(*(_QWORD *)v14 + 24LL);
        if ( v15 == CMultitaskingViewServiceProvider::QueueTask )
        {
          v16 = CMultitaskingViewServiceProvider::QueueTask(v14, v27, 1);
        }
        else
        {
          v16 = v15(v14, v27, 1);
        }
        v9 = v16;
        if ( v16 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            222LL,
            (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewhotkeyhandler.cpp",
            (const char *)(unsigned int)v16);
        }
        v17 = v27;
        if ( v27 )
        {
          v27 = 0LL;
          ((void (__fastcall *)(IUnknown *))v17->lpVtbl->Release)(v17);
        }
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v31);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
        v18 = v34;
        if ( v34 )
        {
          v34 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
        }
        v19 = v33;
        if ( v33 )
        {
          v33 = 0LL;
          (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)v19 + 16LL))(v19);
        }
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        184LL,
        (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewhotkeyhandler.cpp",
        (const char *)(unsigned int)v8);
      v10 = v34;
      if ( v34 )
      {
        v34 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      }
      v11 = v33;
      if ( v33 )
      {
        v33 = 0LL;
        (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)v11 + 16LL))(v11);
      }
    }
    return v9;
  }
  else
  {
    CMultitaskingViewHotKeyHandler::_UnregisterHotKeys(a1);
    return 0LL;
  }
}
