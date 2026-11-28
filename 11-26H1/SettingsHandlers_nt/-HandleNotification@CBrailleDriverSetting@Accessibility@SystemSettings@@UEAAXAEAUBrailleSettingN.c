/*
 * XREFs of ?HandleNotification@CBrailleDriverSetting@Accessibility@SystemSettings@@UEAAXAEAUBrailleSettingNotificationItem@23@@Z @ 0x1800390C0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180022160 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     SystemSettings::Accessibility::_anonymous_namespace_::UpdateAvailableBrailleDrivers @ 0x180045100 (SystemSettings--Accessibility--_anonymous_namespace_--UpdateAvailableBrailleDrivers.c)
 *     ?UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ @ 0x1800451D0 (-UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180046218 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall SystemSettings::Accessibility::CBrailleDriverSetting::HandleNotification(
        SystemSettings::Accessibility::CBrailleDriverSetting *this,
        struct SystemSettings::Accessibility::BrailleSettingNotificationItem *a2)
{
  SystemSettings::DataModel::CSettingBase *v2; // rbx
  const HSTRING__ *v3; // rdx
  int v4; // eax
  const WCHAR *v5; // rdx
  std::_Ref_count_base *v6; // rbx

  if ( *(_DWORD *)a2 )
  {
    switch ( *(_DWORD *)a2 )
    {
      case 4:
        v5 = (const WCHAR *)&stru_1802F2230;
        break;
      case 0xB:
        SystemSettings::DataModel::CSettingBase::OnValueChanged(
          (SystemSettings::Accessibility::CBrailleDriverSetting *)((char *)this + 32),
          L"Value");
        return;
      case 0xC:
        v5 = L"PossibleValues";
        break;
      default:
        switch ( *(_DWORD *)a2 )
        {
          case 0xD:
            *((_BYTE *)this + 240) = 0;
            SystemSettings::DataModel::CSettingBase::OnValueChanged(
              (SystemSettings::Accessibility::CBrailleDriverSetting *)((char *)this + 32),
              (const WCHAR *)&stru_1802F2A88);
            return;
          case 0xE:
            v4 = *((_DWORD *)a2 + 10);
            v2 = (SystemSettings::Accessibility::CBrailleDriverSetting *)((char *)this + 32);
            *((_DWORD *)this + 61) = v4;
            *((_BYTE *)this + 240) = v4 != 0;
            SystemSettings::DataModel::CSettingBase::OnValueChanged(
              (SystemSettings::Accessibility::CBrailleDriverSetting *)((char *)this + 32),
              (const WCHAR *)&stru_1802F2210);
            v3 = &stru_1802F2A88;
            break;
          case 0xF:
            v2 = (SystemSettings::Accessibility::CBrailleDriverSetting *)((char *)this + 32);
            (*(void (__fastcall **)(SystemSettings::DataModel::CSettingBase *, unsigned __int64))(*((_QWORD *)this + 4)
                                                                                                + 192LL))(
              v2,
              (unsigned __int64)v2 & -(__int64)(this != 0LL));
            SystemSettings::Accessibility::_anonymous_namespace_::UpdateAvailableBrailleDrivers();
            v3 = &stru_1802F2230;
            break;
          default:
            return;
        }
        goto LABEL_15;
    }
    v2 = (SystemSettings::Accessibility::CBrailleDriverSetting *)((char *)this + 32);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::Accessibility::CBrailleDriverSetting *)((char *)this + 32),
      v5);
    v3 = &stru_1802E91E0;
LABEL_15:
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const WCHAR *)v3);
    return;
  }
  v6 = *(&xmmword_1803A2550 + 1);
  if ( *(&xmmword_1803A2550 + 1) )
  {
    _InterlockedIncrement((volatile signed __int32 *)*(&xmmword_1803A2550 + 1) + 2);
    v6 = *(&xmmword_1803A2550 + 1);
  }
  SystemSettings::Accessibility::BrailleDriverSettings::UpdateBrailleDrivers(xmmword_1803A2550);
  if ( v6 )
    std::_Ref_count_base::_Decref(v6);
}
