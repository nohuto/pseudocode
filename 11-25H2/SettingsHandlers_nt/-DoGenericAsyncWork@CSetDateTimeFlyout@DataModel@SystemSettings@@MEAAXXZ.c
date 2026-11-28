/*
 * XREFs of ?DoGenericAsyncWork@CSetDateTimeFlyout@DataModel@SystemSettings@@MEAAXXZ @ 0x18014BF00
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18004FFE4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z @ 0x1800EFD58 (-ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CSetDateTimeFlyout::DoGenericAsyncWork(
        SystemSettings::DataModel **this,
        __int64 a2,
        const unsigned __int16 *a3)
{
  unsigned int v4; // r8d

  SystemSettings::DataModel::ExecuteAdminFlowWait(this[32], (__int64)&stru_180385000, a3);
  *((_BYTE *)this + 249) = 0;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CSettingBase *)this,
    (const WCHAR *)&stru_180364C70,
    v4);
  this[32] = 0LL;
}
