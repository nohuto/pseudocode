/*
 * XREFs of HvipApertureDetectParameters @ 0x14005A5EC
 * Callers:
 *     HviEnterKernelAperture @ 0x14005A454 (HviEnterKernelAperture.c)
 * Callees:
 *     HviIsKernelApertureAvailable @ 0x14005A52C (HviIsKernelApertureAvailable.c)
 *     HviGetHardwareFeatures @ 0x14005A6DC (HviGetHardwareFeatures.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 */

char HvipApertureDetectParameters()
{
  char v5; // bl
  char result; // al
  bool v7; // r11
  char v8; // di
  __int128 v9; // [rsp+30h] [rbp-28h] BYREF

  _RAX = 0LL;
  __asm { cpuid }
  v9 = 0LL;
  if ( (_DWORD)_RBX != 1970169159 || (_DWORD)_RDX != 1231384169 || (v5 = 1, (_DWORD)_RCX != 1818588270) )
    v5 = 0;
  result = HviIsKernelApertureAvailable();
  if ( result )
  {
    v8 = v7;
    result = HviGetHardwareFeatures(&v9);
    v7 = (v9 & 0x8000) != 0;
  }
  else
  {
    v8 = 1;
  }
  byte_140098CC0 = v5;
  byte_1400964D8 = v8;
  byte_140098CC2 = v7;
  byte_140098CC1 = 1;
  return result;
}
