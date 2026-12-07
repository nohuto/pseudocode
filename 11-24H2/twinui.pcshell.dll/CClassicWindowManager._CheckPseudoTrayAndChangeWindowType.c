/*
 * XREFs of ?_CheckPseudoTrayAndChangeWindowType@CClassicWindowManager@@AEAA?AW4WindowChangeFlags@@PEAUIClassicWindow@@W42@@Z
 * Callers:
 *     ?HandleCreation@CClassicWindowManager@@UEAA_NPEAUHWND__@@W4ZBID@@W4ClassicWindowCreationType@@PEAUIImmersiveMonitor@@W4ClassicWindowCreationOptions@@W4CLASSIC_WINDOW_ENSURE_REASONS@@PEA_N@Z
 *     ?HandleOwnerSwitch@CClassicWindowManager@@UEAA?AW4OWNER_SWITCH_RESULT@@PEAUOWNERSHIP_CHANGE_INFO@@@Z
 *     CClassicWindowManager::ForEachWindow__lambda_b77fcfdbe22bcc933e61e7bed288adf6___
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
 *     CClassicWindowManager::ForEachWindow__lambda_9464cc021c09e3331999e98539241978___
 *     CIAMGlobals::QueueViewManagementTask__lambda_9cd1b560a470dbb5c6e1d5da28bd3866___
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CClassicWindowManager::_CheckPseudoTrayAndChangeWindowType(
        CClassicWindowManager *a1,
        CClassicWindow *a2,
        int a3)
{
  bool (__fastcall *v6)(CClassicWindow *); // rax
  bool IsTrayWindow; // al
  bool (__fastcall *v8)(CClassicWindow *); // rax
  bool v9; // al
  char v10; // si
  HWND v11; // rax
  int v12; // esi
  unsigned int v13; // esi
  __int64 (__fastcall *v14)(__int64); // rax
  struct IClassicWindow **Owner; // rax
  __int64 v16; // r8
  __int64 v17; // r9
  struct IClassicWindow *v18; // rbx
  __int64 (__fastcall *v19)(CClassicWindow *, __int16, __int64, __int64); // rax
  unsigned int v20; // eax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  unsigned int v25; // esi
  int v26; // r14d
  __int64 v27; // rcx
  char (__fastcall *v28)(CClassicWindow *, __int64, __int64, __int64); // rax
  char HaveAppView; // al
  __int64 v30; // rdx
  __int64 v31; // r8
  __int64 v32; // r9
  char (__fastcall *v33)(CClassicWindow *, __int64, __int64, __int64); // rax
  char ShouldShowInSwitchers; // al
  __int64 (__fastcall *v35)(__int64); // rax
  struct IClassicWindow **v36; // rax
  HWND v38; // rbx
  CApplicationManagerUtility *v39; // rax
  HWND v40; // rdx
  HWND v41; // rax
  HWND v42; // rbx
  HWND v43; // rax
  HWND v44; // rax
  HWND v45; // r12
  HWND Window; // r15
  HWND v47; // rdx
  CClassicWindow *v48; // [rsp+20h] [rbp-20h] BYREF
  CClassicWindowManager *v49; // [rsp+28h] [rbp-18h]
  __int64 *v50[2]; // [rsp+30h] [rbp-10h] BYREF
  CClassicWindow *v51; // [rsp+88h] [rbp+48h] BYREF
  struct IClassicWindow *v52; // [rsp+98h] [rbp+58h] BYREF

  v6 = *(bool (__fastcall **)(CClassicWindow *))(*(_QWORD *)a2 + 136LL);
  if ( v6 == CClassicWindow::IsTrayWindow )
  {
    IsTrayWindow = CClassicWindow::IsTrayWindow(a2);
  }
  else
  {
    IsTrayWindow = v6(a2);
  }
  if ( IsTrayWindow && (a3 & 8) == 0 )
  {
    goto LABEL_10;
  }
  if ( (a3 & 4) != 0 )
  {
    goto LABEL_10;
  }
  v8 = *(bool (__fastcall **)(CClassicWindow *))(*(_QWORD *)a2 + 160LL);
  v9 = v8 == CClassicWindow::IsOwned ? CClassicWindow::IsOwned(a2) : v8(a2);
  v10 = 1;
  if ( !v9 && (a3 & 1) == 0 )
  {
    goto LABEL_10;
  }
  if ( (a3 & 2) == 0
    && (v11 = (HWND)(*(__int64 (__fastcall **)(CClassicWindow *))(*(_QWORD *)a2 + 24LL))(a2), IsWindowVisible(v11))
    && ((v38 = (HWND)(*(__int64 (__fastcall **)(CClassicWindow *))(*(_QWORD *)a2 + 24LL))(a2),
         (GetWindowLongPtrW(v38, -20) & 0x40000) != 0)
     || (GetWindowLongPtrW(v38, -20) & 0x8000080) == 0)
    && (v39 = (CApplicationManagerUtility *)(*(__int64 (__fastcall **)(CClassicWindow *))(*(_QWORD *)a2 + 24LL))(a2),
        !CApplicationManagerUtility::IsForcedAppWindow(v39, v40))
    && (v41 = (HWND)(*(__int64 (__fastcall **)(CClassicWindow *))(*(_QWORD *)a2 + 24LL))(a2),
        (v42 = GetWindow(v41, 4u)) != 0LL)
    && (v43 = (HWND)(*(__int64 (__fastcall **)(CClassicWindow *))(*(_QWORD *)a2 + 24LL))(a2), IsWindowEnabled(v43))
    && (v44 = (HWND)(*(__int64 (__fastcall **)(CClassicWindow *))(*(_QWORD *)a2 + 24LL))(a2), IsWindowVisible(v44))
    && (!IsWindowVisible(v42) || !IsWindowEnabled(v42)) )
  {
    v45 = (HWND)(*(__int64 (__fastcall **)(CClassicWindow *))(*(_QWORD *)a2 + 24LL))(a2);
    while ( v42 )
    {
      Window = GetWindow(v42, 4u);
      if ( IsWindowVisible(v42)
        && CApplicationManagerUtility::IsTrayWindowStyleCheck(v42, v47)
        && (!Window || CApplicationManagerUtility::IsForcedAppWindow((CApplicationManagerUtility *)v42, v47)) )
      {
        goto LABEL_10;
      }
      if ( CApplicationManagerUtility::IsForcedAppWindow((CApplicationManagerUtility *)v42, v47) )
      {
        v10 = 0;
      }
      else if ( v10
             && (GetWindowLongPtrW(v42, -20) & 0x80u) != 0LL
             && ((GetWindowLongPtrW(v45, -20) & 0x10000) == 0 || Window) )
      {
        goto LABEL_10;
      }
      v45 = v42;
      v42 = Window;
    }
    v12 = 32;
  }
  else
  {
LABEL_10:
    v12 = 64;
  }
  v13 = a3 | v12;
  v14 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 96LL);
  if ( v14 == CClassicWindow::GetOwner )
  {
    Owner = (struct IClassicWindow **)CClassicWindow::GetOwner((__int64)a2);
  }
  else
  {
    Owner = (struct IClassicWindow **)v14((__int64)a2);
  }
  v18 = *Owner;
  if ( *Owner )
  {
    (*(void (__fastcall **)(struct IClassicWindow *))(*(_QWORD *)v18 + 8LL))(*Owner);
  }
  v19 = *(__int64 (__fastcall **)(CClassicWindow *, __int16, __int64, __int64))(*(_QWORD *)a2 + 112LL);
  if ( v19 == CClassicWindow::ChangeWindowType )
  {
    v20 = CClassicWindow::ChangeWindowType(a2, v13, v16, v17);
  }
  else
  {
    v20 = ((__int64 (__fastcall *)(CClassicWindow *, _QWORD))v19)(a2, v13);
  }
  v25 = v20;
  v26 = v20 & 0x80;
  if ( (v20 & 0x80) != 0 )
  {
    (*(void (__fastcall **)(CClassicWindow *))(*(_QWORD *)a2 + 8LL))(a2);
    v48 = a2;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v48);
    LODWORD(v49) = 0;
    CIAMGlobals::QueueViewManagementTask__lambda_9cd1b560a470dbb5c6e1d5da28bd3866___(v27, (__int64)&v48);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v48);
    (*(void (__fastcall **)(CClassicWindow *))(*(_QWORD *)a2 + 16LL))(a2);
  }
  else if ( (v20 & 0x100) != 0 )
  {
    CClassicWindowManager::RemoveApplicationView(v22, (__int64)a2, 0);
  }
  if ( (v25 & 0x11) != 0 )
  {
    CClassicWindowManager::RecomputeOwner(a1, a2);
  }
  v28 = *(char (__fastcall **)(CClassicWindow *, __int64, __int64, __int64))(*(_QWORD *)a2 + 120LL);
  if ( v28 == CClassicWindow::ShouldHaveAppView )
  {
    HaveAppView = CClassicWindow::ShouldHaveAppView(a2, v21, v23, v24);
  }
  else
  {
    HaveAppView = ((__int64 (__fastcall *)(CClassicWindow *))v28)(a2);
  }
  if ( HaveAppView && (v25 & 0xC) != 0 && !v26 )
  {
    RaiseApplicationViewChangeNotification((__int64)a2, 16);
  }
  if ( (v25 & 0x800) != 0 )
  {
    if ( !v26 )
    {
      RaiseApplicationViewChangeNotification((__int64)a2, 10);
    }
    CClassicWindowManager::RecomputeOwnerForDirectOwnees(a1, v18, a2);
  }
  else if ( (v25 & 0x1000) != 0 )
  {
    if ( (v25 & 0x100) == 0 )
    {
      RaiseApplicationViewChangeNotification((__int64)a2, 11);
    }
    CClassicWindowManager::_HandleOwnerBecameDestroyed(a1, a2);
  }
  else
  {
    v33 = *(char (__fastcall **)(CClassicWindow *, __int64, __int64, __int64))(*(_QWORD *)a2 + 128LL);
    if ( v33 == CClassicWindow::ShouldShowInSwitchers )
    {
      ShouldShowInSwitchers = CClassicWindow::ShouldShowInSwitchers(a2, v30, v31, v32);
    }
    else
    {
      ShouldShowInSwitchers = ((__int64 (__fastcall *)(CClassicWindow *))v33)(a2);
    }
    if ( !ShouldShowInSwitchers )
    {
      v35 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 96LL);
      v36 = (struct IClassicWindow **)(v35 == CClassicWindow::GetOwner
                                     ? CClassicWindow::GetOwner((__int64)a2)
                                     : v35((__int64)a2));
      if ( *v36 != v18 )
      {
        v51 = a2;
        v48 = (CClassicWindow *)&v51;
        v49 = a1;
        v52 = v18;
        v50[0] = (__int64 *)&v52;
        v50[1] = (__int64 *)&v48;
        CClassicWindowManager::ForEachWindow__lambda_9464cc021c09e3331999e98539241978___((__int64)a1, v50);
      }
    }
  }
  if ( v18 )
  {
    (*(void (__fastcall **)(struct IClassicWindow *))(*(_QWORD *)v18 + 16LL))(v18);
  }
  return v25;
}
