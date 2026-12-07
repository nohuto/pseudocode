/*
 * XREFs of ?SetCloak@CClassicWindowManager@@UEAAJPEAUHWND__@@HW4_SET_CLOAK_OPTIONS@@@Z
 * Callers:
 *     ?v_SetCloak@CWin32ApplicationView@@EEAAJW4APPLICATION_VIEW_CLOAK_TYPE@@H@Z
 * Callees:
 *     ?IsEqualByHWND@CClassicWindow@@UEBA_NPEAUHWND__@@@Z
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIClassicWindow@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?SetShellCloak@CPrivilegedPresentationOperations@@EEAAJPEAUHWND__@@W4__MIDL___MIDL_itf_privilegedoperations_0000_0002_0001@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall CClassicWindowManager::SetCloak(__int64 a1, HWND a2, int a3, char a4)
{
  unsigned __int64 v8; // r12
  unsigned __int64 i; // rdi
  __int64 (__fastcall ***v10)(__int64, __int64, CClassicWindow **); // rbx
  __int64 (__fastcall *v11)(__int64, __int64, CClassicWindow **); // rax
  int v12; // eax
  bool (__fastcall *v13)(HWND *, HWND); // rax
  bool IsEqualByHWND; // al
  int v15; // esi
  CClassicWindow *v16; // rcx
  int v17; // ebx
  __int64 v18; // rcx
  _QWORD **v20; // rcx
  __int64 (__fastcall *v21)(__int64, __int64, _QWORD *); // rax
  int v22; // eax
  PVOID Ptr; // rcx
  __int64 (__fastcall *v24)(__int64, __int64, int); // rax
  _BOOL8 v25; // r8
  int v26; // eax
  CClassicWindow *v27; // [rsp+20h] [rbp-30h] BYREF
  _QWORD v28[5]; // [rsp+28h] [rbp-28h] BYREF

  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  v28[0] = 0LL;
  if ( (a4 & 1) == 0 )
  {
    goto LABEL_26;
  }
  v28[0] = 0LL;
  v28[1] = 0LL;
  v8 = 0LL;
  for ( i = 0LL; i < *(_QWORD *)(a1 + 104); ++i )
  {
    v28[2] = 0LL;
    v10 = *(__int64 (__fastcall ****)(__int64, __int64, CClassicWindow **))(*(_QWORD *)(a1 + 96) + 8 * i);
    v28[3] = v10;
    if ( v10 )
    {
      ((void (__fastcall *)(__int64 (__fastcall ***)(__int64, __int64, CClassicWindow **)))(*v10)[1])(v10);
    }
    v27 = 0LL;
    v11 = **v10;
    if ( (char *)v11 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IClassicWindow>::QueryInterface )
    {
      v12 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IClassicWindow>::QueryInterface(
              (__int64)v10,
              (__int64)&GUID_71dafe9a_4f1f_4a1b_b6ed_fd273bc0ffee,
              &v27);
    }
    else
    {
      v12 = v11((__int64)v10, (__int64)&GUID_71dafe9a_4f1f_4a1b_b6ed_fd273bc0ffee, &v27);
    }
    if ( v12 >= 0
      && ((v13 = *(bool (__fastcall **)(HWND *, HWND))(*(_QWORD *)v27 + 192LL), v13 != CClassicWindow::IsEqualByHWND)
        ? (IsEqualByHWND = v13((HWND *)v27, a2))
        : (IsEqualByHWND = CClassicWindow::IsEqualByHWND((HWND *)v27, a2)),
          IsEqualByHWND) )
    {
      v15 = 0;
    }
    else
    {
      v15 = -1;
    }
    v16 = v27;
    if ( v27 )
    {
      v27 = 0LL;
      (*(void (__fastcall **)(CClassicWindow *))(*(_QWORD *)v16 + 16LL))(v16);
    }
    ((void (__fastcall *)(__int64 (__fastcall ***)(__int64, __int64, CClassicWindow **)))(*v10)[2])(v10);
    if ( !v15 )
    {
      v8 = i;
      v17 = 0;
      goto LABEL_19;
    }
  }
  v17 = -2147319765;
LABEL_19:
  if ( v17 >= 0 )
  {
    v20 = *(_QWORD ***)(*(_QWORD *)(a1 + 96) + 8 * v8);
    v21 = (__int64 (__fastcall *)(__int64, __int64, _QWORD *))**v20;
    v22 = v21 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IClassicWindow>::QueryInterface
        ? Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IClassicWindow>::QueryInterface(
            (__int64)v20,
            (__int64)&GUID_71dafe9a_4f1f_4a1b_b6ed_fd273bc0ffee,
            v28)
        : v21((__int64)v20, (__int64)&GUID_71dafe9a_4f1f_4a1b_b6ed_fd273bc0ffee, v28);
    v17 = v22;
    if ( v22 >= 0 )
    {
LABEL_26:
      Ptr = CApplicationManagerUtility::g_pIAMGlobals[17].Ptr;
      v24 = *(__int64 (__fastcall **)(__int64, __int64, int))(*(_QWORD *)Ptr + 24LL);
      v25 = a3 != 0;
      if ( v24 == CPrivilegedPresentationOperations::SetShellCloak )
      {
        v26 = CPrivilegedPresentationOperations::SetShellCloak((__int64)Ptr, (__int64)a2, v25);
      }
      else
      {
        v26 = v24((__int64)Ptr, (__int64)a2, v25);
      }
      v17 = v26;
    }
  }
  ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  v18 = v28[0];
  if ( v28[0] )
  {
    v28[0] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
  }
  return (unsigned int)v17;
}
