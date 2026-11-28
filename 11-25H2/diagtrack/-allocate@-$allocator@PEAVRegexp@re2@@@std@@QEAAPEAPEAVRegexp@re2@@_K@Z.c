/*
 * XREFs of ?allocate@?$allocator@PEAVRegexp@re2@@@std@@QEAAPEAPEAVRegexp@re2@@_K@Z @ 0x1801A8070
 * Callers:
 *     ??$_Emplace_reallocate@$$V@?$vector@VInst@Prog@re2@@V?$allocator@VInst@Prog@re2@@@std@@@std@@AEAAPEAVInst@Prog@re2@@QEAV234@@Z @ 0x1801A3030 (--$_Emplace_reallocate@$$V@-$vector@VInst@Prog@re2@@V-$allocator@VInst@Prog@re2@@@std@@@std@@AEA.c)
 *     ??$_Reallocate@$0A@@?$vector@VInst@Prog@re2@@V?$allocator@VInst@Prog@re2@@@std@@@std@@AEAAXAEA_K@Z @ 0x1801A39F0 (--$_Reallocate@$0A@@-$vector@VInst@Prog@re2@@V-$allocator@VInst@Prog@re2@@@std@@@std@@AEAAXAEA_K.c)
 *     ??$_Emplace_reallocate@AEBQEAVRegexp@re2@@@?$vector@PEAVRegexp@re2@@V?$allocator@PEAVRegexp@re2@@@std@@@std@@AEAAPEAPEAVRegexp@re2@@QEAPEAV23@AEBQEAV23@@Z @ 0x1801B2FF0 (--$_Emplace_reallocate@AEBQEAVRegexp@re2@@@-$vector@PEAVRegexp@re2@@V-$allocator@PEAVRegexp@re2@.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@PEAVRegexp@re2@@V?$allocator@PEAVRegexp@re2@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1801B3390 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@PEAVRegexp@re2@@V-$allocator@PEAVRegexp@re.c)
 * Callees:
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x180198E78 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A084 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::allocator<re2::Regexp *>::allocate(__int64 a1, unsigned __int64 a2)
{
  size_t v2; // rcx
  void *v3; // rax
  __int64 v4; // rdx
  void *v5; // rcx
  _QWORD *result; // rax

  if ( a2 > 0x1FFFFFFFFFFFFFFFLL )
    goto LABEL_10;
  v2 = 8 * a2;
  if ( 8 * a2 < 0x1000 )
  {
    if ( v2 )
      return operator new(v2);
    else
      return 0LL;
  }
  if ( v2 + 39 < v2 )
LABEL_10:
    std::_Throw_bad_array_new_length();
  v3 = operator new(v2 + 39);
  v5 = v3;
  if ( !v3 )
  {
    _o__invalid_parameter_noinfo_noreturn(0LL, v4);
    __debugbreak();
  }
  result = (_QWORD *)(((unsigned __int64)v3 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
  *(result - 1) = v5;
  return result;
}
