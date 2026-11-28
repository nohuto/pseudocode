/*
 * XREFs of ?JsonBuilderPushBack@General@Utils@Diagnostics@Microsoft@@SA@AEAVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180177E80
 * Callers:
 *     ??$AddField@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@@Z @ 0x1801775F4 (--$AddField@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@AsimovSyntheticEvent@.c)
 *     _Microsoft::Diagnostics::GetFileActionDef::Execute_::_3_::_lambda_3_::operator() @ 0x180319EB0 (_Microsoft--Diagnostics--GetFileActionDef--Execute_--_3_--_lambda_3_--operator().c)
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@D@std@@@std@@QEBAPEBDXZ @ 0x18004CFC0 (-_Myptr@-$_String_val@U-$_Simple_types@D@std@@@std@@QEBAPEBDXZ.c)
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x18005487C (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x18007C170 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x180179AFC (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179C10 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
_OWORD *__fastcall Microsoft::Diagnostics::Utils::General::JsonBuilderPushBack(
        _OWORD *a1,
        size_t a2,
        _OWORD *a3,
        _OWORD *a4,
        __int64 a5)
{
  __int64 v9; // rax
  __int64 v10; // rcx
  char *Src; // rax
  __int64 v12; // rcx
  _QWORD v14[2]; // [rsp+30h] [rbp-41h] BYREF
  __int64 v15[2]; // [rsp+40h] [rbp-31h] BYREF
  int v16[4]; // [rsp+50h] [rbp-21h] BYREF
  _QWORD v17[4]; // [rsp+60h] [rbp-11h] BYREF

  v9 = std::_String_val<std::_Simple_types<char>>::_Myptr(a5);
  v10 = *(_QWORD *)(a5 + 16);
  v14[0] = v9;
  v14[1] = v10;
  *(_OWORD *)v15 = *a4;
  *(_OWORD *)v16 = *a3;
  Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)v17, (__int64)v14);
  Src = (char *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v17);
  JsonImplementType<wchar_t *>::AddValue(a1, a2, 0, (__int64)v16, (char **)v15, Src);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v17) )
    std::wstring::_Deallocate_for_capacity(v12, v17[0], v17[3]);
  return a1;
}
