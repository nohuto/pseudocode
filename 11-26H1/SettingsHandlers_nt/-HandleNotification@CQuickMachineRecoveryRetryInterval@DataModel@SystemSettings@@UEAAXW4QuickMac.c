/*
 * XREFs of ?HandleNotification@CQuickMachineRecoveryRetryInterval@DataModel@SystemSettings@@UEAAXW4QuickMachineRecoveryEvent@23@@Z @ 0x180107A80
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180022160 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     SystemSettings::DataModel::IsQuickMachineRecoverySettingManaged @ 0x180107BA4 (SystemSettings--DataModel--IsQuickMachineRecoverySettingManaged.c)
 */

void __fastcall SystemSettings::DataModel::CQuickMachineRecoveryRetryInterval::HandleNotification(__int64 a1, int a2)
{
  __int64 v4; // rax
  SystemSettings::DataModel::CSettingBase *v5; // rdi
  __int64 v6; // rcx
  const WCHAR *v7; // rdx
  SystemSettings::DataModel::CSettingBase *v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rdx
  char v13; // [rsp+38h] [rbp+10h] BYREF

  v13 = 0;
  SystemSettings::DataModel::IsQuickMachineRecoverySettingManaged(3LL, &v13);
  if ( a2 != 3 )
  {
    switch ( a2 )
    {
      case 4:
        v9 = *(_QWORD *)(a1 - 120);
        v5 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
        v10 = *(_QWORD *)(v9 + 24);
        if ( !*(_BYTE *)(v10 + 236) )
          return;
        *(_BYTE *)(v10 + 236) = 0;
        goto LABEL_5;
      case 5:
        v8 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
        v11 = *(_QWORD *)(*(_QWORD *)(a1 - 208 + 88) + 24LL);
        if ( *(_BYTE *)(v11 + 236) || v13 || !*(_BYTE *)(v11 + 235) )
          return;
        *(_BYTE *)(v11 + 236) = 1;
        break;
      case 6:
        v8 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
        v12 = *(_QWORD *)(*(_QWORD *)(a1 - 208 + 88) + 24LL);
        if ( !*(_BYTE *)(v12 + 236) )
          return;
        *(_BYTE *)(v12 + 236) = 0;
        break;
      default:
        return;
    }
    v7 = (const WCHAR *)&stru_1802E91E0;
    goto LABEL_18;
  }
  v4 = *(_QWORD *)(a1 - 120);
  v5 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
  v6 = *(_QWORD *)(v4 + 24);
  if ( !*(_BYTE *)(v6 + 236) && !v13 )
  {
    *(_BYTE *)(v6 + 236) = 1;
LABEL_5:
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v5, (const WCHAR *)&stru_1802E91E0);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v5, L"PossibleValues");
    v7 = L"Value";
    v8 = v5;
LABEL_18:
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v8, v7);
  }
}
