/*
 * XREFs of ??0?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAA@AEBV?$regex_traits@_W@1@W4syntax_option_type@regex_constants@1@@Z @ 0x18015B1A0
 * Callers:
 *     ??0?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAA@AEBV?$regex_traits@_W@1@PEB_W1W4syntax_option_type@regex_constants@1@@Z @ 0x1800C2AB8 (--0-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@QEAA@AEBV-$regex_traits@_W@1@PEB_W1W4syntax_op.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 */

__int64 __fastcall std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>(
        __int64 a1,
        __int64 a2,
        int a3)
{
  _QWORD *v6; // rax

  v6 = operator new(0x30uLL);
  *v6 = &std::_Root_node::`vftable';
  v6[1] = 20LL;
  v6[2] = 0LL;
  v6[3] = 0LL;
  v6[4] = 0LL;
  v6[5] = 0LL;
  *(_QWORD *)a1 = v6;
  *(_QWORD *)(a1 + 8) = v6;
  *(_DWORD *)(a1 + 16) = a3;
  *(_QWORD *)(a1 + 24) = a2;
  *(_DWORD *)(a1 + 32) = (a3 & 0x800) == 0 ? 0x100 : 0;
  *(_DWORD *)(a1 + 36) = (a3 & 0x800) == 0 ? 4 : 0;
  return a1;
}
