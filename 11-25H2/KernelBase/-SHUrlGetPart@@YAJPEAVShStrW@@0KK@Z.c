/*
 * XREFs of ?SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z @ 0x1800308EC
 * Callers:
 *     UrlGetPartA @ 0x180037540 (UrlGetPartA.c)
 * Callees:
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x18000ABE0 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?InternetGetPart@@YAJKPEAU_UrlParts@@PEAVShStrW@@K@Z @ 0x18002D094 (-InternetGetPart@@YAJKPEAU_UrlParts@@PEAVShStrW@@K@Z.c)
 *     ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x18002F320 (-BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z.c)
 *     ?SetStr@ShStrW@@QEAAJPEBGK@Z @ 0x180030A40 (-SetStr@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x180030C80 (-Reset@ShStrW@@QEAAXXZ.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

int __fastcall SHUrlGetPart(unsigned __int16 **a1, struct ShStrW *a2, int a3, char a4)
{
  unsigned int v8; // r8d
  unsigned int v9; // r8d
  unsigned __int16 *v10; // rdx
  int result; // eax
  LPWSTR v12; // [rsp+30h] [rbp-78h] BYREF
  unsigned __int16 *v13; // [rsp+38h] [rbp-70h]
  int v14; // [rsp+40h] [rbp-68h]
  unsigned __int16 *v15; // [rsp+48h] [rbp-60h]
  unsigned __int16 *v16; // [rsp+70h] [rbp-38h]
  unsigned __int16 v17; // [rsp+80h] [rbp-28h] BYREF

  memset_0(&v12, 0, 0x50uLL);
  BreakUrls(a1[17], &v12, 0LL, 0LL, 0LL, 0);
  if ( (a4 & 1) != 0 )
  {
    result = ShStrW::SetStr(a2, v13, v8);
    if ( result < 0 )
      return result;
    v17 = 58;
    result = ShStrW::Append(a2, &v17, 1u);
    if ( result < 0 )
      return result;
  }
  else
  {
    ShStrW::Reset(a2);
  }
  switch ( a3 )
  {
    case 1:
      v10 = v13;
      return ShStrW::SetStr(a2, v10, v9);
    case 2:
      if ( v14 == 9 )
      {
        v10 = v15;
        return ShStrW::SetStr(a2, v10, v9);
      }
      break;
    case 3:
    case 4:
    case 5:
      break;
    case 6:
      v10 = v16;
      return ShStrW::SetStr(a2, v10, v9);
    default:
      return -2147418113;
  }
  if ( ((unsigned __int8)v12 & 2) != 0 )
    return InternetGetPart(a3, (struct _UrlParts *)&v12, a2);
  else
    return -2147467259;
}
