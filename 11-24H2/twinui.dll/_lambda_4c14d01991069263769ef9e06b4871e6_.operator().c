/*
 * XREFs of _lambda_4c14d01991069263769ef9e06b4871e6_::operator()
 * Callers:
 *     wistd::__function::__func__lambda_4c14d01991069263769ef9e06b4871e6__void___cdecl(unsigned_long_const_&)_::operator()
 * Callees:
 *     ?DismissView@CredentialResetExperienceManager@@AEAAJXZ
 *     ?DismissWindows@CredentialResetExperienceManager@@AEAAJXZ
 *     ?IsCredentialReset@@YA_NXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_OobeExperienceManageQueueWnfCallback@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?s_InformCredentialResetTerminated@CredentialResetExperienceManager@@CAXXZ
 */

void __fastcall lambda_4c14d01991069263769ef9e06b4871e6_::operator()(RTL_SRWLOCK **a1, _DWORD *a2)
{
  RTL_SRWLOCK *v3; // rbx
  __int64 v4; // r8
  __int64 v5; // r9
  char Ptr; // si
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  bool v10; // zf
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
        v10 = pvData == 1;
        if ( pvData > 1 )
        {
          return;
        }
      }
      else
      {
        if ( pcbData != 4 || (unsigned __int16)(pvData - 48) > 1u )
        {
          return;
        }
        v10 = (_WORD)pvData == 49;
      }
      if ( !v10 )
      {
        return;
      }
    }
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_OobeExperienceManageQueueWnfCallback>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_OobeExperienceManageQueueWnfCallback>::GetImpl'::`2'::impl,
      1u,
      v8,
      v9);
    QueueUserWorkItem(lambda_758c38640b581edb5340cc523171395a_::_lambda_invoker_cdecl_, (PVOID)1, 0);
    return;
  }
  v3 = *a1 + 26;
  AcquireSRWLockShared(v3);
  Ptr = (char)(*a1)[27].Ptr;
  if ( v3 )
  {
    ReleaseSRWLockShared(v3);
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_OobeExperienceManageQueueWnfCallback>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_OobeExperienceManageQueueWnfCallback>::GetImpl'::`2'::impl,
    1u,
    v4,
    v5);
  QueueUserWorkItem(lambda_758c38640b581edb5340cc523171395a_::_lambda_invoker_cdecl_, 0LL, 0);
  if ( Ptr
    && (int)CredentialResetExperienceManager::DismissWindows(*a1) >= 0
    && (int)CredentialResetExperienceManager::DismissView(*a1) >= 0 )
  {
    CredentialResetExperienceManager::s_InformCredentialResetTerminated(v7);
  }
}
