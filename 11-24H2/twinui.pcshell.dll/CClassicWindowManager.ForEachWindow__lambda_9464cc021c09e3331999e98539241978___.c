/*
 * XREFs of CClassicWindowManager::ForEachWindow__lambda_9464cc021c09e3331999e98539241978___
 * Callers:
 *     ?_ChangeWindowType@CClassicWindowManager@@AEAA?AW4WindowChangeFlags@@PEAUIClassicWindow@@W42@@Z
 *     ?_CheckPseudoTrayAndChangeWindowType@CClassicWindowManager@@AEAA?AW4WindowChangeFlags@@PEAUIClassicWindow@@W42@@Z
 * Callees:
 *     ?GetOwner@CClassicWindow@@UEBAAEBV?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@XZ
 *     ?IsEqualByHWND@CClassicWindow@@UEBA_NPEAUHWND__@@@Z
 *     ?IsOwned@CClassicWindow@@UEBA_NXZ
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIClassicWindow@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?SetOwner@CClassicWindow@@UEAAXPEAUIClassicWindow@@@Z
 *     ?ShouldShowInSwitchers@CClassicWindow@@UEBA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
char __fastcall CClassicWindowManager::ForEachWindow__lambda_9464cc021c09e3331999e98539241978___(
        __int64 a1,
        __int64 **a2)
{
  __int64 **v2; // r15
  __int64 v3; // rax
  unsigned __int64 v4; // r14
  unsigned __int64 v5; // rsi
  __int64 *v6; // rdi
  CClassicWindow *v7; // rbx
  __int64 v8; // rdi
  __int64 (__fastcall *v9)(__int64); // rax
  _QWORD *Owner; // rax
  CClassicWindow ***v11; // rcx
  CClassicWindow **v12; // rdi
  bool (__fastcall *v13)(CClassicWindow *); // rax
  void (__fastcall *v15)(CClassicWindow *, struct IClassicWindow *, __int64, __int64); // r14
  HWND v16; // r15
  CClassicWindow *v17; // rsi
  __int64 v18; // r8
  __int64 v19; // r9
  HWND Window; // r12
  unsigned __int64 v22; // r13
  unsigned __int64 i; // r14
  __int64 (__fastcall ***v24)(__int64, __int64, CClassicWindow **); // rdi
  __int64 (__fastcall *v25)(__int64, __int64, CClassicWindow **); // rax
  int v26; // eax
  bool (__fastcall *v27)(HWND *, HWND); // rax
  bool IsEqualByHWND; // al
  int v29; // r15d
  CClassicWindow *v30; // rcx
  int v31; // eax
  CClassicWindow *v32; // rcx
  __int64 (__fastcall ***v33)(__int64, __int64, CClassicWindow **); // rcx
  __int64 (__fastcall *v34)(__int64, __int64, CClassicWindow **); // rax
  int v35; // eax
  __int64 v36; // r8
  __int64 v37; // r9
  char (__fastcall *v38)(CClassicWindow *, __int64, __int64, __int64); // rax
  char ShouldShowInSwitchers; // al
  CClassicWindow **v40; // [rsp+20h] [rbp-38h]
  __int64 v41; // [rsp+28h] [rbp-30h]
  HWND v42; // [rsp+30h] [rbp-28h]
  void (__fastcall *v43)(CClassicWindow *, struct IClassicWindow *, __int64, __int64); // [rsp+38h] [rbp-20h]
  unsigned __int64 v44; // [rsp+40h] [rbp-18h]
  CClassicWindow *v47; // [rsp+B0h] [rbp+58h] BYREF
  CClassicWindow *v48; // [rsp+B8h] [rbp+60h] BYREF

  v2 = a2;
  v3 = a1;
  v4 = *(_QWORD *)(a1 + 200);
  v44 = v4;
  v5 = 0LL;
  v41 = 0LL;
  if ( !v4 )
  {
    return 1;
  }
  v6 = *a2;
  do
  {
    v7 = *(CClassicWindow **)(*(_QWORD *)(v3 + 192) + 8 * v5);
    if ( v7 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v7 + 8LL))(*(_QWORD *)(*(_QWORD *)(v3 + 192) + 8 * v5));
    }
    v8 = *v6;
    v9 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 96LL);
    if ( v9 == CClassicWindow::GetOwner )
    {
      Owner = (_QWORD *)CClassicWindow::GetOwner((__int64)v7);
    }
    else
    {
      Owner = (_QWORD *)v9((__int64)v7);
    }
    if ( *Owner != v8 )
    {
      goto LABEL_22;
    }
    v11 = (CClassicWindow ***)v2[1];
    if ( **v11 )
    {
      if ( v7 == **v11 )
      {
        goto LABEL_22;
      }
    }
    v12 = v11[1];
    v40 = v12;
    v13 = *(bool (__fastcall **)(CClassicWindow *))(*(_QWORD *)v7 + 160LL);
    if ( !(v13 == CClassicWindow::IsOwned ? CClassicWindow::IsOwned(v7) : v13(v7)) )
    {
      goto LABEL_22;
    }
    v15 = *(void (__fastcall **)(CClassicWindow *, struct IClassicWindow *, __int64, __int64))(*(_QWORD *)v7 + 104LL);
    v43 = v15;
    v16 = (HWND)(*(__int64 (__fastcall **)(CClassicWindow *))(*(_QWORD *)v7 + 24LL))(v7);
    v42 = v16;
    v17 = 0LL;
    Window = GetWindow(v16, 4u);
    if ( !Window )
    {
      goto LABEL_17;
    }
    while ( Window != v16 && !v17 )
    {
      if ( IsWindowVisible(Window) )
      {
        v47 = 0LL;
        v22 = 0LL;
        for ( i = 0LL; i < (unsigned __int64)v12[25]; ++i )
        {
          v24 = (__int64 (__fastcall ***)(__int64, __int64, CClassicWindow **))*((_QWORD *)v12[24] + i);
          if ( v24 )
          {
            ((void (__fastcall *)(__int64 (__fastcall ***)(__int64, __int64, CClassicWindow **)))(*v24)[1])(v24);
          }
          v48 = 0LL;
          v25 = **v24;
          if ( (char *)v25 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IClassicWindow>::QueryInterface )
          {
            v26 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IClassicWindow>::QueryInterface(
                    (__int64)v24,
                    (__int64)&GUID_71dafe9a_4f1f_4a1b_b6ed_fd273bc0ffee,
                    &v48);
          }
          else
          {
            v26 = v25((__int64)v24, (__int64)&GUID_71dafe9a_4f1f_4a1b_b6ed_fd273bc0ffee, &v48);
          }
          if ( v26 >= 0
            && ((v27 = *(bool (__fastcall **)(HWND *, HWND))(*(_QWORD *)v48 + 192LL),
                 v27 != CClassicWindow::IsEqualByHWND)
              ? (IsEqualByHWND = v27((HWND *)v48, Window))
              : (IsEqualByHWND = CClassicWindow::IsEqualByHWND((HWND *)v48, Window)),
                IsEqualByHWND) )
          {
            v29 = 0;
          }
          else
          {
            v29 = -1;
          }
          v30 = v48;
          if ( v48 )
          {
            v48 = 0LL;
            (*(void (__fastcall **)(CClassicWindow *))(*(_QWORD *)v30 + 16LL))(v30);
          }
          ((void (__fastcall *)(__int64 (__fastcall ***)(__int64, __int64, CClassicWindow **)))(*v24)[2])(v24);
          v12 = v40;
          if ( !v29 )
          {
            v22 = i;
            v31 = 0;
            goto LABEL_44;
          }
        }
        v31 = -2147319765;
LABEL_44:
        if ( v31 >= 0
          && ((v33 = (__int64 (__fastcall ***)(__int64, __int64, CClassicWindow **))*((_QWORD *)v12[24] + v22),
               v34 = **v33,
               (char *)v34 != (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IClassicWindow>::QueryInterface)
            ? (v35 = v34((__int64)v33, (__int64)&GUID_71dafe9a_4f1f_4a1b_b6ed_fd273bc0ffee, &v47))
            : (v35 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IClassicWindow>::QueryInterface(
                       (__int64)v33,
                       (__int64)&GUID_71dafe9a_4f1f_4a1b_b6ed_fd273bc0ffee,
                       &v47)),
              v35 >= 0
           && ((v38 = *(char (__fastcall **)(CClassicWindow *, __int64, __int64, __int64))(*(_QWORD *)v47 + 128LL),
                v38 != CClassicWindow::ShouldShowInSwitchers)
             ? (ShouldShowInSwitchers = ((__int64 (*)(void))v38)())
             : (ShouldShowInSwitchers = CClassicWindow::ShouldShowInSwitchers(
                                          v47,
                                          (__int64)CClassicWindow::ShouldShowInSwitchers,
                                          v36,
                                          v37)),
               ShouldShowInSwitchers)) )
        {
          v32 = v47;
          if ( v47 )
          {
            v17 = v47;
            (*(void (__fastcall **)(CClassicWindow *))(*(_QWORD *)v47 + 8LL))(v47);
            goto LABEL_45;
          }
        }
        else
        {
LABEL_45:
          v32 = v47;
        }
        if ( v32 )
        {
          v47 = 0LL;
          (*(void (__fastcall **)(CClassicWindow *))(*(_QWORD *)v32 + 16LL))(v32);
        }
        v16 = v42;
      }
      Window = GetWindow(Window, 4u);
      if ( !Window )
      {
        break;
      }
    }
    v15 = v43;
LABEL_17:
    if ( v15 == CClassicWindow::SetOwner )
    {
      CClassicWindow::SetOwner(v7, v17, v18, v19);
    }
    else
    {
      ((void (__fastcall *)(CClassicWindow *, CClassicWindow *))v15)(v7, v17);
    }
    if ( v17 )
    {
      (*(void (__fastcall **)(CClassicWindow *))(*(_QWORD *)v17 + 16LL))(v17);
    }
    v5 = v41;
    v4 = v44;
    v2 = a2;
LABEL_22:
    if ( v7 )
    {
      (*(void (__fastcall **)(CClassicWindow *))(*(_QWORD *)v7 + 16LL))(v7);
    }
    v41 = ++v5;
    v3 = a1;
    v6 = *v2;
  }
  while ( v5 < v4 );
  return 1;
}
