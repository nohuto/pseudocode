/*
 * XREFs of ?GetGamerAccountXuidForImpersonatedUser@XblAuthConfig@@SAJPEAPEA_W@Z @ 0x18018490C
 * Callers:
 *     ?GetXuidForUserContext@UserManager@Diagnostics@Microsoft@@AEBAJ_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180184524 (-GetXuidForUserContext@UserManager@Diagnostics@Microsoft@@AEBAJ_KAEAV-$basic_string@_WU-$char_tr.c)
 *     ?OnGamerAccountChanged@UserManager@Diagnostics@Microsoft@@AEAAJK@Z @ 0x180250C8C (-OnGamerAccountChanged@UserManager@Diagnostics@Microsoft@@AEAAJK@Z.c)
 * Callees:
 *     ?ProcessHeapStringDup@XblAuthConfig@@CAJPEAPEA_WPEB_W@Z @ 0x1801EA54C (-ProcessHeapStringDup@XblAuthConfig@@CAJPEAPEA_WPEB_W@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

LSTATUS __fastcall XblAuthConfig::GetGamerAccountXuidForImpersonatedUser(wchar_t **a1)
{
  LSTATUS result; // eax
  LSTATUS ValueW; // ebx
  DWORD pcbData; // [rsp+40h] [rbp-68h] BYREF
  HKEY phkResult; // [rsp+48h] [rbp-60h] BYREF
  wchar_t pvData[32]; // [rsp+50h] [rbp-58h] BYREF

  phkResult = 0LL;
  result = RegOpenCurrentUser(0x20019u, &phkResult);
  if ( result )
  {
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  else
  {
    pcbData = 64;
    ValueW = RegGetValueW(phkResult, L"SOFTWARE\\Microsoft\\XboxLive", L"Xuid", 2u, 0LL, pvData, &pcbData);
    RegCloseKey(phkResult);
    if ( ValueW )
    {
      if ( ValueW > 0 )
        return (unsigned __int16)ValueW | 0x80070000;
      return ValueW;
    }
    else
    {
      return XblAuthConfig::ProcessHeapStringDup(a1, pvData);
    }
  }
  return result;
}
