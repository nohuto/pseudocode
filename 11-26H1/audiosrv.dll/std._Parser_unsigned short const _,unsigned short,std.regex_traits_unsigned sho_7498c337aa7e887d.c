/*
 * XREFs of ??0?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@QEAA@AEBV?$regex_traits@G@1@PEBG1W4syntax_option_type@regex_constants@1@@Z
 * Callers:
 *     ??$_Reset@PEBG@?$basic_regex@GV?$regex_traits@G@std@@@std@@AEAAXPEBG0W4syntax_option_type@regex_constants@1@@Z
 * Callees:
 *     ??0?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAA@AEBV?$regex_traits@G@1@W4syntax_option_type@regex_constants@1@@Z
 *     ?_Trans@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ
 */

__int64 __fastcall std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5)
{
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  int v10; // esi

  *(_QWORD *)a1 = a3;
  *(_QWORD *)(a1 + 8) = a3;
  *(_QWORD *)(a1 + 16) = a4;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>(
    a1 + 64,
    a2,
    a5);
  *(_DWORD *)(a1 + 112) = a5;
  v10 = a5 & 0x3F;
  *(_QWORD *)(a1 + 104) = a2;
  if ( v10 == 1 || (a5 & 0x3F) == 0 )
  {
    *(_DWORD *)(a1 + 128) = 142040571;
    goto LABEL_16;
  }
  switch ( v10 )
  {
    case 2:
      *(_DWORD *)(a1 + 128) = 1845494528;
      break;
    case 4:
      *(_DWORD *)(a1 + 128) = 1887436827;
      break;
    case 8:
      *(_DWORD *)(a1 + 128) = 1904320539;
      break;
    case 16:
      *(_DWORD *)(a1 + 128) = 1846018820;
      break;
    case 32:
      *(_DWORD *)(a1 + 128) = 1887961119;
      break;
    default:
      *(_DWORD *)(a1 + 128) = 0;
      goto LABEL_16;
  }
  *(_DWORD *)(*(_QWORD *)(a1 + 64) + 12LL) |= 8u;
LABEL_16:
  std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Trans(
    (unsigned __int16 **)a1,
    v7,
    v8,
    v9);
  return a1;
}
