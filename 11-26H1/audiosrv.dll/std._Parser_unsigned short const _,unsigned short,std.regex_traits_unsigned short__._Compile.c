/*
 * XREFs of ?_Compile@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@QEAAPEAV_Root_node@2@XZ
 * Callers:
 *     ??$_Reset@PEBG@?$basic_regex@GV?$regex_traits@G@std@@@std@@AEAAXPEBG0W4syntax_option_type@regex_constants@1@@Z
 * Callees:
 *     ??1?$_Tidy_guard@V?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@@std@@QEAA@XZ
 *     ?_Begin_capture_group@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAPEAV_Node_base@2@I@Z
 *     ?_Calculate_loop_simplicity@std@@YAXPEAV_Node_base@1@0PEAV_Node_rep@1@@Z
 *     ?_Disjunction@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ
 *     ?_End_group@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXPEAV_Node_base@2@@Z
 *     ?_Error@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXW4error_type@regex_constants@2@@Z
 *     ?_New_node@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@AEAAPEAV_Node_base@2@W4_Node_type@2@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Compile(
        __int64 a1)
{
  __int64 *v2; // rbx
  __int64 v3; // rsi
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rcx
  __int64 v8; // rbx
  struct std::_Node_base **v10; // [rsp+30h] [rbp+8h] BYREF

  v2 = (__int64 *)(a1 + 64);
  v10 = (struct std::_Node_base **)(a1 + 64);
  v3 = std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Begin_capture_group(
         a1 + 64,
         0);
  std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Disjunction(a1, v4, v5, v6);
  if ( *(_QWORD *)a1 != *(_QWORD *)(a1 + 16) )
  {
    std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Error(v7, 0xEu);
    JUMPOUT(0x18014F760LL);
  }
  std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_End_group((__int64)v2, v3);
  std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_New_node((__int64)v2, 21);
  v8 = *v2;
  *(_DWORD *)(v8 + 32) = *(_DWORD *)(a1 + 112);
  *(_DWORD *)(v8 + 40) = *(_DWORD *)(a1 + 24) + 1;
  std::_Calculate_loop_simplicity((struct std::_Node_base *)v8, 0LL, 0LL);
  v10 = 0LL;
  std::_Tidy_guard<std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>>::~_Tidy_guard<std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>>(&v10);
  return v8;
}
