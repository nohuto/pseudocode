/*
 * XREFs of ?ShouldUseLargeStart@@YA_NUSize@Foundation@Windows@winrt@@@Z
 * Callers:
 *     ?CalculateFallbackSearchSize@@YA?AUSize@Foundation@Windows@winrt@@U1234@@Z
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 */

bool __fastcall ShouldUseLargeStart(__int64 a1)
{
  char v1; // bl
  __int64 v3; // [rsp+38h] [rbp+10h] BYREF

  v3 = a1;
  v1 = 1;
  if ( *(float *)&a1 < 1600.0 )
  {
    return 0;
  }
  LODWORD(v3) = 0;
  if ( SHRegGetDWORD(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer",
         L"CortanaPositionerOverride",
         (unsigned int *)&v3) >= 0 )
  {
    return (_DWORD)v3 != 1;
  }
  return v1;
}
