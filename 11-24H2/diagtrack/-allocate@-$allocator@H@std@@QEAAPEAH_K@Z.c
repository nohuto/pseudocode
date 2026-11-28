/*
 * XREFs of ?allocate@?$allocator@H@std@@QEAAPEAH_K@Z @ 0x1801A27F0
 * Callers:
 *     ??$_Emplace_reallocate@H@?$vector@HV?$allocator@H@std@@@std@@AEAAPEAHQEAH$$QEAH@Z @ 0x1801A3290 (--$_Emplace_reallocate@H@-$vector@HV-$allocator@H@std@@@std@@AEAAPEAHQEAH$$QEAH@Z.c)
 *     ??$_Reallocate@$0A@@?$vector@HV?$allocator@H@std@@@std@@AEAAXAEA_K@Z @ 0x1801A3AE0 (--$_Reallocate@$0A@@-$vector@HV-$allocator@H@std@@@std@@AEAAXAEA_K@Z.c)
 * Callees:
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x180198FD8 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A1E4 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::allocator<int>::allocate(__int64 a1, unsigned __int64 a2)
{
  size_t v2; // rcx
  void *v3; // rax
  __int64 v4; // rdx
  void *v5; // rcx
  _QWORD *result; // rax

  if ( a2 > 0x3FFFFFFFFFFFFFFFLL )
    goto LABEL_10;
  v2 = 4 * a2;
  if ( 4 * a2 < 0x1000 )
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
