/*
 * XREFs of UrlIsA @ 0x180139450
 * Callers:
 *     UrlIsNoHistoryA @ 0x180139540 (UrlIsNoHistoryA.c)
 *     UrlIsOpaqueA @ 0x180139550 (UrlIsOpaqueA.c)
 * Callees:
 *     ?SetStr@ShStrW@@QEAAJPEBDK@Z @ 0x180018E50 (-SetStr@ShStrW@@QEAAJPEBDK@Z.c)
 *     UrlIsW @ 0x18002BC70 (UrlIsW.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x18002CE60 (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?FindSchemeA@@YAPEBDPEBDPEAK@Z @ 0x1800FE0AC (-FindSchemeA@@YAPEBDPEBDPEAK@Z.c)
 *     ?GetSchemeTypeAndFlagsA@@YA?AW4URL_SCHEME@@PEBDKPEAK@Z @ 0x1801387B4 (-GetSchemeTypeAndFlagsA@@YA-AW4URL_SCHEME@@PEBDKPEAK@Z.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

BOOL __stdcall UrlIsA(PCSTR pszUrl, URLIS UrlIs)
{
  BOOL IsW; // ebx
  const char *SchemeA; // rax
  int SchemeTypeAndFlagsA; // eax
  unsigned int v8; // [rsp+20h] [rbp-89h] BYREF
  unsigned int v9[3]; // [rsp+24h] [rbp-85h] BYREF
  _WORD v10[68]; // [rsp+30h] [rbp-79h] BYREF
  PCWSTR pszUrla; // [rsp+B8h] [rbp+Fh]
  int v12; // [rsp+C0h] [rbp+17h]

  IsW = 0;
  if ( pszUrl )
  {
    v9[0] = 0;
    v8 = 0;
    SchemeA = FindSchemeA(pszUrl, v9);
    if ( SchemeA )
    {
      SchemeTypeAndFlagsA = GetSchemeTypeAndFlagsA(SchemeA, v9[0], &v8);
      if ( UrlIs )
      {
        switch ( UrlIs )
        {
          case URLIS_OPAQUE:
            return v8 & 1;
          case URLIS_NOHISTORY:
            return v8 & 4;
          case URLIS_FILEURL:
            LOBYTE(IsW) = SchemeTypeAndFlagsA == 9;
            break;
          default:
            v12 = 65;
            v10[0] = 0;
            pszUrla = v10;
            if ( (int)ShStrW::SetStr((ShStrW *)v10, pszUrl) >= 0 )
              IsW = UrlIsW(pszUrla, UrlIs);
            ShStrW::Reset((ShStrW *)v10);
            break;
        }
      }
      else
      {
        return 1;
      }
    }
  }
  return IsW;
}
