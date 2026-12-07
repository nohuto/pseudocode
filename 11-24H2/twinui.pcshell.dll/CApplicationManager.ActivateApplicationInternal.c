/*
 * XREFs of ?ActivateApplicationInternal@CApplicationManager@@UEAAJW4IAM_ACTIVATE_APPLICATION_OPTION@@PEAUIImmersiveApplication@@@Z
 * Callers:
 *     ?ActivateApplication@CApplicationManager@@UEAAJPEAUIImmersiveApplication@@W4IAM_ACTIVATE_APPLICATION_OPTION@@@Z
 *     ?SetFocus@CWinRTApplicationView@@UEAAJXZ
 * Callees:
 *     ??$_FindFirstApplication@VCImmersiveAppFinderByApplication@@@CApplicationManager@@AEAAJAEBVCImmersiveAppFinderByApplication@@PEAPEAUIImmersiveApplicationInternal@@PEA_K@Z
 *     ?_AttemptPendingActivationTracking@CApplicationManager@@AEAAXPEAUHWND__@@PEAUIImmersiveApplication@@@Z
 *     ?_ForgetApplicationNoLock@CApplicationManager@@AEAAXPEAUIImmersiveApplicationInternal@@W4ForgetReason@@@Z
 *     ?GetLastActiveVisiblePopupOrSelf@CApplicationManagerUtility@@YAPEAUHWND__@@PEAU2@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?NotifyWindowWithQEvent@CPrivilegedNotificationOperations@@EEAAJPEAUHWND__@@W4__MIDL___MIDL_itf_privilegedoperations_0000_0003_0001@@_K_J@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CApplicationManager::ActivateApplicationInternal(
        __int64 a1,
        unsigned int a2,
        __int64 (__fastcall ***a3)(__int64 a1, int *a2, __int64 *a3))
{
  CApplicationManager *v6; // r14
  CApplicationManagerUtility *v7; // rdi
  int First; // ebx
  HWND v9; // rdx
  CApplicationManagerUtility *LastActiveVisiblePopupOrSelf; // rsi
  PVOID Ptr; // rcx
  __int64 (__fastcall *v12)(__int64, __int64, int, __int64, __int64); // rax
  IUnknown *v14; // rcx
  int v15; // eax
  IUnknown *v16; // [rsp+60h] [rbp+30h] BYREF
  __int64 (__fastcall ***v17)(__int64, int *, __int64 *); // [rsp+78h] [rbp+48h] BYREF

  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  v6 = (CApplicationManager *)(a1 - 240);
  v7 = 0LL;
  if ( *((_DWORD *)v6 + 240) == 2 )
  {
    v16 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
    v17 = a3;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v17);
    First = CApplicationManager::_FindFirstApplication<CImmersiveAppFinderByApplication>((__int64)v6, &v17, &v16, 0LL);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v17);
    if ( First >= 0 )
    {
      v17 = 0LL;
      v15 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, _QWORD))v16->lpVtbl[13].QueryInterface)(v16, a2, &v17);
      First = v15;
      if ( v15 == -2147023598 )
      {
        CApplicationManager::_ForgetApplicationNoLock(v6, v16, 1u);
      }
      else if ( v15 >= 0 )
      {
        v7 = (CApplicationManagerUtility *)v17;
      }
    }
    v14 = v16;
    if ( v16 )
    {
      v16 = 0LL;
      ((void (__fastcall *)(IUnknown *))v14->lpVtbl->Release)(v14);
    }
  }
  else
  {
    First = -2147024891;
  }
  ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  if ( First >= 0 )
  {
    LastActiveVisiblePopupOrSelf = CApplicationManagerUtility::GetLastActiveVisiblePopupOrSelf(v7, v9);
    if ( SetForegroundWindow((HWND)LastActiveVisiblePopupOrSelf) )
    {
      First = 0;
      if ( IsIconic((HWND)v7) )
      {
        SwitchToThisWindow((HWND)v7, 1);
      }
      if ( !(unsigned int)IsShellFrameWindow((__int64)LastActiveVisiblePopupOrSelf) )
      {
        AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
        CApplicationManager::_AttemptPendingActivationTracking(
          v6,
          (HWND)LastActiveVisiblePopupOrSelf,
          (struct IImmersiveApplication *)a3);
        ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
      }
      Ptr = CApplicationManagerUtility::g_pIAMGlobals[18].Ptr;
      v12 = *(__int64 (__fastcall **)(__int64, __int64, int, __int64, __int64))(*(_QWORD *)Ptr + 24LL);
      if ( v12 == CPrivilegedNotificationOperations::NotifyWindowWithQEvent )
      {
        CPrivilegedNotificationOperations::NotifyWindowWithQEvent(
          (__int64)Ptr,
          (__int64)LastActiveVisiblePopupOrSelf,
          3,
          0LL,
          0LL);
      }
      else
      {
        ((void (__fastcall *)(PVOID, CApplicationManagerUtility *, __int64))v12)(Ptr, LastActiveVisiblePopupOrSelf, 3LL);
      }
    }
    else
    {
      return (unsigned int)-2147024891;
    }
  }
  return (unsigned int)First;
}
