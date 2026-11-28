/*
 * XREFs of ?GetValue@CPITRToggle@DataModel@SystemSettings@@UEAA_NXZ @ 0x180104870
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::CPITRToggle::GetValue(SystemSettings::DataModel::CPITRToggle *this)
{
  return *(_BYTE *)(*(_QWORD *)(*((_QWORD *)this + 11) + 32LL) + 232LL) != 0;
}
