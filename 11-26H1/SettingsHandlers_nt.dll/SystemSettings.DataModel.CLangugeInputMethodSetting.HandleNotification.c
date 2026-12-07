/*
 * XREFs of ?HandleNotification@CLangugeInputMethodSetting@DataModel@SystemSettings@@UEAAXAEAUSInputMethodNotification@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateRemovableState@CLangugeInputMethodSetting@DataModel@SystemSettings@@AEAAX_N@Z
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

void __fastcall SystemSettings::DataModel::CLangugeInputMethodSetting::HandleNotification(
        const WCHAR *this,
        struct SInputMethodNotification *a2)
{
  SystemSettings::DataModel::CSettingBase *v3; // rbx

  if ( *(_DWORD *)a2 == 3 || *(_DWORD *)a2 == 4 )
  {
    v3 = (SystemSettings::DataModel::CSettingBase *)(this - 108);
    if ( CompareStringOrdinal((LPCWCH)(*((_QWORD *)a2 + 2) + 888LL), -1, this + 464, -1, 1) == 2 )
    {
      *((_BYTE *)v3 + 1665) = *(_DWORD *)a2 == 3;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"IsInstallable");
    }
    else if ( *((_DWORD *)v3 + 63) )
    {
      SystemSettings::DataModel::CLangugeInputMethodSetting::_UpdateRemovableState(v3, 1);
    }
  }
}
