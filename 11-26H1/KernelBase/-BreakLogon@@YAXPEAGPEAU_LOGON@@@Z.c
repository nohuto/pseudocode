/*
 * XREFs of ?BreakLogon@@YAXPEAGPEAU_LOGON@@@Z @ 0x1800DDFB0
 * Callers:
 *     UrlGetPartW @ 0x18001B730 (UrlGetPartW.c)
 *     ?InternetGetPart@@YAJKPEAU_UrlParts@@PEAVShStrW@@K@Z @ 0x1800DDF20 (-InternetGetPart@@YAJKPEAU_UrlParts@@PEAVShStrW@@K@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall BreakLogon(unsigned __int16 *a1, struct _LOGON *a2)
{
  unsigned __int16 *v2; // r8
  _WORD *v3; // rcx
  _WORD *i; // rax

  v2 = a1;
  if ( a1 )
  {
    while ( *a1 )
    {
      if ( *a1 == 64 )
      {
        *(_QWORD *)a2 = v2;
        *a1 = 0;
        *((_QWORD *)a2 + 2) = a1 + 1;
        while ( *v2 )
        {
          if ( *v2 == 58 )
          {
            *((_QWORD *)a2 + 1) = v2 + 1;
            *v2 = 0;
            goto LABEL_10;
          }
          ++v2;
        }
        goto LABEL_10;
      }
      ++a1;
    }
  }
  *((_QWORD *)a2 + 2) = v2;
LABEL_10:
  v3 = (_WORD *)*((_QWORD *)a2 + 2);
  if ( *v3 != 91 )
    goto LABEL_11;
  for ( i = (_WORD *)*((_QWORD *)a2 + 2); *i; ++i )
  {
    if ( *i == 93 )
    {
      while ( *v3 )
      {
        if ( *v3 == 93 )
        {
          while ( *v3 )
          {
            if ( *v3 == 58 )
              goto LABEL_15;
            ++v3;
          }
          goto LABEL_14;
        }
        ++v3;
      }
      goto LABEL_14;
    }
  }
LABEL_11:
  while ( *v3 )
  {
    if ( *v3 == 58 )
      goto LABEL_15;
    ++v3;
  }
LABEL_14:
  v3 = 0LL;
LABEL_15:
  if ( v3 )
  {
    *v3 = 0;
    *((_QWORD *)a2 + 3) = v3 + 1;
  }
}
