/*
 * XREFs of ?s_TimeDateEvalCallback@CDateTimeStatusSetting@DataModel@SystemSettings@@KAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 *     __security_check_cookie
 */

void __fastcall SystemSettings::DataModel::CDateTimeStatusSetting::s_TimeDateEvalCallback(
        PTP_CALLBACK_INSTANCE Instance,
        SystemSettings::DataModel::CSettingBase *Context,
        PTP_TIMER Timer)
{
  _TP_TIMER *v4; // rcx
  _FILETIME pftDueTime; // [rsp+20h] [rbp-28h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+28h] [rbp-20h] BYREF

  SystemSettings::DataModel::CSettingBase::OnValueChanged(Context, (const unsigned __int16 *)&stru_1802F22C8);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(Context, (const unsigned __int16 *)&stru_180306518);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(Context, (const unsigned __int16 *)&stru_1803065F8);
  SystemTime = 0LL;
  GetLocalTime(&SystemTime);
  v4 = (_TP_TIMER *)*((_QWORD *)Context + 30);
  pftDueTime = (_FILETIME)(10000000LL * SystemTime.wSecond - 600000000);
  SetThreadpoolTimer(v4, &pftDueTime, 0, 0);
}
