/*
 * XREFs of ??_GCPerfTrackCallbackBase@@MEAAPEAXI@Z @ 0x1802AB4A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111180 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     DllRelease @ 0x18011DB9C (DllRelease.c)
 */

CPerfTrackCallbackBase *__fastcall CPerfTrackCallbackBase::`scalar deleting destructor'(
        CPerfTrackCallbackBase *this,
        char a2)
{
  *(_QWORD *)this = &CPerfTrackCallbackBase::`vftable';
  DllRelease();
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x10);
  return this;
}
