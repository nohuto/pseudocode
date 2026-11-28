/*
 * XREFs of SystemSettings::ShellMode::ShellModeToggleWnfCallback @ 0x18010A140
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18004FFE4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

__int64 __fastcall SystemSettings::ShellMode::ShellModeToggleWnfCallback(
        WNF_STATE_NAME a1,
        __int64 a2,
        PWNF_TYPE_ID a3,
        SystemSettings::DataModel::CSettingBase *a4)
{
  unsigned int v5; // r8d

  SystemSettings::DataModel::CSettingBase::OnValueChanged(a4, L"Value", (unsigned int)a3);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(a4, (const WCHAR *)&stru_180371EE8, v5);
  return 0LL;
}
