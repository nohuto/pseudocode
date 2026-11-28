/*
 * XREFs of UrlIsA @ 0x18012F900
 * Callers:
 *     UrlIsNoHistoryA @ 0x18012FA10 (UrlIsNoHistoryA.c)
 *     UrlIsOpaqueA @ 0x18012FA20 (UrlIsOpaqueA.c)
 * Callees:
 *     UrlIsW @ 0x18002D4B0 (UrlIsW.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x180030C80 (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBDK@Z @ 0x180037788 (-_SetStr@ShStrW@@AEAAJPEBDK@Z.c)
 *     ?FindSchemeA@@YAPEBDPEBDPEAK@Z @ 0x1800FDB98 (-FindSchemeA@@YAPEBDPEBDPEAK@Z.c)
 *     ?GetSchemeTypeAndFlagsA@@YA?AW4URL_SCHEME@@PEBDKPEAK@Z @ 0x18012EA90 (-GetSchemeTypeAndFlagsA@@YA-AW4URL_SCHEME@@PEBDKPEAK@Z.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

BOOL __stdcall UrlIsA(PCSTR pszUrl, URLIS UrlIs)
{
  BOOL IsW; // ebx
  const char *SchemeA; // rax
  int SchemeTypeAndFlagsA; // eax
  unsigned int v8; // [rsp+28h] [rbp-69h] BYREF
  unsigned int v9[3]; // [rsp+2Ch] [rbp-65h] BYREF
  _WORD v10[68]; // [rsp+38h] [rbp-59h] BYREF
  PCWSTR pszUrla; // [rsp+C0h] [rbp+2Fh]
  int v12; // [rsp+C8h] [rbp+37h]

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
            v10[0] = 0;
            pszUrla = v10;
            v12 = 65;
            ShStrW::Reset((ShStrW *)v10);
            if ( (int)ShStrW::_SetStr((ShStrW *)v10, pszUrl) >= 0 )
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
