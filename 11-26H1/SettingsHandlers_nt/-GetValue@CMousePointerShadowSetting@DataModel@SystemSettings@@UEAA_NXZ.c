/*
 * XREFs of ?GetValue@CMousePointerShadowSetting@DataModel@SystemSettings@@UEAA_NXZ @ 0x18006E590
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::CMousePointerShadowSetting::GetValue(
        SystemSettings::DataModel::CMousePointerShadowSetting *this)
{
  int pvParam; // [rsp+38h] [rbp+10h] BYREF

  pvParam = 0;
  SystemParametersInfoW(0x101Au, 0, &pvParam, 0);
  return pvParam != 0;
}
