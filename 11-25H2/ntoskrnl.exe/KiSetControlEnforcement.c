/*
 * XREFs of KiSetControlEnforcement
 * Callers:
 *     KiInitializeKernel
 * Callees:
 *     __security_check_cookie
 */

char __fastcall KiSetControlEnforcement(struct _KPRCB *a1, _QWORD *a2)
{
  unsigned __int64 v13; // rax

  _RAX = 0LL;
  __asm { cpuid }
  if ( (unsigned __int8)(a1->CpuVendor - 1) <= 1u && (unsigned int)_RAX >= 7 )
  {
    _RAX = 7LL;
    __asm { cpuid }
    if ( (_RCX & 0x80u) != 0LL )
    {
      KiCetCapable = 1;
    }
  }
  if ( KiCetCapable )
  {
    LOBYTE(_RAX) = _bittest64(&KeEnabledSupervisorXStateFeatures, 0xBu);
    if ( (((*a2 & 0x800000LL) != 0) & (unsigned __int8)_RAX) != 0 )
    {
      *a2 |= 0x400000000000uLL;
      a1->FeatureBits |= 0x400000000000uLL;
      v13 = __readcr4();
      _RAX = v13 | 0x800000;
      __writecr4(_RAX);
      KiUserCetAllowed = 1;
      if ( !a1->Number && a1->CpuVendor == 1 && a1->CpuType == 25 )
      {
        KiUserCetPl3SspCanonicalizeUpperMask = 0x7FFF;
      }
    }
  }
  return _RAX;
}
