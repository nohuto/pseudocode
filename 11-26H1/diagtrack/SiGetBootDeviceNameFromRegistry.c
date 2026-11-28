/*
 * XREFs of SiGetBootDeviceNameFromRegistry @ 0x18035E428
 * Callers:
 *     SiGetBootDeviceName @ 0x18035E238 (SiGetBootDeviceName.c)
 *     SiIsWinPeHardDiskZeroUfdBoot @ 0x18035FF90 (SiIsWinPeHardDiskZeroUfdBoot.c)
 * Callees:
 *     _wcslwr @ 0x1801FF8A0 (_wcslwr.c)
 *     SiGetRegistryValue @ 0x18035E93C (SiGetRegistryValue.c)
 */

__int64 __fastcall SiGetBootDeviceNameFromRegistry(int a1, wchar_t **a2, __int64 a3, int a4)
{
  int RegistryValue; // edi
  wchar_t *v6; // rbx
  unsigned int v8; // [rsp+50h] [rbp+18h] BYREF
  wchar_t *String; // [rsp+58h] [rbp+20h] BYREF

  String = 0LL;
  v8 = 0;
  RegistryValue = SiGetRegistryValue(
                    a1,
                    a1,
                    (unsigned int)L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Control",
                    a4,
                    (__int64)&String,
                    (__int64)&v8);
  if ( RegistryValue >= 0 )
  {
    if ( v8 >= 4 )
    {
      v6 = String;
      wcslwr(String);
      *a2 = v6;
    }
    else
    {
      return (unsigned int)-1073741823;
    }
  }
  return (unsigned int)RegistryValue;
}
