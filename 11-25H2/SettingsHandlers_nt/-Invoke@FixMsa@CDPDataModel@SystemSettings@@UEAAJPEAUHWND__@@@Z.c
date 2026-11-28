/*
 * XREFs of ?Invoke@FixMsa@CDPDataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18010A740
 * Callers:
 *     <none>
 * Callees:
 *     ?GetInstance@CAccountFixSingleton@CDPDataModel@SystemSettings@@SAAEAV123@XZ @ 0x18010A7B8 (-GetInstance@CAccountFixSingleton@CDPDataModel@SystemSettings@@SAAEAV123@XZ.c)
 */

__int64 __fastcall SystemSettings::CDPDataModel::FixMsa::Invoke(SystemSettings::CDPDataModel::FixMsa *this, HWND a2)
{
  SystemSettings::CDPDataModel::CAccountFixSingleton *v3; // rcx

  SystemSettings::CDPDataModel::CAccountFixSingleton::GetInstance();
  return SystemSettings::CDPDataModel::CAccountFixSingleton::TryToResolveMSAIssue(v3, a2);
}
