/*
 * XREFs of CheckIptCapability @ 0x1800EF068
 * Callers:
 *     ?PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1800EFDDC (-PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 * Callees:
 *     CpuIsBroadwell @ 0x1800EF120 (CpuIsBroadwell.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     HviGetIptFeatures @ 0x1802E9588 (HviGetIptFeatures.c)
 */

char CheckIptCapability()
{
  char v20; // r8
  __int128 v27; // [rsp+30h] [rbp-20h] BYREF

  _RAX = 0LL;
  __asm { cpuid }
  v27 = 0LL;
  if ( (_DWORD)_RBX != 1970169159 )
    return 0;
  if ( (_DWORD)_RCX != 1818588270 )
    return 0;
  if ( (_DWORD)_RDX != 1231384169 )
    return 0;
  _RAX = 0LL;
  __asm { cpuid }
  if ( (int)_RAX < 20 )
    return 0;
  if ( (unsigned __int8)CpuIsBroadwell(_RCX, _RDX) )
    return 0;
  _RAX = 7LL;
  __asm { cpuid }
  if ( (_RBX & 0x2000000) == 0 )
  {
    HviGetIptFeatures(&v27, _RDX);
    if ( (v27 & 0xFFFFF000) == 0 )
      return 0;
  }
  _RAX = 20LL;
  __asm { cpuid }
  v20 = _RCX;
  if ( (int)_RAX > 0 )
  {
    _RAX = 20LL;
    __asm { cpuid }
  }
  return v20 & 1;
}
