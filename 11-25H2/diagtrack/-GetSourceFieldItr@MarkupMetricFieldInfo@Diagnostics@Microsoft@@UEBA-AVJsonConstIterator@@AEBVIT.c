/*
 * XREFs of ?GetSourceFieldItr@MarkupMetricFieldInfo@Diagnostics@Microsoft@@UEBA?AVJsonConstIterator@@AEBVITriggerInst@23@@Z @ 0x1800C34D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@@2@@std@@AEAAXXZ @ 0x18004B5D4 (-_Tidy@-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@J@std@@.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?GetPropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEBA?AVJsonConstIterator@@AEBVPropertySelector@23@@Z @ 0x1800C1378 (-GetPropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEBA-AVJsonConstIterator@@AEBVPrope.c)
 *     ?ParseAdvancedPropertySelector@PropertySelector@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV123@@Z @ 0x1800C301C (-ParseAdvancedPropertySelector@PropertySelector@Diagnostics@Microsoft@@SA_NV-$basic_string_view@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::MarkupMetricFieldInfo::GetSourceFieldItr(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rax
  __int64 v6; // r9
  __int64 v7; // rcx
  __int64 v9[2]; // [rsp+20h] [rbp-38h] BYREF
  __int128 v10; // [rsp+30h] [rbp-28h] BYREF
  __int64 v11; // [rsp+40h] [rbp-18h]

  v10 = 0LL;
  v11 = 0LL;
  v5 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1 + 8);
  v7 = *(_QWORD *)(v6 + 16);
  v9[0] = v5;
  v9[1] = v7;
  Microsoft::Diagnostics::PropertySelector::ParseAdvancedPropertySelector(v9, (__int64)&v10);
  Microsoft::Diagnostics::ITriggerInst::GetPropertyFromSelector(a3, a2, (__int64 *)&v10);
  std::vector<std::pair<std::wstring,long>>::_Tidy((__int64)&v10);
  return a2;
}
