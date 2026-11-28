/*
 * XREFs of ?_Begin_if@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAPEAV_Node_base@2@PEAV32@@Z @ 0x1800E0FE0
 * Callers:
 *     ?_Disjunction@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x1800E1C2C (-_Disjunction@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000D824 (--2@YAPEAX_K@Z.c)
 *     ?_Link_node@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@AEAAPEAV_Node_base@2@PEAV32@@Z @ 0x1800E3008 (-_Link_node@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@AEAAPEAV_Node_base@2@PEAV32@@Z.c)
 */

_QWORD *__fastcall std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Begin_if(
        __int64 a1,
        __int64 a2)
{
  _QWORD *v4; // rsi
  _QWORD *v5; // r8
  __int64 v6; // rdx
  _QWORD *result; // rax

  v4 = operator new(0x20uLL);
  v4[1] = 17LL;
  v4[2] = 0LL;
  v4[3] = 0LL;
  *v4 = &std::_Node_endif::`vftable';
  std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Link_node(a1, v4);
  v5 = operator new(0x30uLL);
  v5[1] = 16LL;
  v5[2] = 0LL;
  v5[3] = 0LL;
  *v5 = &std::_Node_if::`vftable';
  v5[4] = v4;
  v5[5] = 0LL;
  v6 = *(_QWORD *)(a2 + 16);
  *(_QWORD *)(*(_QWORD *)(v6 + 24) + 16LL) = v5;
  v5[3] = *(_QWORD *)(v6 + 24);
  result = v4;
  *(_QWORD *)(v6 + 24) = v5;
  v5[2] = v6;
  return result;
}
