/*
 * XREFs of ?BuildUrl@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z @ 0x18001BB88
 * Callers:
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x180013800 (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x18002C854 (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z @ 0x18002D7A8 (-SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z.c)
 * Callees:
 *     ?BuildPath@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z @ 0x18001BCB0 (-BuildPath@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z.c)
 *     ?BuildServer@@YAJPEBU_UrlParts@@KPEAVShStrW@@@Z @ 0x18001BF00 (-BuildServer@@YAJPEBU_UrlParts@@KPEAVShStrW@@@Z.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x180031B90 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

int __fastcall BuildUrl(struct _UrlParts *a1, unsigned int a2, struct ShStrW *a3)
{
  const unsigned __int16 *v5; // rdx
  int result; // eax
  unsigned int v8; // edx
  unsigned __int16 v9; // [rsp+20h] [rbp-18h] BYREF

  v5 = (const unsigned __int16 *)*((_QWORD *)a1 + 1);
  if ( !v5
    || (result = ShStrW::Append(a3, v5, 0xFFFFFFFF), result >= 0)
    && (v9 = 58, result = ShStrW::Append(a3, &v9, 1u), result >= 0) )
  {
    result = BuildServer(a1, a2, a3);
    if ( result >= 0 )
    {
      result = BuildPath(a1, v8, a3);
      if ( result >= 0 )
      {
        if ( !*((_QWORD *)a1 + 8)
          || (v9 = 63, result = ShStrW::Append(a3, &v9, 1u), result >= 0)
          && (result = ShStrW::Append(a3, *((const unsigned __int16 **)a1 + 8), 0xFFFFFFFF), result >= 0) )
        {
          result = 0;
          if ( *((_QWORD *)a1 + 9) )
          {
            v9 = 35;
            result = ShStrW::Append(a3, &v9, 1u);
            if ( result >= 0 )
              return ShStrW::Append(a3, *((const unsigned __int16 **)a1 + 9), 0xFFFFFFFF);
          }
        }
      }
    }
  }
  return result;
}
