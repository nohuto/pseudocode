/*
 * XREFs of ?_CheckSecurityZonesStepTwo@CSecurityZoneChecker@@AEAAJKKAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@0PEAUHWND__@@PEAUIUnknown@@@Z @ 0x18044EA94
 * Callers:
 *     ?CheckSecurityZoneUrl@CSecurityZoneChecker@@UEAAJPEBGKKPEAUHWND__@@PEAUIUnknown@@PEAPEAUIInternetSecurityManager@@@Z @ 0x1801A62F0 (-CheckSecurityZoneUrl@CSecurityZoneChecker@@UEAAJPEBGKKPEAUHWND__@@PEAUIUnknown@@PEAPEAUIInterne.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?ShowSecurityZoneDialog@CSecurityZoneChecker@@UEAAJKKPEBGPEAUHWND__@@PEAUIUnknown@@PEAH@Z @ 0x18044E830 (-ShowSecurityZoneDialog@CSecurityZoneChecker@@UEAAJKKPEBGPEAUHWND__@@PEAUIUnknown@@PEAH@Z.c)
 */

__int64 __fastcall CSecurityZoneChecker::_CheckSecurityZonesStepTwo(
        CSecurityZoneChecker *a1,
        int a2,
        char a3,
        const unsigned __int16 **a4,
        const unsigned __int16 **a5,
        HWND a6,
        IUnknown *punk)
{
  const unsigned __int16 *v7; // r9
  int v8; // r8d
  __int64 result; // rax
  const unsigned __int16 *v10; // r9
  int pnButton; // [rsp+40h] [rbp-18h] BYREF

  v7 = *a4;
  v8 = a3 & 4;
  result = 0LL;
  if ( v7 && *v7 )
  {
    pnButton = 0;
    result = CSecurityZoneChecker::ShowSecurityZoneDialog(a1, a2, 1, v7, a6, punk, &pnButton);
    if ( (int)result >= 0 && pnButton != 1 && pnButton != 6 )
      return 2147500037LL;
  }
  else
  {
    v10 = *a5;
    if ( *a5 )
    {
      if ( *v10 )
      {
        if ( !v8 )
          return 2147500037LL;
        result = CSecurityZoneChecker::ShowSecurityZoneDialog(a1, a2, 3, v10, a6, punk, 0LL);
        if ( (int)result >= 0 )
          return 2147500037LL;
      }
    }
  }
  return result;
}
