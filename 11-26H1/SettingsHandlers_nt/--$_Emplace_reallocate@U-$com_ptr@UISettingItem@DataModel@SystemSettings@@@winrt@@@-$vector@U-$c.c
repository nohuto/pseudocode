/*
 * XREFs of ??$_Emplace_reallocate@U?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@?$vector@U?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@V?$allocator@U?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@@std@@AEAAPEAU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@QEAU23@$$QEAU23@@Z @ 0x18014C050
 * Callers:
 *     SystemSettings::Personalization::LockScreenWidgetsList::ReloadLockScreenWidgetsList$_ResumeCoro$1 @ 0x180168BD0 (SystemSettings--Personalization--LockScreenWidgetsList--ReloadLockScreenWidgetsList$_ResumeCoro$.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x18001ED28 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$07@std@@YA_K_K@Z @ 0x18001F03C (--$_Get_size_of_n@$07@std@@YA_K_K@Z.c)
 *     ?_Xlength@?$vector@UDISPLAYCONFIG_MODE_INFO@@V?$allocator@UDISPLAYCONFIG_MODE_INFO@@@std@@@std@@CAXXZ @ 0x180047ED4 (-_Xlength@-$vector@UDISPLAYCONFIG_MODE_INFO@@V-$allocator@UDISPLAYCONFIG_MODE_INFO@@@std@@@std@@.c)
 *     ?_Calculate_growth@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@AEBA_K_K@Z @ 0x180093A80 (-_Calculate_growth@-$vector@Uhstring@winrt@@V-$allocator@Uhstring@winrt@@@std@@@std@@AEBA_K_K@Z.c)
 *     ??$_Uninitialized_move@PEAU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@V?$allocator@U?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@@std@@YAPEAU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@QEAU12@0PEAU12@AEAV?$allocator@U?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@0@@Z @ 0x18014CBE8 (--$_Uninitialized_move@PEAU-$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@V-$allocato.c)
 *     ??1_Reallocation_guard@?$vector@U?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@V?$allocator@U?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@@std@@QEAA@XZ @ 0x180156574 (--1_Reallocation_guard@-$vector@U-$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@V-$al.c)
 *     ?_Change_array@?$vector@U?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@V?$allocator@U?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@@std@@AEAAXQEAU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@_K1@Z @ 0x18016E7BC (-_Change_array@-$vector@U-$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@V-$allocator@.c)
 */

char *__fastcall std::vector<winrt::com_ptr<SystemSettings::DataModel::ISettingItem>>::_Emplace_reallocate<winrt::com_ptr<SystemSettings::DataModel::ISettingItem>>(
        _QWORD *a1,
        __int64 a2,
        __int64 *a3)
{
  __int64 v5; // rsi
  __int64 v6; // rax
  __int64 v8; // r15
  unsigned __int64 v9; // r14
  size_t size_of; // rax
  char *v11; // rax
  __int64 v12; // rcx
  char *v13; // rdi
  _QWORD *v14; // r8
  char *v15; // rsi
  __int64 v16; // rdx
  __int64 v17; // rcx
  _QWORD *v19; // [rsp+20h] [rbp-58h] BYREF
  unsigned __int64 v20; // [rsp+30h] [rbp-48h]
  char *v21; // [rsp+38h] [rbp-40h]
  _QWORD *v22; // [rsp+40h] [rbp-38h]

  v5 = (a2 - *a1) >> 3;
  v6 = (__int64)(a1[1] - *a1) >> 3;
  if ( v6 == 0x1FFFFFFFFFFFFFFFLL )
    std::vector<DISPLAYCONFIG_MODE_INFO>::_Xlength();
  v8 = v6 + 1;
  v9 = std::vector<winrt::hstring>::_Calculate_growth(a1, v6 + 1);
  size_of = std::_Get_size_of_n<8>(v9);
  v11 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v12 = *a3;
  v13 = v11;
  *a3 = 0LL;
  v14 = v11;
  v19 = a1;
  v15 = &v11[8 * v5];
  v20 = v9;
  *(_QWORD *)v15 = v12;
  v16 = a1[1];
  v17 = *a1;
  v22 = v15 + 8;
  v21 = v15;
  if ( a2 != v16 )
  {
    std::_Uninitialized_move<winrt::com_ptr<SystemSettings::DataModel::ISettingItem> *,std::allocator<winrt::com_ptr<SystemSettings::DataModel::ISettingItem>>>(
      v17,
      a2,
      v11);
    v16 = a1[1];
    v14 = v15 + 8;
    v17 = a2;
    v21 = v13;
  }
  std::_Uninitialized_move<winrt::com_ptr<SystemSettings::DataModel::ISettingItem> *,std::allocator<winrt::com_ptr<SystemSettings::DataModel::ISettingItem>>>(
    v17,
    v16,
    v14);
  std::vector<winrt::com_ptr<SystemSettings::DataModel::ISettingItem>>::_Change_array(
    a1,
    v13,
    v8,
    v9,
    v19,
    0LL,
    v20,
    v21,
    v22);
  std::vector<winrt::com_ptr<SystemSettings::DataModel::ISettingItem>>::_Reallocation_guard::~_Reallocation_guard(&v19);
  return v15;
}
