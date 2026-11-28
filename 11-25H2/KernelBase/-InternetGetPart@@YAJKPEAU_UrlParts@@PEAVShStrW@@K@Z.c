/*
 * XREFs of ?InternetGetPart@@YAJKPEAU_UrlParts@@PEAVShStrW@@K@Z @ 0x18002D094
 * Callers:
 *     ?SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z @ 0x1800308EC (-SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z.c)
 * Callees:
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x18000ABE0 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?BreakLogon@@YAXPEAGPEAU_LOGON@@@Z @ 0x18002D120 (-BreakLogon@@YAXPEAGPEAU_LOGON@@@Z.c)
 */

__int64 __fastcall InternetGetPart(int a1, struct _UrlParts *a2, struct ShStrW *a3)
{
  unsigned __int16 *v5; // rcx
  unsigned int v6; // edi
  int v7; // ebx
  const unsigned __int16 *v8; // rdx
  int v10; // ebx
  int v11; // ebx
  __int128 v12; // [rsp+20h] [rbp-28h] BYREF
  __int128 v13; // [rsp+30h] [rbp-18h]

  v5 = (unsigned __int16 *)*((_QWORD *)a2 + 3);
  v6 = -2147467259;
  if ( v5 )
  {
    v12 = 0LL;
    v13 = 0LL;
    BreakLogon(v5, (struct _LOGON *)&v12);
    v7 = a1 - 2;
    if ( v7 )
    {
      v10 = v7 - 1;
      if ( v10 )
      {
        v11 = v10 - 1;
        if ( v11 )
        {
          if ( v11 != 1 )
            return v6;
          v8 = (const unsigned __int16 *)*((_QWORD *)&v13 + 1);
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
      v8 = (const unsigned __int16 *)v13;
    }
    return (unsigned int)ShStrW::Append(a3, v8, 0xFFFFFFFF);
  }
  return v6;
}
