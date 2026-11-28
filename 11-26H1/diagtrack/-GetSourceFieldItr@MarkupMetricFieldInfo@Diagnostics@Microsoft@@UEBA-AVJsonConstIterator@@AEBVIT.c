/*
 * XREFs of ?GetSourceFieldItr@MarkupMetricFieldInfo@Diagnostics@Microsoft@@UEBA?AVJsonConstIterator@@AEBVITriggerInst@23@@Z @ 0x180094E90
 * Callers:
 *     <none>
 * Callees:
 *     ?ParseAdvancedPropertySelector@PropertySelector@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV123@@Z @ 0x180094F10 (-ParseAdvancedPropertySelector@PropertySelector@Diagnostics@Microsoft@@SA_NV-$basic_string_view@.c)
 *     ?_Tidy@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x180095320 (-_Tidy@-$vector@UPropertyKey@Diagnostics@Microsoft@@V-$allocator@UPropertyKey@Diagnostics@Micros.c)
 *     ?GetPropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEBA?AVJsonConstIterator@@AEBVPropertySelector@23@@Z @ 0x1800F90CC (-GetPropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEBA-AVJsonConstIterator@@AEBVPrope.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::MarkupMetricFieldInfo::GetSourceFieldItr(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v5; // rax
  _QWORD *v6; // rcx
  _QWORD v8[2]; // [rsp+20h] [rbp-38h] BYREF
  __int128 v9; // [rsp+30h] [rbp-28h] BYREF
  __int64 v10; // [rsp+40h] [rbp-18h]

  v9 = 0LL;
  v10 = 0LL;
  v5 = (_QWORD *)(a1 + 8);
  v6 = v5;
  if ( v5[3] > 7uLL )
    v6 = (_QWORD *)*v5;
  v8[0] = v6;
  v8[1] = v5[2];
  Microsoft::Diagnostics::PropertySelector::ParseAdvancedPropertySelector(v8, &v9);
  Microsoft::Diagnostics::ITriggerInst::GetPropertyFromSelector(a3, a2, &v9);
  std::vector<Microsoft::Diagnostics::PropertyKey>::_Tidy(&v9);
  return a2;
}
