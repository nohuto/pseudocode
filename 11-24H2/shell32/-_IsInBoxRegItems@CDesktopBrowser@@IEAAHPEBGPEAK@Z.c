/*
 * XREFs of ?_IsInBoxRegItems@CDesktopBrowser@@IEAAHPEBGPEAK@Z @ 0x1804C1C1C
 * Callers:
 *     ?_LogDesktopSQM@CDesktopBrowser@@IEAAXXZ @ 0x1804C1D70 (-_LogDesktopSQM@CDesktopBrowser@@IEAAXXZ.c)
 * Callees:
 *     IsEqualGUID @ 0x1800482C0 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall CDesktopBrowser::_IsInBoxRegItems(
        CDesktopBrowser *this,
        const unsigned __int16 *a2,
        unsigned int *a3)
{
  unsigned int v4; // ebx
  GUID rguid2; // [rsp+20h] [rbp-28h] BYREF

  rguid2 = 0LL;
  v4 = 0;
  if ( (unsigned int)GUIDFromStringW(a2 + 2, &rguid2) )
  {
    if ( !IsEqualGUID(&CLSID_RecycleBin, &rguid2) )
    {
      if ( IsEqualGUID(&CLSID_MyComputer, &rguid2) )
      {
        *a3 |= 8u;
      }
      else if ( IsEqualGUID(&CLSID_UsersFilesFolder, &rguid2) )
      {
        *a3 |= 2u;
      }
      else if ( IsEqualGUID(&CLSID_NetworkExplorerFolder, &rguid2) )
      {
        *a3 |= 4u;
      }
      else
      {
        if ( !IsEqualGUID(&CLSID_ControlPanelRecent, &rguid2) )
          return v4;
        *a3 |= 0x10u;
      }
      return 1;
    }
    v4 = 1;
    *a3 |= 1u;
  }
  return v4;
}
