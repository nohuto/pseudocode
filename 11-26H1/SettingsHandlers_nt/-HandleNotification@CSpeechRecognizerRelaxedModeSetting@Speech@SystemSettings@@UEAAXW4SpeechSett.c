/*
 * XREFs of ?HandleNotification@CSpeechRecognizerRelaxedModeSetting@Speech@SystemSettings@@UEAAXW4SpeechSettingNotificationType@23@@Z @ 0x1800D5490
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180022160 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall SystemSettings::Speech::CSpeechRecognizerRelaxedModeSetting::HandleNotification(__int64 a1, int a2)
{
  SystemSettings::DataModel::CSettingBase *v2; // rbx
  SystemSettings::DataModel::CSettingBase *v3; // rcx

  if ( a2 )
  {
    if ( a2 != 1 )
      return;
    v3 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
  }
  else
  {
    v2 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(a1 - 208) + 216LL))(a1 - 208);
    v3 = v2;
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"Value");
}
