/*
 * XREFs of ?IsUserAdminMember@@YA_NXZ @ 0x180275938
 * Callers:
 *     ?NamespaceRestrictionOptionEnabled@@YA_NPEBG@Z @ 0x180275AB0 (-NamespaceRestrictionOptionEnabled@@YA_NPEBG@Z.c)
 * Callees:
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x1801BBECC (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
bool IsUserAdminMember(void)
{
  bool v0; // bl
  HANDLE CurrentProcess; // rax
  HANDLE TokenInformation; // [rsp+30h] [rbp-29h] BYREF
  BOOL IsMember; // [rsp+38h] [rbp-21h] BYREF
  DWORD ReturnLength; // [rsp+3Ch] [rbp-1Dh] BYREF
  DWORD cbSid; // [rsp+40h] [rbp-19h] BYREF
  HANDLE TokenHandle; // [rsp+48h] [rbp-11h] BYREF
  _BYTE pSid[80]; // [rsp+50h] [rbp-9h] BYREF

  v0 = 0;
  TokenHandle = 0LL;
  CurrentProcess = GetCurrentProcess();
  if ( OpenProcessToken(CurrentProcess, 0x20008u, &TokenHandle) )
  {
    TokenInformation = 0LL;
    ReturnLength = 0;
    if ( GetTokenInformation(TokenHandle, TokenLinkedToken, &TokenInformation, 8u, &ReturnLength) )
    {
      cbSid = 68;
      if ( CreateWellKnownSid(WinBuiltinAdministratorsSid, 0LL, pSid, &cbSid)
        && (IsMember = 0, CheckTokenMembership(TokenInformation, pSid, &IsMember)) )
      {
        v0 = IsMember;
        CloseHandle(TokenInformation);
      }
      else
      {
        CloseHandle(TokenInformation);
      }
    }
  }
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&TokenHandle);
  return v0;
}
