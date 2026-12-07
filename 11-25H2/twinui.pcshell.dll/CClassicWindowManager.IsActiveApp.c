/*
 * XREFs of ?IsActiveApp@CClassicWindowManager@@UEAA_NPEAUHWND__@@@Z
 * Callers:
 *     ?_HandleMonitorRelatedNotificationForDesktopWindow@CApplicationManager@@AEAAXPEAUHWND__@@0_NW4ZBID@@@Z
 *     ?_TryPresentDesktopExperience@CApplicationManager@@AEAAXPEAUHWND__@@W4MODE_CHANGE_REASON@@PEAUIImmersiveMonitor@@@Z
 *     ?OnShellHookMessage@CApplicationManager@@UEAAJ_K_J@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsEqualByHWND@CClassicWindow@@UEBA_NPEAUHWND__@@@Z
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIClassicWindow@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=14
bool __fastcall CClassicWindowManager::IsActiveApp(CClassicWindowManager *this, HWND a2)
{
  HWND v2; // rsi
  _RTL_CRITICAL_SECTION *v4; // r13
  bool v5; // r14
  unsigned __int64 v6; // r12
  unsigned __int64 v7; // rdi
  __int64 (__fastcall *v8)(__int64, __int64, _QWORD *); // rdx
  __int64 (__fastcall ***v9)(__int64, __int64, CClassicWindow **); // rbx
  __int64 (__fastcall *v10)(__int64, __int64, CClassicWindow **); // rax
  int v11; // eax
  bool (__fastcall *v12)(HWND *, HWND); // rax
  bool IsEqualByHWND; // al
  int v14; // esi
  CClassicWindow *v15; // rcx
  int v16; // eax
  __int64 v17; // rcx
  __int64 (__fastcall ***v19)(__int64, __int64, __int64 *); // rcx
  __int64 (__fastcall *v20)(__int64, __int64, __int64 *); // rax
  int v21; // eax
  struct IUnknown *v22; // rbx
  int v23; // [rsp+38h] [rbp-10h]
  __int64 v24; // [rsp+90h] [rbp+48h] BYREF
  HWND v25; // [rsp+98h] [rbp+50h]
  CClassicWindow *v26; // [rsp+A0h] [rbp+58h] BYREF
  __int64 v27; // [rsp+A8h] [rbp+60h]

  v25 = a2;
  v2 = a2;
  v4 = (_RTL_CRITICAL_SECTION *)(((unsigned __int64)this + 64) & -(__int64)(this != (CClassicWindowManager *)72));
  v23 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)v4, 1);
  v5 = 0;
  v24 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
  v24 = 0LL;
  v27 = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  v8 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IClassicWindow>::QueryInterface;
  while ( v7 < *((_QWORD *)this + 16) )
  {
    v9 = *(__int64 (__fastcall ****)(__int64, __int64, CClassicWindow **))(*((_QWORD *)this + 15) + 8 * v7);
    if ( v9 )
    {
      ((void (__fastcall *)(__int64 (__fastcall ***)(__int64, __int64, CClassicWindow **), __int64 (__fastcall *)(__int64, __int64, _QWORD *)))(*v9)[1])(
        v9,
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IClassicWindow>::QueryInterface);
    }
    v26 = 0LL;
    v10 = **v9;
    if ( (char *)v10 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IClassicWindow>::QueryInterface )
    {
      v11 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IClassicWindow>::QueryInterface(
              (__int64)v9,
              (__int64)&GUID_71dafe9a_4f1f_4a1b_b6ed_fd273bc0ffee,
              &v26);
    }
    else
    {
      v11 = v10((__int64)v9, (__int64)&GUID_71dafe9a_4f1f_4a1b_b6ed_fd273bc0ffee, &v26);
    }
    if ( v11 >= 0
      && ((v12 = *(bool (__fastcall **)(HWND *, HWND))(*(_QWORD *)v26 + 192LL), v12 != CClassicWindow::IsEqualByHWND)
        ? (IsEqualByHWND = v12((HWND *)v26, v2))
        : (IsEqualByHWND = CClassicWindow::IsEqualByHWND((HWND *)v26, v2)),
          IsEqualByHWND) )
    {
      v14 = 0;
    }
    else
    {
      v14 = -1;
    }
    v15 = v26;
    if ( v26 )
    {
      v26 = 0LL;
      (*(void (__fastcall **)(CClassicWindow *))(*(_QWORD *)v15 + 16LL))(v15);
    }
    ((void (__fastcall *)(__int64 (__fastcall ***)(__int64, __int64, CClassicWindow **)))(*v9)[2])(v9);
    v8 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IClassicWindow>::QueryInterface;
    if ( !v14 )
    {
      v6 = v7;
      v16 = 0;
      goto LABEL_18;
    }
    ++v7;
    v2 = v25;
  }
  v16 = -2147319765;
LABEL_18:
  if ( v16 >= 0 )
  {
    v19 = *(__int64 (__fastcall ****)(__int64, __int64, __int64 *))(*((_QWORD *)this + 15) + 8 * v6);
    v20 = **v19;
    v21 = v20 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IClassicWindow>::QueryInterface
        ? Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IClassicWindow>::QueryInterface(
            (__int64)v19,
            (__int64)&GUID_71dafe9a_4f1f_4a1b_b6ed_fd273bc0ffee,
            &v24)
        : v20((__int64)v19, (__int64)&GUID_71dafe9a_4f1f_4a1b_b6ed_fd273bc0ffee, &v24);
    if ( v21 >= 0 )
    {
      if ( v6 )
      {
        v5 = 0;
        if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v24 + 160LL))(v24) )
        {
          v22 = *(struct IUnknown **)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v24 + 96LL))(v24);
          v25 = (HWND)v22;
          if ( v22 )
          {
            ((void (__fastcall *)(struct IUnknown *))v22->lpVtbl->AddRef)(v22);
            v5 = (unsigned int)SHIsSameObject(v22, **((struct IUnknown ***)this + 15)) != 0;
            ((void (__fastcall *)(struct IUnknown *))v22->lpVtbl->Release)(v22);
          }
        }
      }
      else
      {
        v5 = 1;
      }
    }
  }
  v17 = v24;
  if ( v24 )
  {
    v24 = 0LL;
    (*(void (__fastcall **)(__int64, __int64 (__fastcall *)(__int64, __int64, _QWORD *)))(*(_QWORD *)v17 + 16LL))(
      v17,
      v8);
  }
  if ( v23 >= 0 )
  {
    LeaveCriticalSection(v4);
  }
  return v5;
}
