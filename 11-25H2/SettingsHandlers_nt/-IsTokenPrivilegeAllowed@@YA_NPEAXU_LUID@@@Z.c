/*
 * XREFs of ?IsTokenPrivilegeAllowed@@YA_NPEAXU_LUID@@@Z @ 0x18028CACC
 * Callers:
 *     ?_Initialize@CStartupSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180221E24 (-_Initialize@CStartupSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x180059DD4 (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800941F4 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?IsPrivilegePresentOnToken@@YA_NPEAXU_LUID@@@Z @ 0x18028CA54 (-IsPrivilegePresentOnToken@@YA_NPEAXU_LUID@@@Z.c)
 *     ?SHOpenEffectiveToken@@YAJKHPEAPEAX@Z @ 0x18028CBD0 (-SHOpenEffectiveToken@@YAJKHPEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall IsTokenPrivilegeAllowed(void *a1, struct _LUID a2, DWORD a3)
{
  char v4; // di
  int v5; // edx
  unsigned int v6; // ecx
  HANDLE v7; // rsi
  DWORD v8; // r8d
  HANDLE TokenHandle[2]; // [rsp+30h] [rbp-10h] BYREF
  void *TokenInformation; // [rsp+60h] [rbp+20h] BYREF
  DWORD ReturnLength; // [rsp+70h] [rbp+30h] BYREF
  void *v13; // [rsp+78h] [rbp+38h] BYREF

  TokenInformation = a1;
  v4 = IsPrivilegePresentOnToken(0LL, a2, a3);
  if ( !v4 )
  {
    TokenHandle[0] = 0LL;
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      TokenHandle,
      0LL);
    if ( SHOpenEffectiveToken(v6, v5, TokenHandle) >= 0 )
    {
      v7 = TokenHandle[0];
      if ( TokenHandle[0] )
      {
        LODWORD(TokenInformation) = 0;
        ReturnLength = 0;
        if ( GetTokenInformation(TokenHandle[0], TokenElevationType, &TokenInformation, 4u, &ReturnLength) )
        {
          if ( (_DWORD)TokenInformation == 3 )
          {
            v13 = 0LL;
            wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
              &v13,
              0LL);
            if ( GetTokenInformation(v7, TokenLinkedToken, &v13, 8u, &ReturnLength) )
              v4 = IsPrivilegePresentOnToken(v13, a2, v8);
            wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v13);
          }
        }
      }
    }
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(TokenHandle);
  }
  return v4;
}
