/*
 * XREFs of ?_Tidy@?$vector@UMathBrailleCodeEntry@DataModel@SystemSettings@@V?$allocator@UMathBrailleCodeEntry@DataModel@SystemSettings@@@std@@@std@@AEAAXXZ @ 0x1800A4924
 * Callers:
 *     ??1?$_Tidy_guard@V?$vector@UTouchpadResourceMappingEntry@Input@SystemSettings@@V?$allocator@UTouchpadResourceMappingEntry@Input@SystemSettings@@@std@@@std@@@std@@QEAA@XZ @ 0x1800981CC (--1-$_Tidy_guard@V-$vector@UTouchpadResourceMappingEntry@Input@SystemSettings@@V-$allocator@UTou.c)
 *     ??1NarratorMathBrailleCodeSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800985F4 (--1NarratorMathBrailleCodeSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@QEAA@XZ @ 0x18013A4C4 (--1-$_Tgt_state_t@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@@.c)
 *     ??1?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAA@XZ @ 0x18018D828 (--1-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@QEAA@XZ.c)
 *     ?RefreshSlotsWithUTM@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJ_N@Z @ 0x18018FA10 (-RefreshSlotsWithUTM@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJ_N@Z.c)
 *     ??1LockScreenWidgetsSingleton@Personalization@SystemSettings@@EEAA@XZ @ 0x1801FDE60 (--1LockScreenWidgetsSingleton@Personalization@SystemSettings@@EEAA@XZ.c)
 *     ??1CInputMultiFingerGestureSetting@Input@SystemSettings@@UEAA@XZ @ 0x18021EF50 (--1CInputMultiFingerGestureSetting@Input@SystemSettings@@UEAA@XZ.c)
 *     ?InitPossibleValues@CInputMultiFingerGestureSetting@Input@SystemSettings@@AEAAJXZ @ 0x18021F40C (-InitPossibleValues@CInputMultiFingerGestureSetting@Input@SystemSettings@@AEAAJXZ.c)
 *     _std::_Matcher_std::_String_const_iterator_std::_String_val_std::_Simple_types_unsigned_short______unsigned_short_std::regex_traits_unsigned_short__std::_String_const_iterator_std::_String_val_std::_Simple_types_unsigned_short_______::_Matcher_std::_String_const_iterator_std::_String_val_std::_Simple_types_unsigned_short______unsigned_short_std::regex_traits_unsigned_short__std::_String_const_iterator_std::_String_val_std::_Simple_types_unsigned_short________::_1_::dtor$2 @ 0x1802D75F8 (_std--_Matcher_std--_String_const_iterator_std--_String_val_std--_Simple_types_unsi_ea_1802D75F8.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800368C0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::vector<SystemSettings::DataModel::MathBrailleCodeEntry>::_Tidy(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)a1;
  if ( v2 )
  {
    std::_Deallocate<16,0>(v2, (*(_QWORD *)(a1 + 16) - (_QWORD)v2) & 0xFFFFFFFFFFFFFFF0uLL);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
