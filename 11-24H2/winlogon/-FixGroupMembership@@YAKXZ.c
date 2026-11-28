/*
 * XREFs of ?FixGroupMembership@@YAKXZ @ 0x140040DDC
 * Callers:
 *     ?RequestCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@W4_WLUI_REQUEST_FLAGS@@PEAU_CRED_PROV_CREDENTIAL@@3PEAIPEAH@Z @ 0x140017210 (-RequestCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@W4_WLUI_REQUEST_FLAGS@.c)
 * Callees:
 *     __security_check_cookie @ 0x140065C90 (__security_check_cookie.c)
 *     memset_0 @ 0x140066DC0 (memset_0.c)
 *     IsWinLogonExtPresent @ 0x140067B54 (IsWinLogonExtPresent.c)
 */

DWORD FixGroupMembership(void)
{
  int v0; // ebx
  DWORD v1; // edi
  DWORD v3; // eax
  DWORD cbSid; // [rsp+48h] [rbp-C0h] BYREF
  _SID_NAME_USE peUse; // [rsp+4Ch] [rbp-BCh] BYREF
  DWORD cchReferencedDomainName; // [rsp+50h] [rbp-B8h] BYREF
  DWORD cchName; // [rsp+54h] [rbp-B4h] BYREF
  DWORD nSize; // [rsp+58h] [rbp-B0h] BYREF
  _SID_NAME_USE v9; // [rsp+5Ch] [rbp-ACh] BYREF
  DWORD v10[2]; // [rsp+60h] [rbp-A8h] BYREF
  BYTE buf[8]; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE *v12; // [rsp+70h] [rbp-98h]
  _BYTE *v13; // [rsp+78h] [rbp-90h]
  WCHAR ReferencedDomainName[16]; // [rsp+80h] [rbp-88h] BYREF
  WCHAR Buffer[20]; // [rsp+A0h] [rbp-68h] BYREF
  _BYTE Sid[80]; // [rsp+C8h] [rbp-40h] BYREF
  _BYTE pSid[80]; // [rsp+118h] [rbp+10h] BYREF
  _BYTE v18[80]; // [rsp+168h] [rbp+60h] BYREF
  _BYTE v19[80]; // [rsp+1B8h] [rbp+B0h] BYREF
  _BYTE v20[80]; // [rsp+208h] [rbp+100h] BYREF
  WCHAR Name[256]; // [rsp+258h] [rbp+150h] BYREF

  v0 = 0;
  cchName = 256;
  cchReferencedDomainName = 15;
  peUse = 0;
  v1 = 2;
  if ( (unsigned __int8)IsWinLogonExtPresent() && !RtlIsStateSeparationEnabled() )
    return 0;
  cbSid = 68;
  if ( !CreateWellKnownSid(WinBuiltinUsersSid, 0LL, pSid, &cbSid) )
    return GetLastError();
  if ( !LookupAccountSidLocalW(pSid, Name, &cchName, ReferencedDomainName, &cchReferencedDomainName, &peUse) )
    return GetLastError();
  cbSid = 68;
  if ( !CreateWellKnownSid(WinInteractiveSid, 0LL, v18, &cbSid) )
    return GetLastError();
  cbSid = 68;
  *(_QWORD *)buf = v18;
  if ( !CreateWellKnownSid(WinAuthenticatedUserSid, 0LL, v19, &cbSid) )
    return GetLastError();
  v12 = v19;
  if ( (unsigned __int8)IsWinLogonExtPresent() )
  {
    if ( RtlIsStateSeparationEnabled() )
    {
      nSize = 16;
      if ( GetComputerNameW(Buffer, &nSize) )
      {
        memset_0(Sid, 0, 0x44uLL);
        v10[1] = 68;
        v10[0] = 15;
        v9 = 0;
        if ( LookupAccountNameW(0LL, Buffer, Sid, &v10[1], ReferencedDomainName, v10, &v9) )
        {
          cbSid = 68;
          if ( CreateWellKnownSid(WinAccountAdministratorSid, Sid, v20, &cbSid) )
          {
            v1 = 3;
            v13 = v20;
          }
        }
      }
    }
  }
  v3 = NetLocalGroupAddMembers(0LL, Name, 0, buf, v1);
  if ( v3 != 1378 )
    return v3;
  return v0;
}
