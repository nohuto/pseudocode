/*
 * XREFs of HviGetHardwareFeatures
 * Callers:
 *     EtwpTraceSystemInitialization
 *     HalpInterruptInitDiscard
 *     HalpIommuInitDiscard
 *     HalpIommuInitializeAll
 *     HalpWdatDiscover
 *     HvipApertureDetectParameters
 *     HvlGetSystemPasidCapabilities
 *     HvlpDetermineEnlightenments
 *     HvlQueryDetailInfo
 *     HvlQueryVsmProtectionInfo
 * Callees:
 *     __security_check_cookie
 *     HviIsAnyHypervisorPresent
 */

__int64 __fastcall HviGetHardwareFeatures(__int64 a1)
{
  __int64 result; // rax

  if ( HviIsAnyHypervisorPresent() )
  {
    _RAX = 0x40000000LL;
    __asm { cpuid }
  }
  else
  {
    result = 0LL;
  }
  if ( (unsigned int)result < 0x40000006 )
  {
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
  }
  else
  {
    _RAX = 1073741830LL;
    __asm { cpuid }
    *(_DWORD *)a1 = result;
    *(_DWORD *)(a1 + 4) = _RBX;
    *(_DWORD *)(a1 + 8) = _RCX;
    *(_DWORD *)(a1 + 12) = _RDX;
  }
  return result;
}
