/*
 * XREFs of ?IsScreenPresentMatchingSizeCondition@DeviceCapabilitiesW@Internal@Windows@@YA_NMW4tagCONDITION_OPERATION@@@Z @ 0x1804CAEF8
 * Callers:
 *     ?IsScreenSizeRequirementMet@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z @ 0x1804CAF8C (-IsScreenSizeRequirementMet@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

char __fastcall Windows::Internal::DeviceCapabilitiesW::IsScreenPresentMatchingSizeCondition(
        Windows::Internal::DeviceCapabilitiesW *this,
        float a2,
        enum tagCONDITION_OPERATION a3)
{
  int v3; // edx
  float v4; // xmm0_4
  int v5; // edi
  char v6; // bl
  double v7; // xmm1_8
  int v8; // edi
  double sizeInInches; // [rsp+20h] [rbp-28h] BYREF

  sizeInInches = 0.0;
  v5 = v3;
  v6 = 0;
  if ( GetIntegratedDisplaySize(&sizeInInches) >= 0 )
  {
    v7 = v4;
    v8 = v5 - 4;
    if ( v8 )
    {
      if ( v8 == 1 )
        return v7 >= sizeInInches;
    }
    else
    {
      return sizeInInches > v7;
    }
  }
  return v6;
}
