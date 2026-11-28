/*
 * XREFs of ?HandleNotification@ScreenTintIntensitySetting@DataModel@SystemSettings@@UEAAXW4ScreenTintSettingStateNotifyType@23@@Z @ 0x1800EB0E0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall SystemSettings::DataModel::ScreenTintIntensitySetting::HandleNotification(
        __int64 a1,
        int a2,
        unsigned int a3)
{
  __int64 v4; // rdi
  unsigned int v5; // esi

  if ( a2 == 2 )
  {
    v4 = a1 - 248;
    v5 = *(_DWORD *)(*(_QWORD *)(a1 + 32) + 240LL);
    if ( v5 != (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v4 + 264LL))(v4) )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 272LL))(v4, v5);
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CSettingBase *)(a1 - 248),
    (const WCHAR *)&stru_180364C70,
    a3);
}
