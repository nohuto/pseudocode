/*
 * XREFs of ?RuntimeClassInitialize@CNotificationManager@@QEAAJXZ @ 0x1800B24D0
 * Callers:
 *     ??$MakeAndInitialize@VCNotificationManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800B2414 (--$MakeAndInitialize@VCNotificationManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnk.c)
 * Callees:
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x180052864 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?GetFakeFailure@CCriticalFailureHandler@@QEBAXPEAJ@Z @ 0x1800FB3F4 (-GetFakeFailure@CCriticalFailureHandler@@QEBAXPEAJ@Z.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ?HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z @ 0x180371278 (-HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z.c)
 */

__int64 __fastcall CNotificationManager::RuntimeClassInitialize(CNotificationManager *this)
{
  __int64 result; // rax
  CCriticalFailureHandler *v2; // rcx
  unsigned __int64 *v3; // [rsp+28h] [rbp-11h]
  int v4[4]; // [rsp+30h] [rbp-9h] BYREF
  _OWORD v5[3]; // [rsp+40h] [rbp+7h] BYREF
  char *v6; // [rsp+70h] [rbp+37h]
  __int64 v7; // [rsp+78h] [rbp+3Fh]

  v5[0] = GUID_df8e9480_ca73_448e_b8f0_da000f581428;
  v5[1] = 0LL;
  v5[2] = GUID_1a7e31ea_c744_4ac4_a0f6_d274c9314863;
  if ( this )
    v6 = (char *)this + 88;
  else
    v6 = 0LL;
  v7 = 0LL;
  result = CImmersiveShellComponent::RegisterServiceInformation(
             (CNotificationManager *)((char *)this + 80),
             (__int64)v5,
             2uLL);
  v4[0] = result;
  if ( !CRVPrivate::cfhImmersiveShellStartup )
  {
    CCriticalFailureHandler::GetFakeFailure(v2, v4);
    result = (unsigned int)v4[0];
    CRVPrivate::cfhImmersiveShellStartup = 1;
  }
  if ( (int)result < 0 && (_DWORD)result != -2147024882 && (_DWORD)result != -2144862209 )
  {
    CCriticalFailureHandler::HandleFailure(
      v2,
      v4,
      L"shell\\twinui\\notifications\\manager\\lib\\notificationmanager.cpp",
      0x100u,
      0LL,
      v3);
    return (unsigned int)v4[0];
  }
  return result;
}
