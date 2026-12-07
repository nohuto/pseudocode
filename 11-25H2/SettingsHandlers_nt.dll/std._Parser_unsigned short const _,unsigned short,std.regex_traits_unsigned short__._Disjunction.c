/*
 * XREFs of ?_Disjunction@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ
 * Callers:
 *     ?_Compile@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@QEAAPEAV_Root_node@2@XZ
 *     ?_Do_assert_group@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAX_N@Z
 *     ?_Do_noncapture_group@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ
 *     ?_Wrapped_disjunction@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_NXZ
 * Callees:
 *     ?_Alternative@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_NXZ
 *     ?_Begin_if@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAPEAV_Node_base@2@PEAV32@@Z
 *     ?_Else_if@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXPEAV_Node_base@2@0@Z
 *     ?_End_group@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXPEAV_Node_base@2@@Z
 *     ?_New_node@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@AEAAPEAV_Node_base@2@W4_Node_type@2@@Z
 *     ?_Next@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ
 */

char __fastcall std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Disjunction(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rsi
  _DWORD *v4; // rax
  __int64 v5; // rdi
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rbp
  __int64 v9; // rdx
  __int64 v10; // rax

  v2 = *(_QWORD *)(a1 + 72);
  LOBYTE(v4) = std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Alternative(
                 a1,
                 a2);
  if ( (_BYTE)v4 )
  {
    v5 = a1 + 64;
  }
  else
  {
    if ( *(_DWORD *)(a1 + 124) != 124 )
    {
      return (char)v4;
    }
    v5 = a1 + 64;
    v6 = std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_New_node(a1 + 64, 8);
    std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_End_group(a1 + 64, v6);
  }
  v4 = std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Begin_if(v5, v2);
  v8 = (__int64)v4;
  while ( *(_DWORD *)(a1 + 124) == 124 )
  {
    std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Next(
      (unsigned __int16 **)a1,
      v7);
    if ( !std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Alternative(a1, v9) )
    {
      v10 = std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_New_node(v5, 8);
      std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_End_group(v5, v10);
    }
    LOBYTE(v4) = std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Else_if(
                   v5,
                   v2,
                   v8);
  }
  return (char)v4;
}
