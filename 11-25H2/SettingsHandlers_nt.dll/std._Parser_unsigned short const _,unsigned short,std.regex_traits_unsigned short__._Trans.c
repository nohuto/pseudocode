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
        __int64 a3)
{
  unsigned __int16 v4; // cx
  char *v5; // rax
  int v6; // eax
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  bool v12; // zf
  bool v13; // zf
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx

  if ( *a1 == a1[2] )
  {
    v4 = -1;
    LODWORD(v5) = -1;
    *((_WORD *)a1 + 60) = -1;
  }
  else
  {
    v6 = **a1;
    *((_WORD *)a1 + 60) = v6;
    v5 = strchr("()$^.*+?[]|\\-{},:=!\n\r\b", v6);
    v4 = *((_WORD *)a1 + 60);
    if ( v5 )
    {
      LODWORD(v5) = *((unsigned __int16 *)a1 + 60);
    }
  }
  *((_DWORD *)a1 + 31) = (_DWORD)v5;
  if ( v4 > 0x3Fu )
  {
    v14 = v4 - 92;
    if ( !v14 )
    {
      LOBYTE(v5) = std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Is_esc(
                     (__int64)a1,
                     a2,
                     a3);
      if ( (_BYTE)v5 )
      {
        v5 = (char *)*a1;
        v18 = (*a1)[1];
        *((_WORD *)a1 + 60) = v18;
        *((_DWORD *)a1 + 31) = v18;
      }
      return (char)v5;
    }
    v15 = v14 - 2;
    if ( v15 )
    {
      v16 = v15 - 29;
      if ( v16 )
      {
        v17 = v16 - 1;
        if ( !v17 )
        {
          v12 = ((_BYTE)a1[16] & 2) == 0;
          goto LABEL_32;
        }
        if ( v17 != 1 )
        {
          return (char)v5;
        }
      }
      v12 = ((_BYTE)a1[16] & 0x10) == 0;
      goto LABEL_32;
    }
    if ( ((_DWORD)a1[16] & 0x2000000) == 0 )
    {
      return (char)v5;
    }
    LOBYTE(v5) = std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Beg_expr(
                   (__int64)(a1 + 8),
                   a2,
                   a3);
    v12 = (_BYTE)v5 == 0;
  }
  else
  {
    if ( v4 == 63 )
    {
LABEL_13:
      v12 = ((_BYTE)a1[16] & 1) == 0;
      goto LABEL_32;
    }
    v7 = v4 - 10;
    if ( !v7 )
    {
      if ( ((_BYTE)a1[16] & 4) != 0 && !*((_DWORD *)a1 + 7) )
      {
        *((_DWORD *)a1 + 31) = 124;
      }
      return (char)v5;
    }
    v8 = v7 - 26;
    if ( !v8 )
    {
      if ( ((_DWORD)a1[16] & 0x2000000) == 0 )
      {
        return (char)v5;
      }
      v5 = (char *)(*a1 + 1);
      if ( v5 == (char *)a1[2] )
      {
        return (char)v5;
      }
      v13 = *(_WORD *)v5 == 10;
      goto LABEL_16;
    }
    v9 = v8 - 4;
    if ( v9 )
    {
      v10 = v9 - 1;
      if ( v10 )
      {
        v11 = v10 - 1;
        if ( v11 )
        {
          if ( v11 != 1 )
          {
            return (char)v5;
          }
          goto LABEL_13;
        }
        if ( ((_DWORD)a1[16] & 0x4000000) == 0 )
        {
          return (char)v5;
        }
        LOBYTE(v5) = std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Beg_expr(
                       (__int64)(a1 + 8),
                       10LL,
                       a3);
        v13 = (_BYTE)v5 == 0;
LABEL_16:
        if ( !v13 )
        {
          goto LABEL_33;
        }
        return (char)v5;
      }
    }
    v12 = ((_BYTE)a1[16] & 8) == 0;
  }
LABEL_32:
  if ( v12 )
  {
LABEL_33:
    *((_DWORD *)a1 + 31) = 0;
  }
  return (char)v5;
}
