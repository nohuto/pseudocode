/*
 * XREFs of ?HandleNotification@VoicePackageSetting@Speech@SystemSettings@@UEAAXUAddVoicesNotificationData@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

void __fastcall SystemSettings::Speech::VoicePackageSetting::HandleNotification(__int64 a1, __int64 a2)
{
  _WORD *v2; // r8
  void **v3; // rdi
  __int64 v4; // r9
  void *v6; // rcx
  _DWORD *v7; // r10
  SystemSettings::DataModel::CSettingBase *v8; // rcx
  const HSTRING__ *v9; // rdx
  SystemSettings::DataModel::CSettingBase *v10; // rbx
  const HSTRING__ *v11; // rdx

  v2 = (_WORD *)(a1 + 40);
  v3 = (void **)(a2 + 8);
  v4 = *(_QWORD *)(a1 + 56);
  if ( *(_QWORD *)(a1 + 64) > 7uLL )
  {
    v2 = *(_WORD **)v2;
  }
  v6 = (void *)(a2 + 8);
  if ( *(_QWORD *)(a2 + 32) > 7uLL )
  {
    v6 = *v3;
  }
  if ( !std::_Traits_equal<std::char_traits<unsigned short>>((__int64)v6, *(_QWORD *)(a2 + 24), v2, v4) )
  {
    goto LABEL_14;
  }
  switch ( *v7 )
  {
    case 1:
      *(_DWORD *)(a1 + 72) = v7[11];
      v10 = (SystemSettings::DataModel::CSettingBase *)(a1 - 216);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v10, (const unsigned __int16 *)&stru_18036EDF8);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v10, (const unsigned __int16 *)&stru_180364C70);
      v11 = &stru_180384A50;
      goto LABEL_12;
    case 2:
      *(_DWORD *)(a1 + 72) = 0;
      v10 = (SystemSettings::DataModel::CSettingBase *)(a1 - 216);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v10, (const unsigned __int16 *)&stru_180384A50);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v10, (const unsigned __int16 *)&stru_1803847A0);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v10, (const unsigned __int16 *)&stru_180364C70);
      v11 = &stru_18036EDF8;
LABEL_12:
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v10, (const unsigned __int16 *)v11);
      v8 = v10;
      v9 = &stru_180384718;
      goto LABEL_13;
    case 3:
      v8 = (SystemSettings::DataModel::CSettingBase *)(a1 - 216);
      v9 = &stru_180364C70;
LABEL_13:
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v8, (const unsigned __int16 *)v9);
      break;
  }
LABEL_14:
  std::wstring::_Tidy_deallocate(v3);
}
