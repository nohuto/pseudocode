/*
 * XREFs of ?HandleNotification@CQuickMachineRecoveryRetryInterval@DataModel@SystemSettings@@UEAAXW4QuickMachineRecoveryEvent@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 *     SystemSettings::DataModel::IsQuickMachineRecoverySettingManaged
 */

void __fastcall SystemSettings::DataModel::CQuickMachineRecoveryRetryInterval::HandleNotification(__int64 a1, int a2)
{
  __int64 v4; // rcx
  SystemSettings::DataModel::CSettingBase *v5; // rbx
  const unsigned __int16 *v6; // rdx
  SystemSettings::DataModel::CSettingBase *v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  char v11; // [rsp+38h] [rbp+10h] BYREF

  v11 = 0;
  SystemSettings::DataModel::IsQuickMachineRecoverySettingManaged(3u, (__int64)&v11);
  if ( a2 != 3 )
  {
    switch ( a2 )
    {
      case 4:
        v8 = *(_QWORD *)(*(_QWORD *)(a1 - 120) + 24LL);
        if ( !*(_BYTE *)(v8 + 236) )
        {
          return;
        }
        *(_BYTE *)(v8 + 236) = 0;
        goto LABEL_5;
      case 5:
        v9 = *(_QWORD *)(*(_QWORD *)(a1 - 120) + 24LL);
        if ( *(_BYTE *)(v9 + 236) || v11 || !*(_BYTE *)(v9 + 235) )
        {
          return;
        }
        *(_BYTE *)(v9 + 236) = 1;
        break;
      case 6:
        v10 = *(_QWORD *)(*(_QWORD *)(a1 - 120) + 24LL);
        if ( !*(_BYTE *)(v10 + 236) )
        {
          return;
        }
        *(_BYTE *)(v10 + 236) = 0;
        break;
      default:
        return;
    }
    v6 = (const unsigned __int16 *)&stru_180364C70;
    v7 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
    goto LABEL_18;
  }
  v4 = *(_QWORD *)(*(_QWORD *)(a1 - 120) + 24LL);
  if ( !*(_BYTE *)(v4 + 236) && !v11 )
  {
    *(_BYTE *)(v4 + 236) = 1;
LABEL_5:
    v5 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v5, (const unsigned __int16 *)&stru_180364C70);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v5, L"PossibleValues");
    v6 = L"Value";
    v7 = v5;
LABEL_18:
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v7, v6);
  }
}
