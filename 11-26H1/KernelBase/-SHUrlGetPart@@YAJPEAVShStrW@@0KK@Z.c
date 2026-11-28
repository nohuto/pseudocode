/*
 * XREFs of ?SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z @ 0x18001BA3C
 * Callers:
 *     UrlGetPartA @ 0x180019E20 (UrlGetPartA.c)
 * Callees:
 *     ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x18001D580 (-BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x18002CE60 (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?SetStr@ShStrW@@QEAAJPEBGK@Z @ 0x18002F3C0 (-SetStr@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x180031B90 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?InternetGetPart@@YAJKPEAU_UrlParts@@PEAVShStrW@@K@Z @ 0x1800DDF20 (-InternetGetPart@@YAJKPEAU_UrlParts@@PEAVShStrW@@K@Z.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

int __fastcall SHUrlGetPart(unsigned __int16 **a1, struct ShStrW *a2, unsigned int a3, char a4)
{
  unsigned int v8; // r8d
  unsigned int v9; // r8d
  unsigned int v10; // r9d
  unsigned __int16 *v11; // rdx
  int result; // eax
  _BYTE v13[8]; // [rsp+30h] [rbp-78h] BYREF
  unsigned __int16 *v14; // [rsp+38h] [rbp-70h]
  int v15; // [rsp+40h] [rbp-68h]
  unsigned __int16 *v16; // [rsp+48h] [rbp-60h]
  unsigned __int16 *v17; // [rsp+70h] [rbp-38h]
  unsigned __int16 v18; // [rsp+80h] [rbp-28h] BYREF

  memset_0(v13, 0, 0x50uLL);
  BreakUrls(a1[17], (struct _UrlParts *)v13, 0LL, 0LL, 0LL, 0);
  if ( (a4 & 1) != 0 )
  {
    result = ShStrW::SetStr(a2, v14, v8);
    if ( result < 0 )
      return result;
    v18 = 58;
    result = ShStrW::Append(a2, &v18, 1u);
    if ( result < 0 )
      return result;
  }
  else
  {
    ShStrW::Reset(a2);
  }
  switch ( a3 )
  {
    case 1u:
      v11 = v14;
      return ShStrW::SetStr(a2, v11, v9);
    case 2u:
      if ( v15 == 9 )
      {
        v11 = v16;
        return ShStrW::SetStr(a2, v11, v9);
      }
      break;
    case 3u:
    case 4u:
    case 5u:
      break;
    case 6u:
      v11 = v17;
      return ShStrW::SetStr(a2, v11, v9);
    default:
      return -2147418113;
  }
  if ( (v13[0] & 2) != 0 )
    return InternetGetPart(a3, (struct _UrlParts *)v13, a2, v10);
  else
    return -2147467259;
}
