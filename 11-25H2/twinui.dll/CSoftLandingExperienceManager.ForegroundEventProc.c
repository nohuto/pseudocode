/*
 * XREFs of ?ForegroundEventProc@CSoftLandingExperienceManager@@CAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?EnsureBubbleAboveTarget@CSoftLandingExperienceManager@@AEAAJXZ
 *     ?InternalAddRef@?$ComPtr@VCSoftLandingExperienceManager@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@VCSoftLandingExperienceManager@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsTaskbarWindow@CSoftLandingExperienceManager@@CA_NPEAUHWND__@@@Z
 *     ?IsVisibleState@CSoftLandingExperienceManager@@CA_NW4SoftLandingViewState@1@@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall CSoftLandingExperienceManager::ForegroundEventProc(
        HWINEVENTHOOK hWinEventHook,
        DWORD event,
        HWND hwnd,
        LONG idObject)
{
  CSoftLandingExperienceManager *v5; // rbx
  HWND Ancestor; // rsi
  HWND v7; // rax
  HWND v8; // rdi
  int v9; // eax
  __int64 v10[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( !idObject )
  {
    v5 = CSoftLandingExperienceManager::s_pActiveInstance;
    v10[0] = (__int64)CSoftLandingExperienceManager::s_pActiveInstance;
    Microsoft::WRL::ComPtr<CSoftLandingExperienceManager>::InternalAddRef(v10);
    if ( v5 && CSoftLandingExperienceManager::IsVisibleState(*((_DWORD *)v5 + 80)) && IsWindow(*((HWND *)v5 + 52)) )
    {
      if ( (Ancestor = GetAncestor(hwnd, 2u), v7 = GetAncestor(*((HWND *)v5 + 52), 2u), (v8 = v7) != 0LL)
        && CSoftLandingExperienceManager::IsTaskbarWindow(v7)
        || Ancestor && Ancestor == v8 )
      {
        v9 = CSoftLandingExperienceManager::EnsureBubbleAboveTarget(v5);
        if ( v9 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1351LL,
            (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
            (const char *)(unsigned int)v9);
        }
      }
    }
    Microsoft::WRL::ComPtr<CSoftLandingExperienceManager>::InternalRelease(v10);
  }
}
