/*
 * XREFs of ?GetClassicWindowOwner@CClassicWindowManager@@AEAA?AV?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@PEAUHWND__@@@Z
 * Callers:
 *     ?HandleCreation@CClassicWindowManager@@UEAA_NPEAUHWND__@@W4ZBID@@W4ClassicWindowCreationType@@PEAUIImmersiveMonitor@@W4ClassicWindowCreationOptions@@W4CLASSIC_WINDOW_ENSURE_REASONS@@PEA_N@Z
 *     ?HandleOwnerSwitch@CClassicWindowManager@@UEAA?AW4OWNER_SWITCH_RESULT@@PEAUOWNERSHIP_CHANGE_INFO@@@Z
 * Callees:
 *     ?IsEqualByHWND@CClassicWindow@@UEBA_NPEAUHWND__@@@Z
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIClassicWindow@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?ShouldShowInSwitchers@CClassicWindow@@UEBA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
CClassicWindow **__fastcall CClassicWindowManager::GetClassicWindowOwner(__int64 a1, CClassicWindow **a2, HWND a3)
{
  HWND v3; // rbx
  HWND i; // rsi
  unsigned __int64 v7; // r12
  unsigned __int64 j; // rdi
  __int64 (__fastcall ***v9)(__int64, __int64, CClassicWindow **); // rbx
  __int64 (__fastcall *v10)(__int64, __int64, CClassicWindow **); // rax
  int v11; // eax
  bool (__fastcall *v12)(HWND *, HWND); // rax
  bool IsEqualByHWND; // al
  int v14; // r15d
  CClassicWindow *v15; // rcx
  int v16; // eax
  CClassicWindow *v17; // rcx
  __int64 (__fastcall ***v19)(__int64, __int64, CClassicWindow **); // rcx
  __int64 (__fastcall *v20)(__int64, __int64, CClassicWindow **); // rax
  int v21; // eax
  __int64 v22; // r8
  __int64 v23; // r9
  char (__fastcall *v24)(CClassicWindow *, __int64, __int64, __int64); // rax
  char ShouldShowInSwitchers; // al
  CClassicWindow *v26; // rbx
  CClassicWindow *v27; // rdx
  CClassicWindow *v28; // [rsp+68h] [rbp+48h] BYREF
  HWND v29; // [rsp+70h] [rbp+50h]
  CClassicWindow *v30; // [rsp+78h] [rbp+58h] BYREF

  v29 = a3;
  v3 = a3;
  *a2 = 0LL;
  for ( i = GetWindow(a3, 4u); i; i = GetWindow(i, 4u) )
  {
    if ( i == v3 || *a2 )
    {
      break;
    }
    if ( IsWindowVisible(i) )
    {
      v28 = 0LL;
      v7 = 0LL;
      for ( j = 0LL; j < *(_QWORD *)(a1 + 200); ++j )
      {
        v9 = *(__int64 (__fastcall ****)(__int64, __int64, CClassicWindow **))(*(_QWORD *)(a1 + 192) + 8 * j);
        if ( v9 )
        {
          ((void (__fastcall *)(_QWORD))(*v9)[1])(*(_QWORD *)(*(_QWORD *)(a1 + 192) + 8 * j));
        }
        v30 = 0LL;
        v10 = **v9;
        if ( (char *)v10 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IClassicWindow>::QueryInterface )
        {
          v11 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IClassicWindow>::QueryInterface(
                  (__int64)v9,
                  (__int64)&GUID_71dafe9a_4f1f_4a1b_b6ed_fd273bc0ffee,
                  &v30);
        }
        else
        {
          v11 = v10((__int64)v9, (__int64)&GUID_71dafe9a_4f1f_4a1b_b6ed_fd273bc0ffee, &v30);
        }
        if ( v11 >= 0
          && ((v12 = *(bool (__fastcall **)(HWND *, HWND))(*(_QWORD *)v30 + 192LL), v12 != CClassicWindow::IsEqualByHWND)
            ? (IsEqualByHWND = v12((HWND *)v30, i))
            : (IsEqualByHWND = CClassicWindow::IsEqualByHWND((HWND *)v30, i)),
              IsEqualByHWND) )
        {
          v14 = 0;
        }
        else
        {
          v14 = -1;
        }
        v15 = v30;
        if ( v30 )
        {
          v30 = 0LL;
          (*(void (__fastcall **)(CClassicWindow *))(*(_QWORD *)v15 + 16LL))(v15);
        }
        ((void (__fastcall *)(__int64 (__fastcall ***)(__int64, __int64, CClassicWindow **)))(*v9)[2])(v9);
        if ( !v14 )
        {
          v7 = j;
          v16 = 0;
          goto LABEL_21;
        }
      }
      v16 = -2147319765;
LABEL_21:
      if ( v16 >= 0
        && ((v19 = *(__int64 (__fastcall ****)(__int64, __int64, CClassicWindow **))(*(_QWORD *)(a1 + 192) + 8 * v7),
             v20 = **v19,
             (char *)v20 != (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IClassicWindow>::QueryInterface)
          ? (v21 = v20((__int64)v19, (__int64)&GUID_71dafe9a_4f1f_4a1b_b6ed_fd273bc0ffee, &v28))
          : (v21 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IClassicWindow>::QueryInterface(
                     (__int64)v19,
                     (__int64)&GUID_71dafe9a_4f1f_4a1b_b6ed_fd273bc0ffee,
                     &v28)),
            v21 >= 0
         && ((v24 = *(char (__fastcall **)(CClassicWindow *, __int64, __int64, __int64))(*(_QWORD *)v28 + 128LL),
              v24 != CClassicWindow::ShouldShowInSwitchers)
           ? (ShouldShowInSwitchers = ((__int64 (*)(void))v24)())
           : (ShouldShowInSwitchers = CClassicWindow::ShouldShowInSwitchers(
                                        v28,
                                        (__int64)CClassicWindow::ShouldShowInSwitchers,
                                        v22,
                                        v23)),
             ShouldShowInSwitchers)) )
      {
        v17 = v28;
        if ( *a2 != v28 )
        {
          v26 = v28;
          if ( v28 )
          {
            (*(void (**)(void))(*(_QWORD *)v28 + 8LL))();
            v17 = v28;
          }
          v27 = *a2;
          *a2 = v26;
          if ( v27 )
          {
            (*(void (__fastcall **)(CClassicWindow *))(*(_QWORD *)v27 + 16LL))(v27);
            v17 = v28;
          }
        }
      }
      else
      {
        v17 = v28;
      }
      if ( v17 )
      {
        v28 = 0LL;
        (*(void (__fastcall **)(CClassicWindow *))(*(_QWORD *)v17 + 16LL))(v17);
      }
      v3 = v29;
    }
  }
  return a2;
}
