/*
 * XREFs of ??$_Uninitialized_move@PEAU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@V?$allocator@U?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@@std@@YAPEAU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@QEAU12@0PEAU12@AEAV?$allocator@U?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@0@@Z @ 0x18014CBE8
 * Callers:
 *     ??$_Emplace_reallocate@AEBU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@?$vector@U?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@V?$allocator@U?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@@std@@AEAAPEAU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@QEAU23@AEBU23@@Z @ 0x18014BE18 (--$_Emplace_reallocate@AEBU-$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@-$vector@U.c)
 *     ??$_Emplace_reallocate@U?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@?$vector@U?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@V?$allocator@U?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@@std@@AEAAPEAU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@QEAU23@$$QEAU23@@Z @ 0x18014C050 (--$_Emplace_reallocate@U-$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@-$vector@U-$c.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@U?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@@std@@YAXPEAU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@QEAU12@AEAV?$allocator@U?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@0@@Z @ 0x18014BBE8 (--$_Destroy_range@V-$allocator@U-$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@.c)
 */

_QWORD *__fastcall std::_Uninitialized_move<winrt::com_ptr<SystemSettings::DataModel::ISettingItem> *,std::allocator<winrt::com_ptr<SystemSettings::DataModel::ISettingItem>>>(
        __int64 *a1,
        __int64 *a2,
        _QWORD *a3)
{
  __int64 v4; // r8

  while ( a1 != a2 )
  {
    v4 = *a1;
    *a1 = 0LL;
    *a3++ = v4;
    ++a1;
  }
  std::_Destroy_range<std::allocator<winrt::com_ptr<SystemSettings::DataModel::ISettingItem>>>(a3, a3);
  return a3;
}
