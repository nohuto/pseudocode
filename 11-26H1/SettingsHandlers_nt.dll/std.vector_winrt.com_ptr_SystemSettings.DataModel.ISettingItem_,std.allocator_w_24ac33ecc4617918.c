/*
 * XREFs of ??$emplace@AEBU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@?$vector@U?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@V?$allocator@U?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@@std@@@1@AEBU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@Z
 * Callers:
 *     ?ReorderWidgetsInUIList@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXH@Z
 * Callees:
 *     ??$_Emplace_back_with_unused_capacity@AEBU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@?$vector@U?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@V?$allocator@U?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@@std@@AEAAAEAU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@AEBU23@@Z
 *     ??$_Emplace_reallocate@AEBU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@?$vector@U?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@V?$allocator@U?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@@std@@AEAAPEAU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@QEAU23@AEBU23@@Z
 *     ??1?$_Alloc_temporary2@V?$allocator@U?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@@std@@QEAA@XZ
 *     ??4?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@QEAAAEAU01@$$QEAU01@@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 */

__int64 **__fastcall std::vector<winrt::com_ptr<SystemSettings::DataModel::ISettingItem>>::emplace<winrt::com_ptr<SystemSettings::DataModel::ISettingItem> const &>(
        __int64 a1,
        __int64 **a2,
        __int64 *a3,
        __int64 *a4)
{
  __int64 *v4; // rdi
  __int64 *v8; // rsi
  __int64 v10; // [rsp+20h] [rbp-18h] BYREF
  __int64 v11[2]; // [rsp+28h] [rbp-10h] BYREF

  v4 = *(__int64 **)(a1 + 8);
  if ( v4 == *(__int64 **)(a1 + 16) )
  {
    *a2 = std::vector<winrt::com_ptr<SystemSettings::DataModel::ISettingItem>>::_Emplace_reallocate<winrt::com_ptr<SystemSettings::DataModel::ISettingItem> const &>(
            (__int64 **)a1,
            a3,
            a4);
  }
  else
  {
    if ( a3 == v4 )
    {
      std::vector<winrt::com_ptr<SystemSettings::DataModel::ISettingItem>>::_Emplace_back_with_unused_capacity<winrt::com_ptr<SystemSettings::DataModel::ISettingItem> const &>(
        a1,
        a4);
    }
    else
    {
      v11[0] = *a4;
      v10 = a1;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v11);
      v8 = v4 - 1;
      *v4 = *(v4 - 1);
      *(v4 - 1) = 0LL;
      *(_QWORD *)(a1 + 8) += 8LL;
      while ( v8 != a3 )
      {
        winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::operator=(--v4, --v8);
      }
      winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::operator=(a3, v11);
      std::_Alloc_temporary2<std::allocator<winrt::com_ptr<SystemSettings::DataModel::ISettingItem>>>::~_Alloc_temporary2<std::allocator<winrt::com_ptr<SystemSettings::DataModel::ISettingItem>>>((__int64)&v10);
    }
    *a2 = a3;
  }
  return a2;
}
