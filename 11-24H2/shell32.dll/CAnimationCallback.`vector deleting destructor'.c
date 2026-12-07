/*
 * XREFs of ??_ECAnimationCallback@@UEAAPEAXI@Z
 * Callers:
 *     ?Release@CAnimationCallback@@UEAAKXZ
 * Callees:
 *     ??$SafeRelease@VElement@DirectUI@@@@YAXPEAPEAVElement@DirectUI@@@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CAnimationCallback *__fastcall CAnimationCallback::`vector deleting destructor'(CAnimationCallback *this, char a2)
{
  *(_QWORD *)this = &CAnimationCallback::`vftable'{for `IAnimationCallback'};
  *((_QWORD *)this + 1) = &CAnimationCallback::`vftable'{for `DirectUI::IElementListener'};
  SafeRelease<DirectUI::Element>((__int64 *)this + 2);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x20);
  }
  return this;
}
