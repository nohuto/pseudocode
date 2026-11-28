/*
 * XREFs of ?HandleNotification@CQuickMachineRecoveryRetryInterval@DataModel@SystemSettings@@UEAAXW4QuickMachineRecoveryEvent@23@@Z @ 0x180163620
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18004FFE4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     SystemSettings::DataModel::IsQuickMachineRecoverySettingManaged @ 0x180163730 (SystemSettings--DataModel--IsQuickMachineRecoverySettingManaged.c)
 */

void __fastcall SystemSettings::DataModel::CQuickMachineRecoveryRetryInterval::HandleNotification(__int64 a1, int a2)
{
  unsigned int v4; // r8d
  __int64 v5; // rcx
  SystemSettings::DataModel::CSettingBase *v6; // rbx
  unsigned int v7; // r8d
  const WCHAR *v8; // rdx
  SystemSettings::DataModel::CSettingBase *v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  char v13; // [rsp+38h] [rbp+10h] BYREF

  v13 = 0;
  SystemSettings::DataModel::IsQuickMachineRecoverySettingManaged(3LL, &v13);
  if ( a2 != 3 )
  {
    switch ( a2 )
    {
      case 4:
        v10 = *(_QWORD *)(*(_QWORD *)(a1 - 120) + 24LL);
        if ( !*(_BYTE *)(v10 + 236) )
          return;
        *(_BYTE *)(v10 + 236) = 0;
        goto LABEL_5;
      case 5:
        v11 = *(_QWORD *)(*(_QWORD *)(a1 - 120) + 24LL);
        if ( *(_BYTE *)(v11 + 236) || v13 || !*(_BYTE *)(v11 + 235) )
          return;
        *(_BYTE *)(v11 + 236) = 1;
        break;
      case 6:
        v12 = *(_QWORD *)(*(_QWORD *)(a1 - 120) + 24LL);
        if ( !*(_BYTE *)(v12 + 236) )
          return;
        *(_BYTE *)(v12 + 236) = 0;
        break;
      default:
        return;
    }
    v8 = (const WCHAR *)&stru_180364C70;
    v9 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
    goto LABEL_18;
  }
  v5 = *(_QWORD *)(*(_QWORD *)(a1 - 120) + 24LL);
  if ( !*(_BYTE *)(v5 + 236) && !v13 )
  {
    *(_BYTE *)(v5 + 236) = 1;
LABEL_5:
    v6 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v6, (const WCHAR *)&stru_180364C70, v4);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v6, L"PossibleValues", v7);
    v8 = L"Value";
    v9 = v6;
LABEL_18:
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v9, v8, v4);
  }
}
