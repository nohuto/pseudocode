/*
 * XREFs of CClassicWindowManager::ForEachWindow__lambda_4ba8724d16ead783db38b79f3bb71832___
 * Callers:
 *     ?RefreshCollection@CClassicWindowManager@@UEAAJXZ
 * Callees:
 *     ?_HandleOwnerBecameDestroyed@CClassicWindowManager@@AEAAXPEAUIClassicWindow@@@Z
 *     ?ChangeWindowType@CClassicWindow@@UEAA?AW4WindowChangeFlags@@W42@@Z
 *     ?GetOwner@CClassicWindow@@UEBAAEBV?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@XZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsForcedAppWindow@CApplicationManagerUtility@@YA_NPEAUHWND__@@@Z
 *     ?IsOwned@CClassicWindow@@UEBA_NXZ
 *     ?IsTrayWindow@CClassicWindow@@UEBA_NXZ
 *     ?IsTrayWindowStyleCheck@CApplicationManagerUtility@@YA_NPEAUHWND__@@@Z
 *     ?RaiseApplicationViewChangeNotification@@YAXPEAUIClassicWindow@@W4APPLICATION_VIEW_CHANGE@@@Z
 *     ?RecomputeOwner@CClassicWindowManager@@AEAAXPEAUIClassicWindow@@@Z
 *     ?RecomputeOwnerForDirectOwnees@CClassicWindowManager@@AEAAXPEAUIClassicWindow@@0@Z
 *     ?RemoveApplicationView@CClassicWindowManager@@AEAAXPEAUIClassicWindow@@W4REMOVE_APPLICATION_VIEW_OPTIONS@@@Z
 *     ?ShouldHaveAppView@CClassicWindow@@UEBA_NXZ
 *     ?ShouldShowInSwitchers@CClassicWindow@@UEBA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CIAMGlobals::QueueViewManagementTask__lambda_9cd1b560a470dbb5c6e1d5da28bd3866___
 */

// Hidden C++ exception states: #wind=2
char __fastcall CClassicWindowManager::ForEachWindow__lambda_4ba8724d16ead783db38b79f3bb71832___(
        __int64 a1,
        CClassicWindowManager *a2)
{
  __int64 v3; // rax
  unsigned __int64 v4; // r12
  unsigned __int64 v5; // rbp
  unsigned int i; // r14d
  CClassicWindow *v7; // rbx
  bool (__fastcall *v8)(CClassicWindow *); // rax
  bool IsTrayWindow; // al
  bool (__fastcall *v10)(CClassicWindow *); // rax
  HWND v12; // rax
  __int64 (__fastcall *v13)(__int64); // rax
  struct IClassicWindow **Owner; // rax
  __int64 v15; // r8
  __int64 v16; // r9
  struct IClassicWindow *v17; // rdi
  __int64 (__fastcall *v18)(CClassicWindow *, __int16, __int64, __int64); // rax
  __int16 v19; // ax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  __int16 v24; // r14
  int v25; // r15d
  __int64 v26; // rcx
  char (__fastcall *v27)(CClassicWindow *, __int64, __int64, __int64); // rax
  char HaveAppView; // al
  __int64 v29; // rdx
  __int64 v30; // r8
  __int64 v31; // r9
  char (__fastcall *v32)(CClassicWindow *, __int64, __int64, __int64); // rax
  char ShouldShowInSwitchers; // al
  __int64 (__fastcall *v34)(__int64); // rax
  struct IClassicWindow **v35; // rax
  HWND v37; // rax
  HWND v38; // rdx
  CApplicationManagerUtility *v39; // rax
  HWND v40; // rdx
  HWND v41; // rax
  HWND Window; // rdi
  HWND v43; // rax
  HWND v44; // rax
  HWND v45; // r12
  char v46; // r13
  HWND v47; // r14
  HWND v48; // rdx
  bool IsForcedAppWindow; // cl
  char v50; // dl
  CClassicWindow *v51; // [rsp+20h] [rbp-48h] BYREF
  int v52; // [rsp+28h] [rbp-40h]
  unsigned __int64 v54; // [rsp+80h] [rbp+18h]

  v3 = a1;
  v4 = *(_QWORD *)(a1 + 200);
  v54 = v4;
  if ( v4 )
  {
    v5 = 0LL;
    for ( i = 64; ; i = 64 )
    {
      v7 = *(CClassicWindow **)(*(_QWORD *)(v3 + 192) + 8 * v5);
      if ( v7 )
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v7 + 8LL))(*(_QWORD *)(*(_QWORD *)(v3 + 192) + 8 * v5));
      }
      v8 = *(bool (__fastcall **)(CClassicWindow *))(*(_QWORD *)v7 + 136LL);
      if ( v8 == CClassicWindow::IsTrayWindow )
      {
        IsTrayWindow = CClassicWindow::IsTrayWindow(v7);
      }
      else
      {
        IsTrayWindow = v8(v7);
      }
      if ( !IsTrayWindow )
      {
        v10 = *(bool (__fastcall **)(CClassicWindow *))(*(_QWORD *)v7 + 160LL);
        if ( v10 == CClassicWindow::IsOwned ? CClassicWindow::IsOwned(v7) : v10(v7) )
        {
          v12 = (HWND)(*(__int64 (__fastcall **)(CClassicWindow *))(*(_QWORD *)v7 + 24LL))(v7);
          if ( IsWindowVisible(v12) )
          {
            v37 = (HWND)(*(__int64 (__fastcall **)(CClassicWindow *))(*(_QWORD *)v7 + 24LL))(v7);
            if ( CApplicationManagerUtility::IsTrayWindowStyleCheck(v37, v38) )
            {
              v39 = (CApplicationManagerUtility *)(*(__int64 (__fastcall **)(CClassicWindow *))(*(_QWORD *)v7 + 24LL))(v7);
              if ( !CApplicationManagerUtility::IsForcedAppWindow(v39, v40) )
              {
                v41 = (HWND)(*(__int64 (__fastcall **)(CClassicWindow *))(*(_QWORD *)v7 + 24LL))(v7);
                Window = GetWindow(v41, 4u);
                if ( Window )
                {
                  v43 = (HWND)(*(__int64 (__fastcall **)(CClassicWindow *))(*(_QWORD *)v7 + 24LL))(v7);
                  if ( IsWindowEnabled(v43) )
                  {
                    v44 = (HWND)(*(__int64 (__fastcall **)(CClassicWindow *))(*(_QWORD *)v7 + 24LL))(v7);
                    if ( IsWindowVisible(v44) )
                    {
                      if ( !IsWindowVisible(Window) || !IsWindowEnabled(Window) )
                      {
                        v45 = (HWND)(*(__int64 (__fastcall **)(CClassicWindow *))(*(_QWORD *)v7 + 24LL))(v7);
                        v46 = 1;
                        while ( 1 )
                        {
                          if ( !Window )
                          {
                            i = 32;
                            goto LABEL_65;
                          }
                          v47 = GetWindow(Window, 4u);
                          if ( IsWindowVisible(Window) )
                          {
                            if ( CApplicationManagerUtility::IsTrayWindowStyleCheck(Window, v48)
                              && (!v47
                               || CApplicationManagerUtility::IsForcedAppWindow(
                                    (CApplicationManagerUtility *)Window,
                                    v48)) )
                            {
                              break;
                            }
                          }
                          IsForcedAppWindow = CApplicationManagerUtility::IsForcedAppWindow(
                                                (CApplicationManagerUtility *)Window,
                                                v48);
                          v50 = 0;
                          if ( !IsForcedAppWindow )
                          {
                            v50 = v46;
                          }
                          v46 = v50;
                          if ( v50 )
                          {
                            if ( (GetWindowLongPtrW(Window, -20) & 0x80u) != 0LL
                              && ((GetWindowLongPtrW(v45, -20) & 0x10000) == 0 || v47) )
                            {
                              break;
                            }
                          }
                          v45 = Window;
                          Window = v47;
                        }
                        i = 64;
LABEL_65:
                        v4 = v54;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      v13 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 96LL);
      if ( v13 == CClassicWindow::GetOwner )
      {
        Owner = (struct IClassicWindow **)CClassicWindow::GetOwner((__int64)v7);
      }
      else
      {
        Owner = (struct IClassicWindow **)v13((__int64)v7);
      }
      v17 = *Owner;
      if ( *Owner )
      {
        (*(void (__fastcall **)(struct IClassicWindow *))(*(_QWORD *)v17 + 8LL))(*Owner);
      }
      v18 = *(__int64 (__fastcall **)(CClassicWindow *, __int16, __int64, __int64))(*(_QWORD *)v7 + 112LL);
      v19 = v18 == CClassicWindow::ChangeWindowType
          ? CClassicWindow::ChangeWindowType(v7, i, v15, v16)
          : ((__int64 (__fastcall *)(CClassicWindow *, _QWORD))v18)(v7, i);
      v24 = v19;
      v25 = v19 & 0x80;
      if ( (v19 & 0x80) != 0 )
      {
        (*(void (__fastcall **)(CClassicWindow *))(*(_QWORD *)v7 + 8LL))(v7);
        v51 = v7;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v51);
        v52 = 0;
        CIAMGlobals::QueueViewManagementTask__lambda_9cd1b560a470dbb5c6e1d5da28bd3866___(v26, (__int64)&v51);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v51);
        (*(void (__fastcall **)(CClassicWindow *))(*(_QWORD *)v7 + 16LL))(v7);
      }
      else if ( (v19 & 0x100) != 0 )
      {
        CClassicWindowManager::RemoveApplicationView(v21, (__int64)v7, 0);
      }
      if ( (v24 & 0x11) != 0 )
      {
        CClassicWindowManager::RecomputeOwner(a2, v7);
      }
      v27 = *(char (__fastcall **)(CClassicWindow *, __int64, __int64, __int64))(*(_QWORD *)v7 + 120LL);
      if ( v27 == CClassicWindow::ShouldHaveAppView )
      {
        HaveAppView = CClassicWindow::ShouldHaveAppView(v7, v20, v22, v23);
      }
      else
      {
        HaveAppView = ((__int64 (__fastcall *)(CClassicWindow *))v27)(v7);
      }
      if ( HaveAppView && (v24 & 0xC) != 0 && !v25 )
      {
        RaiseApplicationViewChangeNotification((__int64)v7, 16);
      }
      if ( (v24 & 0x800) != 0 )
      {
        break;
      }
      if ( (v24 & 0x1000) != 0 )
      {
        if ( (v24 & 0x100) == 0 )
        {
          RaiseApplicationViewChangeNotification((__int64)v7, 11);
        }
        CClassicWindowManager::_HandleOwnerBecameDestroyed(a2, v7);
        goto LABEL_37;
      }
      v32 = *(char (__fastcall **)(CClassicWindow *, __int64, __int64, __int64))(*(_QWORD *)v7 + 128LL);
      if ( v32 == CClassicWindow::ShouldShowInSwitchers )
      {
        ShouldShowInSwitchers = CClassicWindow::ShouldShowInSwitchers(v7, v29, v30, v31);
      }
      else
      {
        ShouldShowInSwitchers = ((__int64 (__fastcall *)(CClassicWindow *))v32)(v7);
      }
      if ( !ShouldShowInSwitchers )
      {
        v34 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 96LL);
        v35 = (struct IClassicWindow **)(v34 == CClassicWindow::GetOwner
                                       ? CClassicWindow::GetOwner((__int64)v7)
                                       : v34((__int64)v7));
        if ( *v35 != v17 )
        {
          goto LABEL_29;
        }
      }
LABEL_37:
      if ( v17 )
      {
        (*(void (__fastcall **)(struct IClassicWindow *))(*(_QWORD *)v17 + 16LL))(v17);
      }
      (*(void (__fastcall **)(CClassicWindow *))(*(_QWORD *)v7 + 16LL))(v7);
      ++v5;
      v3 = a1;
      if ( v5 >= v4 )
      {
        return 1;
      }
    }
    if ( !v25 )
    {
      RaiseApplicationViewChangeNotification((__int64)v7, 10);
    }
LABEL_29:
    CClassicWindowManager::RecomputeOwnerForDirectOwnees(a2, v17, v7);
    goto LABEL_37;
  }
  return 1;
}
