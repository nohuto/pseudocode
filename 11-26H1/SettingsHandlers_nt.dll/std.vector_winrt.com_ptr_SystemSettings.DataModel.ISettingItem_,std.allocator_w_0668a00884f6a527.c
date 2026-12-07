/*
 * XREFs of ?erase@?$vector@U?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@V?$allocator@U?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@@std@@@2@@Z
 * Callers:
 *     ?ReorderWidgetsInUIList@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXH@Z
 * Callees:
 *     ??4?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@QEAAAEAU01@$$QEAU01@@Z
 *     ?unconditional_release_ref@?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@AEAAXXZ
 */

_QWORD *__fastcall std::vector<winrt::com_ptr<SystemSettings::DataModel::ISettingItem>>::erase(
        __int64 a1,
        _QWORD *a2,
        __int64 a3)
{
  __int64 *v3; // rbp
  __int64 *i; // rdi
  __int64 *v8; // rcx
  _QWORD *result; // rax

  v3 = *(__int64 **)(a1 + 8);
  for ( i = (__int64 *)(a3 + 8); i != v3; ++i )
  {
    winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::operator=(i - 1, i);
  }
  v8 = (__int64 *)(*(_QWORD *)(a1 + 8) - 8LL);
  if ( *v8 )
  {
    winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::unconditional_release_ref(v8);
  }
  *(_QWORD *)(a1 + 8) -= 8LL;
  result = a2;
  *a2 = a3;
  return result;
}
