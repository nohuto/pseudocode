/*
 * XREFs of ?UpdateLastActivatedTime@CClassicWindowManager@@UEAAJPEAUHWND__@@@Z
 * Callers:
 *     ?UpdateActivationTimestamps@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@AEAAXPEAUHWND__@@0@Z
 * Callees:
 *     ?IsEqualByHWND@CClassicWindow@@UEBA_NPEAUHWND__@@@Z
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIClassicWindow@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?SetActivationTime@CClassicWindow@@UEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall CClassicWindowManager::UpdateLastActivatedTime(CClassicWindowManager *this, HWND a2)
{
  unsigned __int64 v4; // r15
  unsigned __int64 i; // rdi
  __int64 (__fastcall ***v6)(__int64, __int64, CClassicWindow **); // rbx
  __int64 (__fastcall *v7)(__int64, __int64, CClassicWindow **); // rax
  int v8; // eax
  bool (__fastcall *v9)(HWND *, HWND); // rax
  bool IsEqualByHWND; // al
  int v11; // esi
  CClassicWindow *v12; // rcx
  int v13; // ebx
  __int64 (__fastcall ***v14)(__int64, __int64, CClassicWindow **); // rcx
  __int64 (__fastcall *v15)(__int64, __int64, CClassicWindow **); // rax
  int v16; // eax
  void (__fastcall *v17)(_FILETIME *); // rax
  CClassicWindow *v18; // rcx
  CClassicWindow *v20; // [rsp+70h] [rbp+40h] BYREF
  CClassicWindow *v21; // [rsp+78h] [rbp+48h] BYREF
  __int64 v22; // [rsp+80h] [rbp+50h]
  __int64 v23; // [rsp+88h] [rbp+58h]

  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  v21 = 0LL;
  v22 = 0LL;
  v4 = 0LL;
  for ( i = 0LL; i < *((_QWORD *)this + 14); ++i )
  {
    v23 = 0LL;
    v6 = *(__int64 (__fastcall ****)(__int64, __int64, CClassicWindow **))(*((_QWORD *)this + 13) + 8 * i);
    if ( v6 )
    {
      ((void (__fastcall *)(__int64 (__fastcall ***)(__int64, __int64, CClassicWindow **)))(*v6)[1])(v6);
    }
    v20 = 0LL;
    v7 = **v6;
    if ( (char *)v7 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IClassicWindow>::QueryInterface )
    {
      v8 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IClassicWindow>::QueryInterface(
             (__int64)v6,
             (__int64)&GUID_71dafe9a_4f1f_4a1b_b6ed_fd273bc0ffee,
             &v20);
    }
    else
    {
      v8 = v7((__int64)v6, (__int64)&GUID_71dafe9a_4f1f_4a1b_b6ed_fd273bc0ffee, &v20);
    }
    if ( v8 >= 0
      && ((v9 = *(bool (__fastcall **)(HWND *, HWND))(*(_QWORD *)v20 + 192LL), v9 != CClassicWindow::IsEqualByHWND)
        ? (IsEqualByHWND = v9((HWND *)v20, a2))
        : (IsEqualByHWND = CClassicWindow::IsEqualByHWND((HWND *)v20, a2)),
          IsEqualByHWND) )
    {
      v11 = 0;
    }
    else
    {
      v11 = -1;
    }
    v12 = v20;
    if ( v20 )
    {
      v20 = 0LL;
      (*(void (__fastcall **)(CClassicWindow *))(*(_QWORD *)v12 + 16LL))(v12);
    }
    ((void (__fastcall *)(__int64 (__fastcall ***)(__int64, __int64, CClassicWindow **)))(*v6)[2])(v6);
    if ( !v11 )
    {
      v4 = i;
      v13 = 0;
      goto LABEL_18;
    }
  }
  v13 = -2147319765;
LABEL_18:
  if ( v13 >= 0 )
  {
    v14 = *(__int64 (__fastcall ****)(__int64, __int64, CClassicWindow **))(*((_QWORD *)this + 13) + 8 * v4);
    v15 = **v14;
    v16 = (char *)v15 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IClassicWindow>::QueryInterface
        ? Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IClassicWindow>::QueryInterface(
            (__int64)v14,
            (__int64)&GUID_71dafe9a_4f1f_4a1b_b6ed_fd273bc0ffee,
            &v21)
        : v15((__int64)v14, (__int64)&GUID_71dafe9a_4f1f_4a1b_b6ed_fd273bc0ffee, &v21);
    v13 = v16;
    if ( v16 >= 0 )
    {
      v17 = *(void (__fastcall **)(_FILETIME *))(*(_QWORD *)v21 + 72LL);
      if ( v17 == CClassicWindow::SetActivationTime )
      {
        CClassicWindow::SetActivationTime((_FILETIME *)v21);
      }
      else
      {
        v17((_FILETIME *)v21);
      }
    }
  }
  ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  v18 = v21;
  if ( v21 )
  {
    v21 = 0LL;
    (*(void (__fastcall **)(CClassicWindow *))(*(_QWORD *)v18 + 16LL))(v18);
  }
  return (unsigned int)v13;
}
