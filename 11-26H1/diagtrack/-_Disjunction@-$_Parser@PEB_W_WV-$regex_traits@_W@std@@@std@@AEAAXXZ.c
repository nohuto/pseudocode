/*
 * XREFs of ?_Disjunction@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800C2DB8
 * Callers:
 *     ?_Compile@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAPEAV_Root_node@2@XZ @ 0x1800C2BCC (-_Compile@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@QEAAPEAV_Root_node@2@XZ.c)
 *     ?_Do_capture_group@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800C40A8 (-_Do_capture_group@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ?_Do_noncapture_group@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800C42F4 (-_Do_noncapture_group@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ?_Do_assert_group@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAX_N@Z @ 0x1800C4610 (-_Do_assert_group@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAX_N@Z.c)
 * Callees:
 *     ?_Alternative@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_NXZ @ 0x1800C2F9C (-_Alternative@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA_NXZ.c)
 *     ?_Next@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800C34B8 (-_Next@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ?_New_node@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAPEAV_Node_base@2@W4_Node_type@2@@Z @ 0x1800C3EC0 (-_New_node@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAPEAV_Node_base@2@W4_Node_type@2@@.c)
 *     ?_End_group@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAXPEAV_Node_base@2@@Z @ 0x1800C4718 (-_End_group@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@QEAAXPEAV_Node_base@2@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 */

__int64 __fastcall std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Disjunction(__int64 a1)
{
  __int64 v1; // r13
  _DWORD *v2; // rbp
  __int64 result; // rax
  __int64 v5; // rdi
  _QWORD *v6; // rbx
  __int64 v7; // rax
  _QWORD *v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r14
  __int64 v11; // r15
  __int64 v12; // rax
  __int64 i; // rcx
  _QWORD *v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax

  v1 = *(_QWORD *)(a1 + 72);
  v2 = (_DWORD *)(a1 + 124);
  result = ((__int64 (*)(void))std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Alternative)();
  if ( (_BYTE)result )
  {
    v5 = a1 + 64;
  }
  else
  {
    if ( *v2 != 124 )
      return result;
    v5 = a1 + 64;
    v15 = std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_New_node(a1 + 64, 8LL);
    std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_End_group(a1 + 64, v15);
  }
  v6 = operator new(0x20uLL);
  v6[3] = 0LL;
  v6[1] = 17LL;
  v6[2] = 0LL;
  *v6 = &std::_Node_endif::`vftable';
  v6[3] = *(_QWORD *)(v5 + 8);
  v7 = *(_QWORD *)(*(_QWORD *)(v5 + 8) + 16LL);
  if ( v7 )
  {
    v6[2] = v7;
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v5 + 8) + 16LL) + 24LL) = v6;
  }
  *(_QWORD *)(*(_QWORD *)(v5 + 8) + 16LL) = v6;
  *(_QWORD *)(v5 + 8) = v6;
  v8 = operator new(0x30uLL);
  v8[1] = 16LL;
  v8[2] = 0LL;
  v8[3] = 0LL;
  *v8 = &std::_Node_if::`vftable';
  v8[4] = v6;
  v8[5] = 0LL;
  v9 = *(_QWORD *)(v1 + 16);
  *(_QWORD *)(*(_QWORD *)(v9 + 24) + 16LL) = v8;
  result = *(_QWORD *)(v9 + 24);
  v8[3] = result;
  *(_QWORD *)(v9 + 24) = v8;
  v8[2] = v9;
  while ( *v2 == 124 )
  {
    std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next(a1);
    if ( !(unsigned __int8)std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Alternative(a1) )
    {
      v16 = std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_New_node(v5, 8LL);
      std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_End_group(v5, v16);
    }
    v10 = *(_QWORD *)(v1 + 16);
    v11 = v6[2];
    v6[2] = 0LL;
    v12 = *(_QWORD *)(v5 + 8);
    *(_QWORD *)(v5 + 8) = v6;
    v6[2] = 0LL;
    *(_QWORD *)(v12 + 16) = v6;
    for ( i = *(_QWORD *)(v10 + 40); i; i = *(_QWORD *)(i + 40) )
      v10 = i;
    v14 = operator new(0x30uLL);
    v14[1] = 16LL;
    v14[3] = 0LL;
    *v14 = &std::_Node_if::`vftable';
    v14[4] = v6;
    v14[5] = 0LL;
    *(_QWORD *)(v10 + 40) = v14;
    v14[2] = v11;
    result = *(_QWORD *)(v10 + 40);
    *(_QWORD *)(v11 + 24) = result;
  }
  return result;
}
