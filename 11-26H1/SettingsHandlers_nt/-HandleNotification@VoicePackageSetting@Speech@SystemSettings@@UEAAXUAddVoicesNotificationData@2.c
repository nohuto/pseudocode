/*
 * XREFs of ?HandleNotification@VoicePackageSetting@Speech@SystemSettings@@UEAAXUAddVoicesNotificationData@23@@Z @ 0x1800E73A0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180022160 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x180024130 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z @ 0x18002A164 (--$_Traits_equal@U-$char_traits@G@std@@@std@@YA_NQEBG_K01@Z.c)
 */

__int64 __fastcall SystemSettings::Speech::VoicePackageSetting::HandleNotification(__int64 a1, _DWORD *a2)
{
  __int64 v4; // rdx
  const wchar_t *v5; // rax
  __int64 v6; // rdx
  const wchar_t *v7; // r8
  SystemSettings::DataModel::CSettingBase *v8; // rcx
  const HSTRING__ *v9; // rdx
  SystemSettings::DataModel::CSettingBase *v10; // rbx
  const HSTRING__ *v11; // rdx

  std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1 + 40);
  v5 = (const wchar_t *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v4 + 8);
  if ( !std::_Traits_equal<std::char_traits<unsigned short>>(v5, *(_QWORD *)(v6 + 24), v7, *(_QWORD *)(a1 + 56)) )
    return std::wstring::_Tidy_deallocate((__int64)(a2 + 2));
  switch ( *a2 )
  {
    case 1:
      v10 = (SystemSettings::DataModel::CSettingBase *)(a1 - 216);
      *((_DWORD *)v10 + 72) = a2[11];
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v10, (const WCHAR *)&stru_1802F2230);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v10, (const WCHAR *)&stru_1802E91E0);
      v11 = &stru_180306068;
      goto LABEL_8;
    case 2:
      v10 = (SystemSettings::DataModel::CSettingBase *)(a1 - 216);
      *((_DWORD *)v10 + 72) = 0;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v10, (const WCHAR *)&stru_180306068);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v10, (const WCHAR *)&stru_180306150);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v10, (const WCHAR *)&stru_1802E91E0);
      v11 = &stru_1802F2230;
LABEL_8:
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v10, (const WCHAR *)v11);
      v8 = v10;
      v9 = &stru_180306040;
      goto LABEL_9;
    case 3:
      v8 = (SystemSettings::DataModel::CSettingBase *)(a1 - 216);
      v9 = &stru_1802E91E0;
LABEL_9:
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v8, (const WCHAR *)v9);
      break;
  }
  return std::wstring::_Tidy_deallocate((__int64)(a2 + 2));
}
