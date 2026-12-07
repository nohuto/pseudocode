/*
 * XREFs of ??_ECTouchViewPerfTrackCallback@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     DllRelease
 */

CTouchViewPerfTrackCallback *__fastcall CTouchViewPerfTrackCallback::`vector deleting destructor'(
        CTouchViewPerfTrackCallback *this,
        char a2)
{
  *(_QWORD *)this = &CPerfTrackCallbackBase::`vftable';
  DllRelease();
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x20);
  }
  return this;
}
