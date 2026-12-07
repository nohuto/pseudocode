/*
 * XREFs of ?GetValue@MultiTaskingDropTrayEnabled@MultiTasking@SystemSettings@@UEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::MultiTasking::MultiTaskingDropTrayEnabled::GetValue(
        SystemSettings::MultiTasking::MultiTaskingDropTrayEnabled *this)
{
  return SHRegGetBoolUSValueW(L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\CDP", L"DragTrayEnabled", 0, 1);
}
