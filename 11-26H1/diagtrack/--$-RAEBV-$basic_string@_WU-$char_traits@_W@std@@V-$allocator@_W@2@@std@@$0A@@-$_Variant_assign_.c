/*
 * XREFs of ??$?RAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$0A@@?$_Variant_assign_visitor@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@QEBAXU?$_Tagged@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$0A@@1@@Z @ 0x1800956F4
 * Callers:
 *     ?_Assign_from@?$_Variant_base@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@QEAAXAEBV12@@Z @ 0x180096BF0 (-_Assign_from@-$_Variant_base@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@_.c)
 * Callees:
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18005866C (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_Reset@?$_Variant_base@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@QEAAXXZ @ 0x180096C94 (-_Reset@-$_Variant_base@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@_J_KN@s.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Take_contents@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXAEAV12@@Z @ 0x1800BCA70 (-_Take_contents@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXAEAV12@@Z.c)
 *     ??$_Construct@$01PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEB_W_K@Z @ 0x1800BCA98 (--$_Construct@$01PEB_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEB_.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

_QWORD *__fastcall std::_Variant_assign_visitor<std::wstring,__int64,unsigned __int64,double>::operator()<std::wstring const &,0>(
        _QWORD *a1,
        _QWORD *a2)
{
  __int64 v3; // rcx
  _QWORD *result; // rax
  bool v5; // cc
  __int64 v6; // r8
  __int64 v7; // rcx
  _OWORD v8[2]; // [rsp+20h] [rbp-38h] BYREF

  v3 = *a1;
  if ( !*(_BYTE *)(v3 + 32) )
    return std::wstring::operator=((_QWORD *)v3, a2);
  v5 = a2[3] <= 7uLL;
  v6 = a2[2];
  memset(v8, 0, sizeof(v8));
  if ( !v5 )
    a2 = (_QWORD *)*a2;
  std::wstring::_Construct<2,wchar_t const *>(v8, a2, v6);
  std::_Variant_base<std::wstring,__int64,unsigned __int64,double>::_Reset(*a1);
  v7 = *a1;
  *(_OWORD *)v7 = 0LL;
  *(_QWORD *)(v7 + 16) = 0LL;
  *(_QWORD *)(v7 + 24) = 0LL;
  std::wstring::_Take_contents(v7, v8);
  std::wstring::_Tidy_deallocate(v8);
  result = (_QWORD *)*a1;
  *(_BYTE *)(*a1 + 32LL) = 0;
  return result;
}
