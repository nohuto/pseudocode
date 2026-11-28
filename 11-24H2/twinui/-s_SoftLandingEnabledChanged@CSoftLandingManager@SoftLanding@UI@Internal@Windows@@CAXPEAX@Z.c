/*
 * XREFs of ?s_SoftLandingEnabledChanged@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@CAXPEAX@Z @ 0x1801071F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023648 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_OnSoftLandingEnabledChanged@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x180107224 (-_OnSoftLandingEnabledChanged@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 */

void __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingManager::s_SoftLandingEnabledChanged(
        Windows::Internal::UI::SoftLanding::CSoftLandingManager *a1)
{
  int v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = Windows::Internal::UI::SoftLanding::CSoftLandingManager::_OnSoftLandingEnabledChanged(a1);
  if ( v1 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x52,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp",
      (const char *)(unsigned int)v1);
}
