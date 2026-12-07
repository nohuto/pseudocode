/*
 * XREFs of ?SetActiveApp@CApplicationManager@@UEAAJW4IAM_APPLICATION_REALM@@PEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetLastActiveModernTimestamp@CApplicationManager@@AEAAJPEAU_FILETIME@@@Z
 *     ?_GetLastActiveModernWindowForActivation@CApplicationManager@@AEAAJPEAPEAUHWND__@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CanChangeForeground@@YAJXZ
 *     ?InternalRelease@?$ComPtr@UIShellKeyboardHostingPolicy@KeyboardHosting@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?SetForegroundWindow@CApplicationManagerUtility@@YAJPEAUHWND__@@@Z
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ
 *     ?SwitchToThisWindow@CApplicationManagerUtility@@YAXPEAUHWND__@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CApplicationManager::SetActiveApp(__int64 a1, int a2, HWND a3)
{
  void **v6; // rax
  HRESULT v7; // ebx
  int v8; // eax
  _QWORD *v10; // rsi
  int LastActiveModernWindowForActivation; // edi
  __int64 v12; // rcx
  HWND v13; // rdx
  int v14; // ebx
  int v15; // ebx
  void *ppvOut; // [rsp+30h] [rbp-10h] BYREF
  FILETIME FileTime1; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  HWND v20; // [rsp+78h] [rbp+38h] BYREF

  v20 = 0LL;
  if ( (unsigned int)(a2 - 1) > 1 || !(unsigned int)IsGamingFullScreenExperienceActive(a1) )
  {
    AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
    v10 = (_QWORD *)(a1 + 296);
    if ( *(_DWORD *)(a1 + 720) == 2 )
    {
      LastActiveModernWindowForActivation = 0;
      v12 = *v10;
      if ( *v10 )
      {
        if ( a2 == 2 )
        {
          FileTime1 = 0LL;
          LastActiveModernWindowForActivation = (*(__int64 (__fastcall **)(__int64, __int64, FILETIME *))(*(_QWORD *)v12 + 96LL))(
                                                  v12,
                                                  1LL,
                                                  &FileTime1);
          if ( LastActiveModernWindowForActivation < 0
            || (ppvOut = 0LL,
                (int)CApplicationManager::_GetLastActiveModernTimestamp(
                       (CApplicationManager *)(a1 - 240),
                       (struct _FILETIME *)&ppvOut) < 0)
            || CompareFileTime(&FileTime1, (const FILETIME *)&ppvOut) >= 0 )
          {
            (*(void (__fastcall **)(_QWORD, _QWORD, __int64, HWND *))(*(_QWORD *)*v10 + 104LL))(*v10, 0LL, 1LL, &v20);
          }
          else
          {
            CApplicationManager::_GetLastActiveModernWindowForActivation((CApplicationManager *)(a1 - 240), &v20);
          }
        }
        else if ( a2 == 8 )
        {
          v20 = a3;
        }
        else
        {
          LastActiveModernWindowForActivation = CApplicationManager::_GetLastActiveModernWindowForActivation(
                                                  (CApplicationManager *)(a1 - 240),
                                                  &v20);
        }
      }
    }
    else
    {
      LastActiveModernWindowForActivation = -2147024891;
    }
    ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
    if ( LastActiveModernWindowForActivation < 0 || !*v10 )
    {
      return (unsigned int)LastActiveModernWindowForActivation;
    }
    v14 = a2 - 1;
    if ( !v14 )
    {
      goto LABEL_24;
    }
    v15 = v14 - 1;
    if ( !v15 )
    {
      CApplicationManagerUtility::SwitchToThisWindow((CApplicationManagerUtility *)v20, v13);
      return (unsigned int)LastActiveModernWindowForActivation;
    }
    if ( v15 == 6 )
    {
LABEL_24:
      if ( v20 )
      {
        return (unsigned int)CApplicationManagerUtility::SetForegroundWindow((CApplicationManagerUtility *)v20, v13);
      }
      LastActiveModernWindowForActivation = CanChangeForeground();
      if ( LastActiveModernWindowForActivation >= 0 )
      {
        return (unsigned int)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 328) + 40LL))(*(_QWORD *)(a1 + 328));
      }
    }
    return (unsigned int)LastActiveModernWindowForActivation;
  }
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::KeyboardHosting::IShellKeyboardHostingPolicy>::InternalRelease((__int64 *)&ppvOut);
  v6 = CWRLObjectWithGITSite::SiteUnk((RTL_SRWLOCK *)(a1 - 192), (void **)&FileTime1);
  v7 = IUnknown_QueryService(
         (IUnknown *)*v6,
         &GUID_e0e78cc4_82f7_4d70_bd5c_217e39804a26,
         &GUID_e0e78cc4_82f7_4d70_bd5c_217e39804a26,
         &ppvOut);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&FileTime1);
  if ( v7 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvOut + 80LL))(ppvOut);
    if ( v8 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        3289LL,
        (__int64)"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp",
        (const char *)(unsigned int)v8);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::KeyboardHosting::IShellKeyboardHostingPolicy>::InternalRelease((__int64 *)&ppvOut);
  return 0LL;
}
