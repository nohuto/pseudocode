/*
 * XREFs of ?_Trans@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ
 * Callers:
 *     ??0?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@QEAA@AEBV?$regex_traits@G@1@PEBG1W4syntax_option_type@regex_constants@1@@Z
 *     ?_Next@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ
 * Callees:
 *     ?_Beg_expr@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEBA_NXZ
 *     ?_Is_esc@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEBA_NXZ
 */

char __fastcall std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Trans(
        unsigned __int16 **a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  unsigned __int16 v5; // cx
  char *v6; // rax
  int v7; // eax
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  bool v13; // zf
  bool v14; // zf
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  int v19; // ecx

  if ( *a1 == a1[2] )
  {
    v5 = -1;
    LODWORD(v6) = -1;
    *((_WORD *)a1 + 60) = -1;
  }
  else
  {
    v7 = **a1;
    *((_WORD *)a1 + 60) = v7;
    v6 = strchr("()$^.*+?[]|\\-{},:=!\n\r\b", v7);
    v5 = *((_WORD *)a1 + 60);
    if ( v6 )
    {
      LODWORD(v6) = *((unsigned __int16 *)a1 + 60);
    }
  }
  *((_DWORD *)a1 + 31) = (_DWORD)v6;
  if ( v5 > 0x3Fu )
  {
    v15 = v5 - 92;
    if ( !v15 )
    {
      LOBYTE(v6) = std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Is_esc(
                     (__int64)a1,
                     a2,
                     a3,
                     a4);
      if ( (_BYTE)v6 )
      {
        v6 = (char *)*a1;
        v19 = (*a1)[1];
        *((_WORD *)a1 + 60) = v19;
        *((_DWORD *)a1 + 31) = v19;
      }
      return (char)v6;
    }
    v16 = v15 - 2;
    if ( v16 )
    {
      v17 = v16 - 29;
      if ( v17 )
      {
        v18 = v17 - 1;
        if ( !v18 )
        {
          v13 = ((_BYTE)a1[16] & 2) == 0;
          goto LABEL_32;
        }
        if ( v18 != 1 )
        {
          return (char)v6;
        }
      }
      v13 = ((_BYTE)a1[16] & 0x10) == 0;
      goto LABEL_32;
    }
    if ( ((_DWORD)a1[16] & 0x2000000) == 0 )
    {
      return (char)v6;
    }
    LOBYTE(v6) = std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Beg_expr(
                   (__int64)(a1 + 8),
                   a2,
                   a3);
    v13 = (_BYTE)v6 == 0;
  }
  else
  {
    if ( v5 == 63 )
    {
LABEL_13:
      v13 = ((_BYTE)a1[16] & 1) == 0;
      goto LABEL_32;
    }
    v8 = v5 - 10;
    if ( !v8 )
    {
      if ( ((_BYTE)a1[16] & 4) != 0 && !*((_DWORD *)a1 + 7) )
      {
        *((_DWORD *)a1 + 31) = 124;
      }
      return (char)v6;
    }
    v9 = v8 - 26;
    if ( !v9 )
    {
      if ( ((_DWORD)a1[16] & 0x2000000) == 0 )
      {
        return (char)v6;
      }
      v6 = (char *)(*a1 + 1);
      if ( v6 == (char *)a1[2] )
      {
        return (char)v6;
      }
      v14 = *(_WORD *)v6 == 10;
      goto LABEL_16;
    }
    v10 = v9 - 4;
    if ( v10 )
    {
      v11 = v10 - 1;
      if ( v11 )
      {
        v12 = v11 - 1;
        if ( v12 )
        {
          if ( v12 != 1 )
          {
            return (char)v6;
          }
          goto LABEL_13;
        }
        if ( ((_DWORD)a1[16] & 0x4000000) == 0 )
        {
          return (char)v6;
        }
        LOBYTE(v6) = std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Beg_expr(
                       (__int64)(a1 + 8),
                       10LL,
                       a3);
        v14 = (_BYTE)v6 == 0;
LABEL_16:
        if ( !v14 )
        {
          goto LABEL_33;
        }
        return (char)v6;
      }
    }
    v13 = ((_BYTE)a1[16] & 8) == 0;
  }
LABEL_32:
  if ( v13 )
  {
LABEL_33:
    *((_DWORD *)a1 + 31) = 0;
  }
  return (char)v6;
}
