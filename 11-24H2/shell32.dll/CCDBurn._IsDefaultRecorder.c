/*
 * XREFs of ?_IsDefaultRecorder@CCDBurn@@CAHPEBG@Z
 * Callers:
 *     ?_FillExtensionDPA@CCDBurn@@AEAAJPEAPEAU_PSP@@IPEAI@Z
 * Callees:
 *     ?_GetDefaultBurnVolumeName@CCDBurn@@CAJPEAGI@Z
 *     __security_check_cookie
 */

__int64 __fastcall CCDBurn::_IsDefaultRecorder(LPCWCH lpString2)
{
  unsigned int v2; // ebx
  WCHAR String1[264]; // [rsp+30h] [rbp-228h] BYREF

  v2 = 0;
  if ( (int)CCDBurn::_GetDefaultBurnVolumeName(String1) >= 0 )
  {
    return CompareStringOrdinal(String1, -1, lpString2, -1, 1) == 2;
  }
  return v2;
}
