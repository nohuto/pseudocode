/*
 * XREFs of ?GetApplicationViewWindow@CClassicWindowManager@@UEAAPEAUHWND__@@PEAU2@@Z
 * Callers:
 *     ?_HandleActivation2@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@W4MODE_CHANGE_REASON@@@Z
 * Callees:
 *     ?IsEqualByHWND@CClassicWindow@@UEBA_NPEAUHWND__@@@Z
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIClassicWindow@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall CClassicWindowManager::GetApplicationViewWindow(CClassicWindowManager *this, HWND a2)
{
  HWND Window; // rsi
  __int64 v4; // r15
  unsigned __int64 v5; // r12
  unsigned __int64 i; // rdi
  __int64 (__fastcall ***v7)(__int64, __int64, CClassicWindow **); // rbx
  __int64 (__fastcall *v8)(__int64, __int64, CClassicWindow **); // rax
  int v9; // eax
  bool (__fastcall *v10)(HWND *, HWND); // rax
  bool IsEqualByHWND; // al
  int v12; // r14d
  CClassicWindow *v13; // rcx
  int v14; // eax
  __int64 v15; // rcx
  __int64 (__fastcall ***v17)(__int64, __int64, __int64 *); // rcx
  __int64 (__fastcall *v18)(__int64, __int64, __int64 *); // rax
  int v19; // eax
  __int64 v20; // [rsp+78h] [rbp+48h] BYREF
  CClassicWindow *v21; // [rsp+80h] [rbp+50h] BYREF
  __int64 v22; // [rsp+88h] [rbp+58h]

  Window = a2;
  v4 = 0LL;
  while ( Window )
  {
    if ( v4 )
    {
      break;
    }
    v20 = 0LL;
    v22 = 0LL;
    v5 = 0LL;
    for ( i = 0LL; i < *((_QWORD *)this + 16); ++i )
    {
      v7 = *(__int64 (__fastcall ****)(__int64, __int64, CClassicWindow **))(*((_QWORD *)this + 15) + 8 * i);
      if ( v7 )
      {
        ((void (__fastcall *)(__int64 (__fastcall ***)(__int64, __int64, CClassicWindow **)))(*v7)[1])(v7);
      }
      v21 = 0LL;
      v8 = **v7;
      if ( (char *)v8 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IClassicWindow>::QueryInterface )
      {
        v9 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IClassicWindow>::QueryInterface(
               (__int64)v7,
               (__int64)&GUID_71dafe9a_4f1f_4a1b_b6ed_fd273bc0ffee,
               &v21);
      }
      else
      {
        v9 = v8((__int64)v7, (__int64)&GUID_71dafe9a_4f1f_4a1b_b6ed_fd273bc0ffee, &v21);
      }
      if ( v9 >= 0
        && ((v10 = *(bool (__fastcall **)(HWND *, HWND))(*(_QWORD *)v21 + 192LL), v10 != CClassicWindow::IsEqualByHWND)
          ? (IsEqualByHWND = v10((HWND *)v21, Window))
          : (IsEqualByHWND = CClassicWindow::IsEqualByHWND((HWND *)v21, Window)),
            IsEqualByHWND) )
      {
        v12 = 0;
      }
      else
      {
        v12 = -1;
      }
      v13 = v21;
      if ( v21 )
      {
        v21 = 0LL;
        (*(void (__fastcall **)(CClassicWindow *))(*(_QWORD *)v13 + 16LL))(v13);
      }
      ((void (__fastcall *)(__int64 (__fastcall ***)(__int64, __int64, CClassicWindow **)))(*v7)[2])(v7);
      if ( !v12 )
      {
        v5 = i;
        v14 = 0;
        goto LABEL_20;
      }
    }
    v14 = -2147319765;
LABEL_20:
    if ( v14 >= 0 )
    {
      v17 = *(__int64 (__fastcall ****)(__int64, __int64, __int64 *))(*((_QWORD *)this + 15) + 8 * v5);
      v18 = **v17;
      v19 = v18 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IClassicWindow>::QueryInterface
          ? Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IClassicWindow>::QueryInterface(
              (__int64)v17,
              (__int64)&GUID_71dafe9a_4f1f_4a1b_b6ed_fd273bc0ffee,
              &v20)
          : v18((__int64)v17, (__int64)&GUID_71dafe9a_4f1f_4a1b_b6ed_fd273bc0ffee, &v20);
      if ( v19 >= 0 && (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v20 + 128LL))(v20) )
      {
        v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v20 + 24LL))(v20);
      }
    }
    Window = GetWindow(Window, 4u);
    v15 = v20;
    if ( v20 )
    {
      v20 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
  }
  return v4;
}
