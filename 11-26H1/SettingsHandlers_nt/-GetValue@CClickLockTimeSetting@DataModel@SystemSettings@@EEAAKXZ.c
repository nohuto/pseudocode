/*
 * XREFs of ?GetValue@CClickLockTimeSetting@DataModel@SystemSettings@@EEAAKXZ @ 0x18006E310
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CClickLockTimeSetting::GetValue(
        SystemSettings::DataModel::CClickLockTimeSetting *this)
{
  unsigned int pvParam; // [rsp+38h] [rbp+10h] BYREF

  pvParam = 0;
  SystemParametersInfoW(0x2008u, 0, &pvParam, 0);
  return (unsigned int)(__int16)(pvParam / 0xC8);
}
