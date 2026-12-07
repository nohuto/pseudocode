/*
 * XREFs of ?RuntimeClassInitialize@CNotificationManager@@QEAAJXZ
 * Callers:
 *     ??$MakeAndInitialize@VCNotificationManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callees:
 *     ?GetFakeFailure@CCriticalFailureHandler@@QEBAXPEAJ@Z
 *     ?HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z
 *     __security_check_cookie
 */

__int64 __fastcall CNotificationManager::RuntimeClassInitialize(CNotificationManager *this)
{
  __int64 result; // rax
  CCriticalFailureHandler *v2; // rcx
  int v3[4]; // [rsp+30h] [rbp-9h] BYREF
  _OWORD v4[3]; // [rsp+40h] [rbp+7h] BYREF
  char *v5; // [rsp+70h] [rbp+37h]
  __int64 v6; // [rsp+78h] [rbp+3Fh]

  v4[0] = GUID_df8e9480_ca73_448e_b8f0_da000f581428;
  v4[1] = 0LL;
  v4[2] = GUID_1a7e31ea_c744_4ac4_a0f6_d274c9314863;
  if ( this )
  {
    v5 = (char *)this + 88;
  }
  else
  {
    v5 = 0LL;
  }
  v6 = 0LL;
  result = CImmersiveShellComponent::RegisterServiceInformation(
             (CNotificationManager *)((char *)this + 80),
             (__int64)v4,
             2uLL);
  v3[0] = result;
  if ( !CRVPrivate::cfhImmersiveShellStartup )
  {
    CCriticalFailureHandler::GetFakeFailure(v2, v3);
    result = (unsigned int)v3[0];
    CRVPrivate::cfhImmersiveShellStartup = 1;
  }
  if ( (int)result < 0 && (_DWORD)result != -2147024882 && (_DWORD)result != -2144862209 )
  {
    CCriticalFailureHandler::HandleFailure(
      v2,
      v3,
      L"shell\\twinui\\notifications\\manager\\lib\\notificationmanager.cpp",
      256,
      0LL);
    return (unsigned int)v3[0];
  }
  return result;
}
