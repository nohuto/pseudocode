/*
 * XREFs of ?UpdateFromCurrentWNFState@CCortanaWNFService@Cortana@TwinUI@@AEAAJ_N@Z
 * Callers:
 *     ?SubscribeToWNF@CCortanaWNFService@Cortana@TwinUI@@UEAAJPEAVICortanaWNFNotification@23@_N@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 */

__int64 __fastcall TwinUI::Cortana::CCortanaWNFService::UpdateFromCurrentWNFState(PVOID CallbackContext, char a2)
{
  NTSTATUS v4; // eax
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  ULONG ChangeStamp; // [rsp+50h] [rbp+18h] BYREF

  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl) )
  {
    ChangeStamp = 0;
    v4 = RtlQueryWnfStateData(
           &ChangeStamp,
           WNF_TMCN_ISTABLETMODE,
           (PWNF_USER_CALLBACK)TwinUI::Cortana::CCortanaWNFService::ShellModeWNFCallback,
           CallbackContext,
           0LL);
    if ( v4 < 0 )
    {
      v5 = 170LL;
      return wil::details::in1diag3::Return_NtStatus(
               retaddr,
               (void *)v5,
               (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanawnfservice.cpp",
               (const char *)(unsigned int)v4);
    }
  }
  if ( !a2 )
  {
    ChangeStamp = 0;
    v4 = RtlQueryWnfStateData(
           &ChangeStamp,
           WNF_SHEL_LOCKSCREEN_ACTIVE,
           (PWNF_USER_CALLBACK)TwinUI::Cortana::CCortanaWNFService::LockScreenActiveWNFCallback,
           CallbackContext,
           0LL);
    if ( v4 < 0 )
    {
      v5 = 181LL;
      return wil::details::in1diag3::Return_NtStatus(
               retaddr,
               (void *)v5,
               (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanawnfservice.cpp",
               (const char *)(unsigned int)v4);
    }
    ChangeStamp = 0;
    v4 = RtlQueryWnfStateData(
           &ChangeStamp,
           WNF_SHEL_ABOVE_LOCK_APP_ACTIVE,
           (PWNF_USER_CALLBACK)TwinUI::Cortana::CCortanaWNFService::AboveLockAppActiveWNFCallback,
           CallbackContext,
           0LL);
    if ( v4 < 0 )
    {
      v5 = 189LL;
      return wil::details::in1diag3::Return_NtStatus(
               retaddr,
               (void *)v5,
               (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanawnfservice.cpp",
               (const char *)(unsigned int)v4);
    }
    ChangeStamp = 0;
    v4 = RtlQueryWnfStateData(
           &ChangeStamp,
           WNF_SHEL_ABOVE_LOCK_BIO_ACTIVE,
           TwinUI::Cortana::CCortanaWNFService::WindowsHelloActiveWNFCallback,
           CallbackContext,
           0LL);
    if ( v4 < 0 )
    {
      v5 = 197LL;
      return wil::details::in1diag3::Return_NtStatus(
               retaddr,
               (void *)v5,
               (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanawnfservice.cpp",
               (const char *)(unsigned int)v4);
    }
  }
  return 0LL;
}
