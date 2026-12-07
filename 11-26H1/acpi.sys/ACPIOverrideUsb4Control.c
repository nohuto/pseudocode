/*
 * XREFs of ACPIOverrideUsb4Control
 * Callers:
 *     ACPIRootInitialize
 * Callees:
 *     OSOpenHandle
 *     OSReadRegValue
 */

__int64 __fastcall ACPIOverrideUsb4Control(__int64 a1)
{
  __int64 result; // rax
  int v2; // [rsp+30h] [rbp+8h] BYREF
  int v3; // [rsp+34h] [rbp+Ch]
  unsigned int v4; // [rsp+38h] [rbp+10h] BYREF
  HANDLE v5; // [rsp+40h] [rbp+18h] BYREF

  v3 = HIDWORD(a1);
  v5 = 0LL;
  v2 = 0;
  v4 = 4;
  result = OSOpenHandle("\\Registry\\Machine\\System\\CurrentControlSet\\Services\\ACPI\\Parameters", 0LL, &v5);
  if ( (int)result >= 0 )
  {
    result = OSReadRegValue("USB4OSNativeCMPresent", v5, &v2, &v4);
    if ( (int)result >= 0 )
    {
      if ( v2 )
      {
        AcpiRootFeaturesSupported |= 0x40000u;
      }
      else
      {
        AcpiRootFeaturesSupported &= ~0x40000u;
      }
    }
  }
  return result;
}
