/*
 * XREFs of ??0?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@QEAA@AEBV?$regex_traits@G@1@PEBG1W4syntax_option_type@regex_constants@1@@Z
 * Callers:
 *     ??0?$basic_regex@GV?$regex_traits@G@std@@@std@@QEAA@PEBGW4syntax_option_type@regex_constants@1@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?_Trans@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  _QWORD *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9

  *(_QWORD *)a1 = L"([^.]+)\\.([^.]+)(\\.[^.]+)?(\\.[^.]+)?";
  *(_QWORD *)(a1 + 8) = L"([^.]+)\\.([^.]+)(\\.[^.]+)?(\\.[^.]+)?";
  *(_QWORD *)(a1 + 16) = a4;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  v6 = operator new(48LL);
  v6[1] = 20LL;
  v6[2] = 0LL;
  v6[3] = 0LL;
  *v6 = &std::_Root_node::`vftable';
  v6[4] = 0LL;
  v6[5] = 0LL;
  *(_QWORD *)(a1 + 64) = v6;
  *(_QWORD *)(a1 + 72) = v6;
  *(_DWORD *)(a1 + 80) = 1;
  *(_QWORD *)(a1 + 88) = a2;
  *(_DWORD *)(a1 + 96) = 256;
  *(_DWORD *)(a1 + 100) = 4;
  *(_QWORD *)(a1 + 104) = a2;
  *(_DWORD *)(a1 + 112) = 1;
  *(_DWORD *)(a1 + 128) = 142040571;
  std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Trans(
    (unsigned __int16 **)a1,
    v7,
    v8,
    v9);
  return a1;
}
