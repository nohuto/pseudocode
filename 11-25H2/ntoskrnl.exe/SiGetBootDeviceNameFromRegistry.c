/*
 * XREFs of SiGetBootDeviceNameFromRegistry
 * Callers:
 *     SiGetBootDeviceName
 *     SiIsWinPeHardDiskZeroUfdBoot
 * Callees:
 *     _wcslwr
 *     SiGetRegistryValue
 */

__int64 __fastcall SiGetBootDeviceNameFromRegistry(const WCHAR *a1, wchar_t **a2, __int64 a3, __int64 a4)
{
  int RegistryValue; // edi
  wchar_t *v7; // rbx
  ULONG v8; // [rsp+50h] [rbp+18h] BYREF
  wchar_t *String; // [rsp+58h] [rbp+20h] BYREF

  String = 0LL;
  v8 = 0;
  RegistryValue = SiGetRegistryValue(
                    (__int64)a1,
                    a1,
                    L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Control",
                    a4,
                    &String,
                    &v8);
  if ( RegistryValue >= 0 )
  {
    if ( v8 < 4 )
    {
      return (unsigned int)-1073741823;
    }
    else
    {
      v7 = String;
      wcslwr(String);
      *a2 = v7;
    }
  }
  return (unsigned int)RegistryValue;
}
