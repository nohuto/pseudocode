/*
 * XREFs of ?_ChangeWindowType@CClassicWindowManager@@AEAA?AW4WindowChangeFlags@@PEAUIClassicWindow@@W42@@Z
 * Callers:
 *     ?_HandleDestructionOrHide@CClassicWindowManager@@AEAA_NPEAUHWND__@@W4HandleDestructionOrHideOptions@1@W4CLASSIC_WINDOW_ENSURE_REASONS@@@Z
 *     ?HandleCreation@CClassicWindowManager@@UEAA_NPEAUHWND__@@W4ZBID@@W4ClassicWindowCreationType@@PEAUIImmersiveMonitor@@W4ClassicWindowCreationOptions@@W4CLASSIC_WINDOW_ENSURE_REASONS@@PEA_N@Z
 *     ?HandleTaskListDeletedChange@CClassicWindowManager@@UEAAXPEAUHWND__@@@Z
 * Callees:
 *     ?_HandleOwnerBecameDestroyed@CClassicWindowManager@@AEAAXPEAUIClassicWindow@@@Z
 *     ?ChangeWindowType@CClassicWindow@@UEAA?AW4WindowChangeFlags@@W42@@Z
 *     ?GetOwner@CClassicWindow@@UEBAAEBV?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@XZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RaiseApplicationViewChangeNotification@@YAXPEAUIClassicWindow@@W4APPLICATION_VIEW_CHANGE@@@Z
 *     ?RecomputeOwner@CClassicWindowManager@@AEAAXPEAUIClassicWindow@@@Z
 *     ?RecomputeOwnerForDirectOwnees@CClassicWindowManager@@AEAAXPEAUIClassicWindow@@0@Z
 *     ?RemoveApplicationView@CClassicWindowManager@@AEAAXPEAUIClassicWindow@@W4REMOVE_APPLICATION_VIEW_OPTIONS@@@Z
 *     ?ShouldHaveAppView@CClassicWindow@@UEBA_NXZ
 *     ?ShouldShowInSwitchers@CClassicWindow@@UEBA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CClassicWindowManager::ForEachWindow__lambda_9464cc021c09e3331999e98539241978___
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_1d6a067dbe26ab9e29e40b777c6860e1___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CClassicWindowManager::_ChangeWindowType(
        CClassicWindowManager *a1,
        CClassicWindow *a2,
        unsigned int a3)
{
  __int64 (__fastcall *v6)(__int64); // rax
  struct IClassicWindow **Owner; // rax
  __int64 v8; // r8
  __int64 v9; // r9
  struct IClassicWindow *v10; // rbx
  __int64 (__fastcall *v11)(CClassicWindow *, __int16, __int64, __int64); // rax
  unsigned int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  unsigned int v17; // esi
  int v18; // r14d
  PSRWLOCK v19; // r13
  char (__fastcall *v20)(CClassicWindow *, __int64, __int64, __int64); // rax
  char HaveAppView; // al
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // r9
  char (__fastcall *v25)(CClassicWindow *, __int64, __int64, __int64); // rax
  char ShouldShowInSwitchers; // al
  __int64 (__fastcall *v27)(__int64); // rax
  struct IClassicWindow **v28; // rax
  __int64 v30; // rdx
  __int64 v31; // rcx
  CClassicWindow *v32; // [rsp+20h] [rbp-30h] BYREF
  CClassicWindowManager *v33; // [rsp+28h] [rbp-28h]
  __int64 *Ptr; // [rsp+30h] [rbp-20h] BYREF
  __int64 *v35; // [rsp+38h] [rbp-18h] BYREF
  int v36; // [rsp+40h] [rbp-10h]
  CClassicWindow *v37; // [rsp+88h] [rbp+38h] BYREF
  struct IClassicWindow *v38; // [rsp+98h] [rbp+48h] BYREF

  v6 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 96LL);
  if ( v6 == CClassicWindow::GetOwner )
  {
    Owner = (struct IClassicWindow **)CClassicWindow::GetOwner((__int64)a2);
  }
  else
  {
    Owner = (struct IClassicWindow **)v6((__int64)a2);
  }
  v10 = *Owner;
  if ( *Owner )
  {
    (*(void (__fastcall **)(struct IClassicWindow *))(*(_QWORD *)v10 + 8LL))(*Owner);
  }
  v11 = *(__int64 (__fastcall **)(CClassicWindow *, __int16, __int64, __int64))(*(_QWORD *)a2 + 112LL);
  if ( v11 == CClassicWindow::ChangeWindowType )
  {
    v12 = CClassicWindow::ChangeWindowType(a2, a3, v8, v9);
  }
  else
  {
    v12 = ((__int64 (__fastcall *)(CClassicWindow *, _QWORD))v11)(a2, a3);
  }
  v17 = v12;
  v18 = v12 & 0x80;
  if ( (v12 & 0x80) != 0 )
  {
    (*(void (__fastcall **)(CClassicWindow *))(*(_QWORD *)a2 + 8LL))(a2);
    v32 = a2;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v32);
    LODWORD(v33) = 0;
    v19 = CApplicationManagerUtility::g_pIAMGlobals;
    if ( CApplicationManagerUtility::g_pIAMGlobals[14].Ptr )
    {
      Ptr = (__int64 *)CApplicationManagerUtility::g_pIAMGlobals[14].Ptr;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&Ptr);
      v35 = (__int64 *)a2;
      v32 = 0LL;
      v36 = 0;
      Windows::Internal::ComTaskPool::QueueTask__lambda_1d6a067dbe26ab9e29e40b777c6860e1___(
        v31,
        v30,
        (unsigned int)v19[15].Ptr,
        &Ptr);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&Ptr);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
    (*(void (__fastcall **)(CClassicWindow *))(*(_QWORD *)a2 + 16LL))(a2);
  }
  else if ( (v12 & 0x100) != 0 )
  {
    CClassicWindowManager::RemoveApplicationView(v14, (__int64)a2, 0);
  }
  if ( (v17 & 0x11) != 0 )
  {
    CClassicWindowManager::RecomputeOwner(a1, a2);
  }
  v20 = *(char (__fastcall **)(CClassicWindow *, __int64, __int64, __int64))(*(_QWORD *)a2 + 120LL);
  if ( v20 == CClassicWindow::ShouldHaveAppView )
  {
    HaveAppView = CClassicWindow::ShouldHaveAppView(a2, v13, v15, v16);
  }
  else
  {
    HaveAppView = ((__int64 (__fastcall *)(CClassicWindow *))v20)(a2);
  }
  if ( HaveAppView && (v17 & 0xC) != 0 && !v18 )
  {
    RaiseApplicationViewChangeNotification((__int64)a2, 16);
  }
  if ( (v17 & 0x800) != 0 )
  {
    if ( !v18 )
    {
      RaiseApplicationViewChangeNotification((__int64)a2, 10);
    }
    CClassicWindowManager::RecomputeOwnerForDirectOwnees(a1, v10, a2);
  }
  else if ( (v17 & 0x1000) != 0 )
  {
    if ( (v17 & 0x100) == 0 )
    {
      RaiseApplicationViewChangeNotification((__int64)a2, 11);
    }
    CClassicWindowManager::_HandleOwnerBecameDestroyed(a1, a2);
  }
  else
  {
    v25 = *(char (__fastcall **)(CClassicWindow *, __int64, __int64, __int64))(*(_QWORD *)a2 + 128LL);
    if ( v25 == CClassicWindow::ShouldShowInSwitchers )
    {
      ShouldShowInSwitchers = CClassicWindow::ShouldShowInSwitchers(a2, v22, v23, v24);
    }
    else
    {
      ShouldShowInSwitchers = ((__int64 (__fastcall *)(CClassicWindow *))v25)(a2);
    }
    if ( !ShouldShowInSwitchers )
    {
      v27 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 96LL);
      v28 = (struct IClassicWindow **)(v27 == CClassicWindow::GetOwner
                                     ? CClassicWindow::GetOwner((__int64)a2)
                                     : v27((__int64)a2));
      if ( *v28 != v10 )
      {
        v37 = a2;
        v32 = (CClassicWindow *)&v37;
        v33 = a1;
        v38 = v10;
        Ptr = (__int64 *)&v38;
        v35 = (__int64 *)&v32;
        CClassicWindowManager::ForEachWindow__lambda_9464cc021c09e3331999e98539241978___((__int64)a1, &Ptr);
      }
    }
  }
  if ( v10 )
  {
    (*(void (__fastcall **)(struct IClassicWindow *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return v17;
}
