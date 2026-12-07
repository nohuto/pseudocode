/*
 * XREFs of HvipApertureDetectParameters
 * Callers:
 *     HviEnterKernelAperture
 * Callees:
 *     __security_check_cookie
 *     HviGetHardwareFeatures
 *     HviIsKernelApertureAvailable
 */

char HvipApertureDetectParameters()
{
  bool v5; // di
  char v6; // bl
  char result; // al
  char v8; // si
  __int128 v9; // [rsp+30h] [rbp-28h] BYREF

  _RAX = 0LL;
  __asm { cpuid }
  v5 = 0;
  v9 = 0LL;
  if ( (_DWORD)_RBX != 1970169159 || (_DWORD)_RDX != 1231384169 || (v6 = 1, (_DWORD)_RCX != 1818588270) )
  {
    v6 = 0;
  }
  result = HviIsKernelApertureAvailable();
  if ( result )
  {
    v8 = 0;
    result = HviGetHardwareFeatures((__int64)&v9);
    v5 = (v9 & 0x8000) != 0;
  }
  else
  {
    v8 = 1;
  }
  byte_140E67C3C = v6;
  byte_140E0CCB2 = v8;
  byte_140E67C3D = v5;
  byte_140E67C3E = 1;
  return result;
}
