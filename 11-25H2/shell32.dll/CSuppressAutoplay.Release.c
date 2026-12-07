/*
 * XREFs of ?Release@CSuppressAutoplay@@UEAAKXZ
 * Callers:
 *     ??$SafeRelease@VCSuppressAutoplay@@@@YAXPEAPEAVCSuppressAutoplay@@@Z
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?_UnregisterAutoplayCanceller@CSuppressAutoplay@@AEAAJXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSuppressAutoplay::Release(CSuppressAutoplay *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CSuppressAutoplay::`vftable';
    CSuppressAutoplay::_UnregisterAutoplayCanceller(this);
    operator delete(this, (const struct std::nothrow_t *)0x28);
  }
  return v2;
}
