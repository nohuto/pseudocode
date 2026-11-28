/*
 * XREFs of ?GetValue@CMouseTrailsLengthSetting@DataModel@SystemSettings@@EEAAKXZ @ 0x18006E610
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CMouseTrailsLengthSetting::GetValue(
        SystemSettings::DataModel::CMouseTrailsLengthSetting *this)
{
  __int64 result; // rax
  unsigned int pvParam; // [rsp+38h] [rbp+10h] BYREF

  pvParam = 0;
  SystemParametersInfoW(0x5Eu, 0, &pvParam, 0);
  result = pvParam;
  if ( pvParam < 2 )
    return *((unsigned int *)this + 60);
  *((_DWORD *)this + 60) = pvParam;
  return result;
}
