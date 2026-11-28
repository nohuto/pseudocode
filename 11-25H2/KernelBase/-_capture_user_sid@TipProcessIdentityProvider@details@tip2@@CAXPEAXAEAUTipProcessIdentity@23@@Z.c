/*
 * XREFs of ?_capture_user_sid@TipProcessIdentityProvider@details@tip2@@CAXPEAXAEAUTipProcessIdentity@23@@Z @ 0x18017691C
 * Callers:
 *     ?capture@TipProcessIdentityProvider@details@tip2@@SA?AUTipProcessIdentity@23@PEAX@Z @ 0x180176A04 (-capture@TipProcessIdentityProvider@details@tip2@@SA-AUTipProcessIdentity@23@PEAX@Z.c)
 * Callees:
 *     GetTokenInformation @ 0x18001B7A0 (GetTokenInformation.c)
 *     OpenProcessToken @ 0x18001C2E0 (OpenProcessToken.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18010D890 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?clear@?$vector_nothrow@I@tip2@@QEAAXXZ @ 0x18011FB9C (-clear@-$vector_nothrow@I@tip2@@QEAAXXZ.c)
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x18012339C (--1-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@wil@.c)
 *     ?resize@?$vector_nothrow@E@tip2@@QEAA_N_K@Z @ 0x180177258 (-resize@-$vector_nothrow@E@tip2@@QEAA_N_K@Z.c)
 *     ?FormatSidString@details@tip2@@YA_NPEAXAEAY0LL@G@Z @ 0x1801778AC (-FormatSidString@details@tip2@@YA_NPEAXAEAY0LL@G@Z.c)
 */

void __fastcall tip2::details::TipProcessIdentityProvider::_capture_user_sid(
        HANDLE ProcessHandle,
        struct tip2::details::TipProcessIdentity *a2)
{
  PSID *v4; // rbx
  unsigned __int16 *v5; // r8
  LPVOID TokenInformation[4]; // [rsp+30h] [rbp-20h] BYREF
  DWORD TokenInformationLength; // [rsp+70h] [rbp+20h] BYREF
  HANDLE TokenHandle; // [rsp+78h] [rbp+28h] BYREF

  TokenHandle = 0LL;
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    &TokenHandle,
    0LL);
  if ( OpenProcessToken(ProcessHandle, 8u, &TokenHandle) )
  {
    TokenInformationLength = 0;
    GetTokenInformation(TokenHandle, TokenUser, 0LL, 0, &TokenInformationLength);
    if ( TokenInformationLength )
    {
      memset(TokenInformation, 0, 24);
      if ( (unsigned __int8)tip2::vector_nothrow<unsigned char>::resize(TokenInformation, TokenInformationLength) )
      {
        v4 = (PSID *)TokenInformation[0];
        if ( GetTokenInformation(
               TokenHandle,
               TokenUser,
               TokenInformation[0],
               TokenInformationLength,
               &TokenInformationLength) )
        {
          *((_BYTE *)a2 + 392) = tip2::details::FormatSidString(*v4, a2, (unsigned __int16 (*)[187])v5);
        }
      }
      tip2::vector_nothrow<unsigned int>::clear((__int64)TokenInformation);
    }
  }
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&TokenHandle);
}
