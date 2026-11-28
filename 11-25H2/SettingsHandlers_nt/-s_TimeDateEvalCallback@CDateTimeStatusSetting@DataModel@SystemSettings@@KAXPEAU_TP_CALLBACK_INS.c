/*
 * XREFs of ?s_TimeDateEvalCallback@CDateTimeStatusSetting@DataModel@SystemSettings@@KAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x18014B480
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18004FFE4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 */

void __fastcall SystemSettings::DataModel::CDateTimeStatusSetting::s_TimeDateEvalCallback(
        PTP_CALLBACK_INSTANCE a1,
        SystemSettings::DataModel::CSettingBase *a2,
        PTP_TIMER a3)
{
  unsigned int v4; // r8d
  unsigned int v5; // r8d
  _TP_TIMER *v6; // rcx
  _FILETIME pftDueTime; // [rsp+20h] [rbp-28h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+28h] [rbp-20h] BYREF

  SystemSettings::DataModel::CSettingBase::OnValueChanged(a2, (const WCHAR *)&stru_18036EE48, (unsigned int)a3);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(a2, (const WCHAR *)&stru_180384D50, v4);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(a2, (const WCHAR *)&stru_180384DB8, v5);
  SystemTime = 0LL;
  GetLocalTime(&SystemTime);
  v6 = (_TP_TIMER *)*((_QWORD *)a2 + 30);
  pftDueTime = (_FILETIME)(10000000LL * SystemTime.wSecond - 600000000);
  SetThreadpoolTimer(v6, &pftDueTime, 0, 0);
}
