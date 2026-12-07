/*
 * XREFs of ?_ShowHideAppStartingCursor@CAppCursorManager@@IEAAXPEAUIUnknown@@_NW4APPCURSORCONTEXT@@@Z
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWaitCursorManager@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAppCursorManager::_ShowHideAppStartingCursor(unsigned int *a1, IUnknown *a2, char a3)
{
  unsigned int v5; // edx
  __int64 result; // rax
  __int64 v7; // rax
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  v5 = *a1;
  if ( a3 )
  {
    result = v5 + 1;
LABEL_3:
    *a1 = result;
    goto LABEL_4;
  }
  result = v5;
  if ( v5 )
  {
    result = v5 - 1;
    goto LABEL_3;
  }
LABEL_4:
  if ( v5 == (_DWORD)result )
  {
    return result;
  }
  if ( a3 )
  {
    if ( (_DWORD)result != 1 )
    {
      return result;
    }
  }
  else if ( (_DWORD)result )
  {
    return result;
  }
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IWaitCursorManager>::InternalRelease((CSafeServiceSite **)&ppvOut);
  if ( IUnknown_QueryService(a2, &IID_IWaitCursorManager, &GUID_fc992f1f_debb_4596_b355_50c7a6dd1222, &ppvOut) >= 0 )
  {
    v7 = *(_QWORD *)ppvOut;
    if ( a3 )
    {
      (*(void (__fastcall **)(void *, __int64))(v7 + 24))(ppvOut, 1LL);
    }
    else
    {
      (*(void (__fastcall **)(void *, __int64))(v7 + 40))(ppvOut, 1LL);
    }
  }
  return Microsoft::WRL::ComPtr<IWaitCursorManager>::InternalRelease((CSafeServiceSite **)&ppvOut);
}
