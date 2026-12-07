/*
 * XREFs of ?RecomputeOwner@CClassicWindowManager@@AEAAXPEAUIClassicWindow@@@Z
 * Callers:
 *     ?_ChangeWindowType@CClassicWindowManager@@AEAA?AW4WindowChangeFlags@@PEAUIClassicWindow@@W42@@Z
 *     ?_CheckPseudoTrayAndChangeWindowType@CClassicWindowManager@@AEAA?AW4WindowChangeFlags@@PEAUIClassicWindow@@W42@@Z
 *     CClassicWindowManager::ForEachWindow__lambda_4ba8724d16ead783db38b79f3bb71832___
 *     CClassicWindowManager::ForEachWindow__lambda_b1712e7e691d8bb114c04e91018acc0d___
 * Callees:
 *     ?IsEqualByHWND@CClassicWindow@@UEBA_NPEAUHWND__@@@Z
 *     ?IsOwned@CClassicWindow@@UEBA_NXZ
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIClassicWindow@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?SetOwner@CClassicWindow@@UEAAXPEAUIClassicWindow@@@Z
 *     ?ShouldShowInSwitchers@CClassicWindow@@UEBA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
void __fastcall CClassicWindowManager::RecomputeOwner(CClassicWindowManager *this, struct IClassicWindow *a2)
{
  CClassicWindowManager *v3; // rdi
  bool (__fastcall *v4)(CClassicWindow *); // rax
  bool IsOwned; // al
  void (__fastcall *v6)(CClassicWindow *, struct IClassicWindow *, __int64, __int64); // r14
  HWND v7; // r12
  CClassicWindow *v8; // rbx
  __int64 v9; // r8
  __int64 v10; // r9
  HWND Window; // r15
  unsigned __int64 v12; // r13
  unsigned __int64 i; // r14
  __int64 (__fastcall ***v14)(__int64, __int64, CClassicWindow **); // rdi
  __int64 (__fastcall *v15)(__int64, __int64, CClassicWindow **); // rax
  int v16; // eax
  bool (__fastcall *v17)(HWND *, HWND); // rax
  bool IsEqualByHWND; // al
  int v19; // r12d
  CClassicWindow *v20; // rcx
  int v21; // eax
  CClassicWindow *v22; // rcx
  __int64 (__fastcall ***v23)(__int64, __int64, CClassicWindow **); // rcx
  __int64 (__fastcall *v24)(__int64, __int64, CClassicWindow **); // rax
  int v25; // eax
  __int64 v26; // r8
  __int64 v27; // r9
  char (__fastcall *v28)(CClassicWindow *, __int64, __int64, __int64); // rax
  char ShouldShowInSwitchers; // al
  void (__fastcall *v30)(CClassicWindow *, struct IClassicWindow *, __int64, __int64); // [rsp+20h] [rbp-18h]
  CClassicWindow *v32; // [rsp+88h] [rbp+50h] BYREF
  CClassicWindow *v33; // [rsp+90h] [rbp+58h] BYREF
  HWND v34; // [rsp+98h] [rbp+60h]

  v3 = this;
  v4 = *(bool (__fastcall **)(CClassicWindow *))(*(_QWORD *)a2 + 160LL);
  if ( v4 == CClassicWindow::IsOwned )
  {
    IsOwned = CClassicWindow::IsOwned(a2);
  }
  else
  {
    IsOwned = v4(a2);
  }
  if ( !IsOwned )
  {
    return;
  }
  v6 = *(void (__fastcall **)(CClassicWindow *, struct IClassicWindow *, __int64, __int64))(*(_QWORD *)a2 + 104LL);
  v30 = v6;
  v7 = (HWND)(*(__int64 (__fastcall **)(struct IClassicWindow *))(*(_QWORD *)a2 + 24LL))(a2);
  v34 = v7;
  v8 = 0LL;
  Window = GetWindow(v7, 4u);
  if ( !Window )
  {
    goto LABEL_31;
  }
  while ( Window != v7 && !v8 )
  {
    if ( IsWindowVisible(Window) )
    {
      v32 = 0LL;
      v12 = 0LL;
      for ( i = 0LL; i < *((_QWORD *)v3 + 25); ++i )
      {
        v14 = *(__int64 (__fastcall ****)(__int64, __int64, CClassicWindow **))(*((_QWORD *)v3 + 24) + 8 * i);
        if ( v14 )
        {
          ((void (__fastcall *)(__int64 (__fastcall ***)(__int64, __int64, CClassicWindow **)))(*v14)[1])(v14);
        }
        v33 = 0LL;
        v15 = **v14;
        if ( (char *)v15 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IClassicWindow>::QueryInterface )
        {
          v16 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IClassicWindow>::QueryInterface(
                  (__int64)v14,
                  (__int64)&GUID_71dafe9a_4f1f_4a1b_b6ed_fd273bc0ffee,
                  &v33);
        }
        else
        {
          v16 = v15((__int64)v14, (__int64)&GUID_71dafe9a_4f1f_4a1b_b6ed_fd273bc0ffee, &v33);
        }
        if ( v16 >= 0
          && ((v17 = *(bool (__fastcall **)(HWND *, HWND))(*(_QWORD *)v33 + 192LL), v17 != CClassicWindow::IsEqualByHWND)
            ? (IsEqualByHWND = v17((HWND *)v33, Window))
            : (IsEqualByHWND = CClassicWindow::IsEqualByHWND((HWND *)v33, Window)),
              IsEqualByHWND) )
        {
          v19 = 0;
        }
        else
        {
          v19 = -1;
        }
        v20 = v33;
        if ( v33 )
        {
          v33 = 0LL;
          (*(void (__fastcall **)(CClassicWindow *))(*(_QWORD *)v20 + 16LL))(v20);
        }
        ((void (__fastcall *)(__int64 (__fastcall ***)(__int64, __int64, CClassicWindow **)))(*v14)[2])(v14);
        v3 = this;
        if ( !v19 )
        {
          v12 = i;
          v21 = 0;
          goto LABEL_24;
        }
      }
      v21 = -2147319765;
LABEL_24:
      if ( v21 >= 0
        && ((v23 = *(__int64 (__fastcall ****)(__int64, __int64, CClassicWindow **))(*((_QWORD *)v3 + 24) + 8 * v12),
             v24 = **v23,
             (char *)v24 != (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IClassicWindow>::QueryInterface)
          ? (v25 = v24((__int64)v23, (__int64)&GUID_71dafe9a_4f1f_4a1b_b6ed_fd273bc0ffee, &v32))
          : (v25 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IClassicWindow>::QueryInterface(
                     (__int64)v23,
                     (__int64)&GUID_71dafe9a_4f1f_4a1b_b6ed_fd273bc0ffee,
                     &v32)),
            v25 >= 0
         && ((v28 = *(char (__fastcall **)(CClassicWindow *, __int64, __int64, __int64))(*(_QWORD *)v32 + 128LL),
              v28 != CClassicWindow::ShouldShowInSwitchers)
           ? (ShouldShowInSwitchers = ((__int64 (*)(void))v28)())
           : (ShouldShowInSwitchers = CClassicWindow::ShouldShowInSwitchers(
                                        v32,
                                        (__int64)CClassicWindow::ShouldShowInSwitchers,
                                        v26,
                                        v27)),
             ShouldShowInSwitchers)) )
      {
        v22 = v32;
        if ( v32 )
        {
          v8 = v32;
          (*(void (__fastcall **)(CClassicWindow *))(*(_QWORD *)v32 + 8LL))(v32);
          goto LABEL_25;
        }
      }
      else
      {
LABEL_25:
        v22 = v32;
      }
      if ( v22 )
      {
        v32 = 0LL;
        (*(void (__fastcall **)(CClassicWindow *))(*(_QWORD *)v22 + 16LL))(v22);
      }
      v7 = v34;
    }
    Window = GetWindow(Window, 4u);
    if ( !Window )
    {
      break;
    }
  }
  v6 = v30;
LABEL_31:
  if ( v6 == CClassicWindow::SetOwner )
  {
    CClassicWindow::SetOwner(a2, v8, v9, v10);
  }
  else
  {
    ((void (__fastcall *)(struct IClassicWindow *, CClassicWindow *))v6)(a2, v8);
  }
  if ( v8 )
  {
    (*(void (__fastcall **)(CClassicWindow *))(*(_QWORD *)v8 + 16LL))(v8);
  }
}
