/*
 * XREFs of ?HasRecordableDrive@CCDBurn@@UEAAJPEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetDefaultBurnVolumeName@CCDBurn@@CAJPEAGI@Z
 *     __security_check_cookie
 */

__int64 __fastcall CCDBurn::HasRecordableDrive(CCDBurn *this, int *a2)
{
  unsigned __int16 pvData[264]; // [rsp+20h] [rbp-228h] BYREF

  *a2 = 0;
  if ( (int)CCDBurn::_GetDefaultBurnVolumeName(pvData) >= 0 )
  {
    *a2 = 1;
  }
  return 0LL;
}
