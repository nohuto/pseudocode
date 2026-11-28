/*
 * XREFs of ?GetValue@MutiTaskingAeroShakeEnabled@MultiTasking@SystemSettings@@UEAA_NXZ @ 0x1801E5680
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::MultiTasking::MutiTaskingAeroShakeEnabled::GetValue(
        SystemSettings::MultiTasking::MutiTaskingAeroShakeEnabled *this)
{
  return !SHRegGetBoolUSValueW(
            L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
            L"DisallowShaking",
            0,
            1);
}
