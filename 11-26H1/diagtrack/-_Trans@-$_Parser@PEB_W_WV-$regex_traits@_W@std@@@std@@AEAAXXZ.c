/*
 * XREFs of ?_Trans@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800C3500
 * Callers:
 *     ??0?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAA@AEBV?$regex_traits@_W@1@PEB_W1W4syntax_option_type@regex_constants@1@@Z @ 0x1800C2AB8 (--0-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@QEAA@AEBV-$regex_traits@_W@1@PEB_W1W4syntax_op.c)
 *     ?_Alternative@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_NXZ @ 0x1800C2F9C (-_Alternative@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA_NXZ.c)
 *     ?_Next@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800C34B8 (-_Next@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 * Callees:
 *     ?_Is_esc@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEBA_NXZ @ 0x1800C423C (-_Is_esc@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEBA_NXZ.c)
 *     ?_Beg_expr@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEBA_NXZ @ 0x1801FB614 (-_Beg_expr@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@QEBA_NXZ.c)
 */

__int64 __fastcall std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Trans(
        unsigned __int16 **a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  unsigned __int16 v5; // cx
  int v6; // eax
  int v7; // eax
  char *v8; // rax
  __int64 result; // rax
  int v10; // ecx
  bool v11; // zf

  if ( *a1 == a1[2] )
  {
    v5 = -1;
    v6 = -1;
    *((_WORD *)a1 + 60) = -1;
  }
  else
  {
    v7 = **a1;
    *((_WORD *)a1 + 60) = v7;
    v8 = strchr("()$^.*+?[]|\\-{},:=!\n\r\b", v7);
    v5 = *((_WORD *)a1 + 60);
    v11 = v8 == 0LL;
    v6 = v5;
    if ( v11 )
      v6 = 0;
  }
  *((_DWORD *)a1 + 31) = v6;
  result = v5 - 10;
  switch ( v5 )
  {
    case 0xAu:
      if ( ((_BYTE)a1[16] & 4) != 0 && !*((_DWORD *)a1 + 7) )
        *((_DWORD *)a1 + 31) = 124;
      return result;
    case 0x24u:
      if ( ((_DWORD)a1[16] & 0x2000000) != 0 )
      {
        result = (__int64)(*a1 + 1);
        if ( (unsigned __int16 *)result != a1[2] && *(_WORD *)result != 10 )
          *((_DWORD *)a1 + 31) = 0;
      }
      return result;
    case 0x28u:
    case 0x29u:
      v11 = ((_BYTE)a1[16] & 8) == 0;
      goto LABEL_24;
    case 0x2Au:
      if ( ((_DWORD)a1[16] & 0x4000000) != 0 )
      {
        result = std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Beg_expr(a1 + 8);
        if ( (_BYTE)result )
          *((_DWORD *)a1 + 31) = 0;
      }
      return result;
    case 0x2Bu:
    case 0x3Fu:
      v11 = ((_BYTE)a1[16] & 1) == 0;
      goto LABEL_24;
    case 0x5Cu:
      result = std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Is_esc(a1, &_ImageBase, a3, a4);
      if ( (_BYTE)result )
      {
        result = (__int64)*a1;
        v10 = (*a1)[1];
        *((_WORD *)a1 + 60) = v10;
        *((_DWORD *)a1 + 31) = v10;
      }
      return result;
    case 0x5Eu:
      if ( ((_DWORD)a1[16] & 0x2000000) == 0 )
        return result;
      result = std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Beg_expr(a1 + 8);
      v11 = (_BYTE)result == 0;
LABEL_24:
      if ( v11 )
        *((_DWORD *)a1 + 31) = 0;
      return result;
    case 0x7Bu:
    case 0x7Du:
      v11 = ((_BYTE)a1[16] & 0x10) == 0;
      goto LABEL_24;
    case 0x7Cu:
      v11 = ((_BYTE)a1[16] & 2) == 0;
      goto LABEL_24;
    default:
      return result;
  }
}
