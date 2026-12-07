/*
 * XREFs of ?RecomputeOwnerForDirectOwnees@CClassicWindowManager@@AEAAXPEAUIClassicWindow@@0@Z
 * Callers:
 *     ?_ChangeWindowType@CClassicWindowManager@@AEAA?AW4WindowChangeFlags@@PEAUIClassicWindow@@W42@@Z
 *     ?_CheckPseudoTrayAndChangeWindowType@CClassicWindowManager@@AEAA?AW4WindowChangeFlags@@PEAUIClassicWindow@@W42@@Z
 *     ?HandleCreation@CClassicWindowManager@@UEAA_NPEAUHWND__@@W4ZBID@@W4ClassicWindowCreationType@@PEAUIImmersiveMonitor@@W4ClassicWindowCreationOptions@@W4CLASSIC_WINDOW_ENSURE_REASONS@@PEA_N@Z
 *     ?HandleOwnerSwitch@CClassicWindowManager@@UEAA?AW4OWNER_SWITCH_RESULT@@PEAUOWNERSHIP_CHANGE_INFO@@@Z
 *     CClassicWindowManager::ForEachWindow__lambda_4ba8724d16ead783db38b79f3bb71832___
 * Callees:
 *     ?GetOwner@CClassicWindow@@UEBAAEBV?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@XZ
 *     ?IsEqualByHWND@CClassicWindow@@UEBA_NPEAUHWND__@@@Z
 *     ?IsOwned@CClassicWindow@@UEBA_NXZ
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIClassicWindow@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?SetOwner@CClassicWindow@@UEAAXPEAUIClassicWindow@@@Z
 *     ?ShouldShowInSwitchers@CClassicWindow@@UEBA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
void __fastcall CClassicWindowManager::RecomputeOwnerForDirectOwnees(
        CClassicWindowManager *this,
        struct IClassicWindow *a2,
        struct IClassicWindow *a3)
{
  struct IClassicWindow *v3; // r14
  CClassicWindowManager *v4; // r15
  unsigned __int64 v5; // rsi
  unsigned __int64 v6; // rdi
  struct IClassicWindow *v7; // rbx
  __int64 (__fastcall *v8)(__int64); // rax
  struct IClassicWindow **Owner; // rax
  bool (__fastcall *v10)(CClassicWindow *); // rax
  __int64 v12; // rax
  void (__fastcall *v13)(CClassicWindow *, struct IClassicWindow *, __int64, __int64); // r14
  HWND v14; // r13
  CClassicWindow *v15; // rsi
  __int64 v16; // r8
  __int64 v17; // r9
  HWND Window; // r12
  unsigned __int64 v19; // r13
  unsigned __int64 i; // r14
  __int64 (__fastcall ***v21)(__int64, __int64, CClassicWindow **); // rdi
  __int64 (__fastcall *v22)(__int64, __int64, CClassicWindow **); // rax
  int v23; // eax
  bool (__fastcall *v24)(HWND *, HWND); // rax
  bool IsEqualByHWND; // al
  int v26; // r15d
  CClassicWindow *v27; // rcx
  bool v28; // zf
  int v29; // eax
  CClassicWindow *v30; // rcx
  __int64 (__fastcall ***v31)(__int64, __int64, CClassicWindow **); // rcx
  __int64 (__fastcall *v32)(__int64, __int64, CClassicWindow **); // rax
  int v33; // eax
  __int64 v34; // r8
  __int64 v35; // r9
  char (__fastcall *v36)(CClassicWindow *, __int64, __int64, __int64); // rax
  char ShouldShowInSwitchers; // al
  CClassicWindow *v38; // [rsp+20h] [rbp-38h] BYREF
  __int64 v39; // [rsp+28h] [rbp-30h]
  HWND v40; // [rsp+30h] [rbp-28h]
  void (__fastcall *v41)(CClassicWindow *, struct IClassicWindow *, __int64, __int64); // [rsp+38h] [rbp-20h]
  unsigned __int64 v42; // [rsp+40h] [rbp-18h]
  CClassicWindow *v46; // [rsp+B8h] [rbp+60h] BYREF

  v3 = a2;
  v4 = this;
  v5 = *((_QWORD *)this + 25);
  v42 = v5;
  v6 = 0LL;
  v39 = 0LL;
  if ( !v5 )
  {
    return;
  }
  do
  {
    v7 = *(struct IClassicWindow **)(*((_QWORD *)v4 + 24) + 8 * v6);
    if ( v7 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v7 + 8LL))(*(_QWORD *)(*((_QWORD *)v4 + 24) + 8 * v6));
    }
    v8 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 96LL);
    if ( v8 == CClassicWindow::GetOwner )
    {
      Owner = (struct IClassicWindow **)CClassicWindow::GetOwner((__int64)v7);
    }
    else
    {
      Owner = (struct IClassicWindow **)v8((__int64)v7);
    }
    if ( *Owner != v3 || a3 && v7 == a3 )
    {
      goto LABEL_21;
    }
    v10 = *(bool (__fastcall **)(CClassicWindow *))(*(_QWORD *)v7 + 160LL);
    if ( !(v10 == CClassicWindow::IsOwned ? CClassicWindow::IsOwned(v7) : v10(v7)) )
    {
      goto LABEL_21;
    }
    v12 = *(_QWORD *)v7;
    v13 = *(void (__fastcall **)(CClassicWindow *, struct IClassicWindow *, __int64, __int64))(*(_QWORD *)v7 + 104LL);
    v41 = v13;
    v14 = (HWND)(*(__int64 (__fastcall **)(struct IClassicWindow *))(v12 + 24))(v7);
    v40 = v14;
    v15 = 0LL;
    Window = GetWindow(v14, 4u);
    if ( !Window )
    {
      goto LABEL_16;
    }
    while ( Window != v14 && !v15 )
    {
      if ( IsWindowVisible(Window) )
      {
        v46 = 0LL;
        v19 = 0LL;
        for ( i = 0LL; i < *((_QWORD *)v4 + 25); ++i )
        {
          v21 = *(__int64 (__fastcall ****)(__int64, __int64, CClassicWindow **))(*((_QWORD *)v4 + 24) + 8 * i);
          if ( v21 )
          {
            ((void (__fastcall *)(_QWORD))(*v21)[1])(*(_QWORD *)(*((_QWORD *)v4 + 24) + 8 * i));
          }
          v38 = 0LL;
          v22 = **v21;
          if ( (char *)v22 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IClassicWindow>::QueryInterface )
          {
            v23 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IClassicWindow>::QueryInterface(
                    (__int64)v21,
                    (__int64)&GUID_71dafe9a_4f1f_4a1b_b6ed_fd273bc0ffee,
                    &v38);
          }
          else
          {
            v23 = v22((__int64)v21, (__int64)&GUID_71dafe9a_4f1f_4a1b_b6ed_fd273bc0ffee, &v38);
          }
          if ( v23 >= 0
            && ((v24 = *(bool (__fastcall **)(HWND *, HWND))(*(_QWORD *)v38 + 192LL),
                 v24 != CClassicWindow::IsEqualByHWND)
              ? (IsEqualByHWND = v24((HWND *)v38, Window))
              : (IsEqualByHWND = CClassicWindow::IsEqualByHWND((HWND *)v38, Window)),
                IsEqualByHWND) )
          {
            v26 = 0;
          }
          else
          {
            v26 = -1;
          }
          v27 = v38;
          if ( v38 )
          {
            v38 = 0LL;
            (*(void (__fastcall **)(CClassicWindow *))(*(_QWORD *)v27 + 16LL))(v27);
          }
          ((void (__fastcall *)(__int64 (__fastcall ***)(__int64, __int64, CClassicWindow **)))(*v21)[2])(v21);
          v28 = v26 == 0;
          v4 = this;
          if ( v28 )
          {
            v19 = i;
            v29 = 0;
            goto LABEL_43;
          }
        }
        v29 = -2147319765;
LABEL_43:
        if ( v29 >= 0
          && ((v31 = *(__int64 (__fastcall ****)(__int64, __int64, CClassicWindow **))(*((_QWORD *)v4 + 24) + 8 * v19),
               v32 = **v31,
               (char *)v32 != (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IClassicWindow>::QueryInterface)
            ? (v33 = v32((__int64)v31, (__int64)&GUID_71dafe9a_4f1f_4a1b_b6ed_fd273bc0ffee, &v46))
            : (v33 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IClassicWindow>::QueryInterface(
                       (__int64)v31,
                       (__int64)&GUID_71dafe9a_4f1f_4a1b_b6ed_fd273bc0ffee,
                       &v46)),
              v33 >= 0
           && ((v36 = *(char (__fastcall **)(CClassicWindow *, __int64, __int64, __int64))(*(_QWORD *)v46 + 128LL),
                v36 != CClassicWindow::ShouldShowInSwitchers)
             ? (ShouldShowInSwitchers = ((__int64 (*)(void))v36)())
             : (ShouldShowInSwitchers = CClassicWindow::ShouldShowInSwitchers(
                                          v46,
                                          (__int64)CClassicWindow::ShouldShowInSwitchers,
                                          v34,
                                          v35)),
               ShouldShowInSwitchers)) )
        {
          v30 = v46;
          if ( v46 )
          {
            v15 = v46;
            (*(void (__fastcall **)(CClassicWindow *))(*(_QWORD *)v46 + 8LL))(v46);
            goto LABEL_44;
          }
        }
        else
        {
LABEL_44:
          v30 = v46;
        }
        if ( v30 )
        {
          v46 = 0LL;
          (*(void (__fastcall **)(CClassicWindow *))(*(_QWORD *)v30 + 16LL))(v30);
        }
        v14 = v40;
      }
      Window = GetWindow(Window, 4u);
      if ( !Window )
      {
        break;
      }
    }
    v6 = v39;
    v13 = v41;
LABEL_16:
    if ( v13 == CClassicWindow::SetOwner )
    {
      CClassicWindow::SetOwner(v7, v15, v16, v17);
    }
    else
    {
      ((void (__fastcall *)(struct IClassicWindow *, CClassicWindow *))v13)(v7, v15);
    }
    if ( v15 )
    {
      (*(void (__fastcall **)(CClassicWindow *))(*(_QWORD *)v15 + 16LL))(v15);
    }
    v5 = v42;
    v3 = a2;
LABEL_21:
    if ( v7 )
    {
      (*(void (__fastcall **)(struct IClassicWindow *))(*(_QWORD *)v7 + 16LL))(v7);
    }
    v39 = ++v6;
  }
  while ( v6 < v5 );
}
