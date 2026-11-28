/*
 * XREFs of ?ForegroundEventProc@CSoftLandingExperienceManager@@CAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z @ 0x180204FC0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023658 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@VCSoftLandingExperienceManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18010C378 (-InternalRelease@-$ComPtr@VCSoftLandingExperienceManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?EnsureBubbleAboveTarget@CSoftLandingExperienceManager@@AEAAJXZ @ 0x180204C44 (-EnsureBubbleAboveTarget@CSoftLandingExperienceManager@@AEAAJXZ.c)
 *     ?InternalAddRef@?$ComPtr@VCSoftLandingExperienceManager@@@WRL@Microsoft@@IEBAXXZ @ 0x180205D80 (-InternalAddRef@-$ComPtr@VCSoftLandingExperienceManager@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?IsTaskbarWindow@CSoftLandingExperienceManager@@CA_NPEAUHWND__@@@Z @ 0x180205EE0 (-IsTaskbarWindow@CSoftLandingExperienceManager@@CA_NPEAUHWND__@@@Z.c)
 *     ?IsVisibleState@CSoftLandingExperienceManager@@CA_NW4SoftLandingViewState@1@@Z @ 0x180205F88 (-IsVisibleState@CSoftLandingExperienceManager@@CA_NW4SoftLandingViewState@1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CSoftLandingExperienceManager::ForegroundEventProc(HWINEVENTHOOK a1, __int64 a2, HWND a3, int a4)
{
  CSoftLandingExperienceManager *v5; // rbx
  HWND Ancestor; // rsi
  HWND v7; // rax
  HWND v8; // rdi
  int v9; // eax
  __int64 v10[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( !a4 )
  {
    v5 = CSoftLandingExperienceManager::s_pActiveInstance;
    v10[0] = (__int64)CSoftLandingExperienceManager::s_pActiveInstance;
    Microsoft::WRL::ComPtr<CSoftLandingExperienceManager>::InternalAddRef(v10);
    if ( v5
      && (unsigned __int8)CSoftLandingExperienceManager::IsVisibleState(*((unsigned int *)v5 + 80))
      && IsWindow(*((HWND *)v5 + 52)) )
    {
      if ( (Ancestor = GetAncestor(a3, 2u), v7 = GetAncestor(*((HWND *)v5 + 52), 2u), (v8 = v7) != 0LL)
        && CSoftLandingExperienceManager::IsTaskbarWindow(v7)
        || Ancestor && Ancestor == v8 )
      {
        v9 = CSoftLandingExperienceManager::EnsureBubbleAboveTarget(v5);
        if ( v9 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x547,
            (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
            (const char *)(unsigned int)v9);
      }
    }
    Microsoft::WRL::ComPtr<CSoftLandingExperienceManager>::InternalRelease(v10);
  }
}
