/*
 * XREFs of PciGetSystemWideHackFlags @ 0x140089008
 * Callers:
 *     DriverEntry @ 0x140089A6C (DriverEntry.c)
 * Callees:
 *     HviGetHardwareFeatures @ 0x14003400C (HviGetHardwareFeatures.c)
 *     HviIsHypervisorMicrosoftCompatible @ 0x1400340FC (HviIsHypervisorMicrosoftCompatible.c)
 *     __security_check_cookie @ 0x140034430 (__security_check_cookie.c)
 *     PciGetSystemWideHackFlagsFromEM @ 0x1400890CC (PciGetSystemWideHackFlagsFromEM.c)
 *     PciGetSystemWideHackFlagsFromRegistry @ 0x14008A638 (PciGetSystemWideHackFlagsFromRegistry.c)
 */

__int64 __fastcall PciGetSystemWideHackFlags(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  int SystemWideHackFlagsFromRegistry; // edi
  unsigned int v4; // edx
  char v10; // [rsp+20h] [rbp-28h]

  result = PciGetSystemWideHackFlagsFromEM(a1, a2);
  if ( (int)result >= 0 )
  {
    SystemWideHackFlagsFromRegistry = PciGetSystemWideHackFlagsFromRegistry();
    if ( SystemWideHackFlagsFromRegistry >= 0 )
    {
      v4 = PciSystemWideHackFlags & 0xFDFFFFFF;
      PciSystemWideHackFlags &= ~0x2000000u;
      if ( InitSafeBootMode )
        PciSystemWideHackFlags = v4 | 0x40;
      if ( HviIsHypervisorMicrosoftCompatible() )
      {
        _RAX = 0x40000000LL;
        __asm { cpuid }
        v10 = _RAX;
        if ( (unsigned int)_RAX >= 0x40000006 )
        {
          HviGetHardwareFeatures();
          if ( (v10 & 0x30) == 0x30 )
            PciSystemWideHackFlags &= ~0x8000u;
        }
      }
    }
    return (unsigned int)SystemWideHackFlagsFromRegistry;
  }
  return result;
}
