/*
 * XREFs of ?_Add_char@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXG@Z
 * Callers:
 *     ?_Add_rep@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXHH_N@Z
 *     ?_Alternative@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_NXZ
 *     ?_AtomEscape@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?_Insert2@?$_Buf@G@std@@QEAAXG@Z
 *     ?_Link_node@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@AEAAPEAV_Node_base@2@PEAV32@@Z
 */

__int64 __fastcall std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_char(
        __int64 a1,
        unsigned __int16 a2)
{
  __int64 v2; // rax
  _QWORD *v5; // rax

  v2 = *(_QWORD *)(a1 + 8);
  if ( *(_DWORD *)(v2 + 8) != 6 || (*(_BYTE *)(v2 + 12) & 4) != 0 )
  {
    v5 = operator new(48LL);
    v5[2] = 0LL;
    v5[3] = 0LL;
    *v5 = &std::_Node_str<unsigned short>::`vftable';
    v5[1] = 6LL;
    v5[4] = 0LL;
    v5[5] = 0LL;
    std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Link_node(a1, (__int64)v5);
  }
  if ( (*(_DWORD *)(a1 + 16) & 0x100) != 0 )
  {
    a2 = std::ctype<unsigned short>::tolower(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL), a2);
  }
  return std::_Buf<unsigned short>::_Insert2(*(_QWORD *)(a1 + 8) + 32LL, a2);
}
