/*
 * XREFs of ?GetValue@CInputHideMouseWhileTyping@DataModel@SystemSettings@@UEAA_NXZ @ 0x18006E450
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::CInputHideMouseWhileTyping::GetValue(
        SystemSettings::DataModel::CInputHideMouseWhileTyping *this)
{
  int pvParam; // [rsp+38h] [rbp+10h] BYREF

  pvParam = 0;
  SystemParametersInfoW(0x1020u, 0, &pvParam, 0);
  return pvParam != 0;
}
