/*
 * XREFs of _lambda_4c14d01991069263769ef9e06b4871e6_::operator() @ 0x1800172D0
 * Callers:
 *     wistd::__function::__func__lambda_4c14d01991069263769ef9e06b4871e6__void___cdecl(unsigned_long_const_&)_::operator() @ 0x1800C7510 (wistd--__function--__func__lambda_4c14d01991069263769ef9e06b4871e6__void___cdecl(unsigned_long_c.c)
 * Callees:
 *     ?IsCredentialReset@@YA_NXZ @ 0x18001744C (-IsCredentialReset@@YA_NXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_OobeExperienceManageQueueWnfCallback@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800174F4 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_OobeExperienceManageQueueWnfCallback@@@de.c)
 *     ?DismissView@CredentialResetExperienceManager@@AEAAJXZ @ 0x18027C75C (-DismissView@CredentialResetExperienceManager@@AEAAJXZ.c)
 *     ?DismissWindows@CredentialResetExperienceManager@@AEAAJXZ @ 0x18027C888 (-DismissWindows@CredentialResetExperienceManager@@AEAAJXZ.c)
 *     ?s_InformCredentialResetTerminated@CredentialResetExperienceManager@@CAXXZ @ 0x18027CA18 (-s_InformCredentialResetTerminated@CredentialResetExperienceManager@@CAXXZ.c)
 */

void __fastcall lambda_4c14d01991069263769ef9e06b4871e6_::operator()(CredentialResetExperienceManager **a1, _DWORD *a2)
{
  RTL_SRWLOCK *v3; // rbx
  char v4; // si
  __int64 v5; // rdx
  bool v6; // zf
  unsigned int pvData; // [rsp+68h] [rbp+10h] BYREF
  DWORD pdwType; // [rsp+70h] [rbp+18h] BYREF
  DWORD pcbData; // [rsp+78h] [rbp+20h] BYREF

  if ( *a2 )
  {
    if ( !IsCredentialReset() )
    {
      pdwType = 0;
      pcbData = 4;
      if ( RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Authentication\\CFL\\ExperienceManagerData",
             L"TransitionCflScenario",
             0x10000012u,
             &pdwType,
             &pvData,
             &pcbData) )
      {
        return;
      }
      if ( pdwType == 4 )
      {
        v6 = pvData == 1;
        if ( pvData > 1 )
          return;
      }
      else
      {
        if ( pcbData != 4 || (unsigned __int16)(pvData - 48) > 1u )
          return;
        v6 = (_WORD)pvData == 49;
      }
      if ( !v6 )
        return;
    }
    LOBYTE(v5) = 1;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_OobeExperienceManageQueueWnfCallback>::ReportUsage(
      &`wil::Feature<__WilFeatureTraits_Feature_OobeExperienceManageQueueWnfCallback>::GetImpl'::`2'::impl,
      v5);
    QueueUserWorkItem(lambda_758c38640b581edb5340cc523171395a_::_lambda_invoker_cdecl_, (PVOID)1, 0);
    return;
  }
  v3 = (RTL_SRWLOCK *)((char *)*a1 + 208);
  AcquireSRWLockShared(v3);
  v4 = *((_BYTE *)*a1 + 216);
  if ( v3 )
    ReleaseSRWLockShared(v3);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_OobeExperienceManageQueueWnfCallback>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_OobeExperienceManageQueueWnfCallback>::GetImpl'::`2'::impl,
    1LL);
  QueueUserWorkItem(lambda_758c38640b581edb5340cc523171395a_::_lambda_invoker_cdecl_, 0LL, 0);
  if ( v4
    && (int)CredentialResetExperienceManager::DismissWindows(*a1) >= 0
    && CredentialResetExperienceManager::DismissView(*a1) >= 0 )
  {
    CredentialResetExperienceManager::s_InformCredentialResetTerminated();
  }
}
