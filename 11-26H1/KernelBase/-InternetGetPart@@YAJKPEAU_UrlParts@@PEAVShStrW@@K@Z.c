/*
 * XREFs of ?InternetGetPart@@YAJKPEAU_UrlParts@@PEAVShStrW@@K@Z @ 0x1800DDF20
 * Callers:
 *     ?SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z @ 0x18001BA3C (-SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z.c)
 * Callees:
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x180031B90 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?BreakLogon@@YAXPEAGPEAU_LOGON@@@Z @ 0x1800DDFB0 (-BreakLogon@@YAXPEAGPEAU_LOGON@@@Z.c)
 */

__int64 __fastcall InternetGetPart(__int64 a1, struct _UrlParts *a2, struct ShStrW *a3)
{
  unsigned __int16 *v4; // rcx
  unsigned int v5; // r11d
  int v6; // r10d
  int v7; // r10d
  const unsigned __int16 *v8; // rdx
  int v10; // r10d
  int v11; // r10d
  __int128 v12; // [rsp+20h] [rbp-28h] BYREF
  unsigned __int16 *v13[2]; // [rsp+30h] [rbp-18h]

  v4 = (unsigned __int16 *)*((_QWORD *)a2 + 3);
  v5 = -2147467259;
  if ( v4 )
  {
    v12 = 0LL;
    *(_OWORD *)v13 = 0LL;
    BreakLogon(v4, (struct _LOGON *)&v12);
    v7 = v6 - 2;
    if ( v7 )
    {
      v10 = v7 - 1;
      if ( v10 )
      {
        v11 = v10 - 1;
        if ( v11 )
        {
          if ( v11 != 1 )
            return v5;
          v8 = v13[1];
        }
        else
        {
          v8 = (const unsigned __int16 *)*((_QWORD *)&v12 + 1);
        }
      }
      else
      {
        v8 = (const unsigned __int16 *)v12;
      }
    }
    else
    {
      v8 = v13[0];
    }
    return (unsigned int)ShStrW::Append(a3, v8, 0xFFFFFFFF);
  }
  return v5;
}
