/*
 * XREFs of ??_ECRunningShareSink@@UEAAPEAXI@Z @ 0x180302410
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CRunningShareSink@@UEAA@XZ @ 0x1803021BC (--1CRunningShareSink@@UEAA@XZ.c)
 */

CSafeElementProxy **__fastcall CRunningShareSink::`vector deleting destructor'(CSafeElementProxy **this, char a2)
{
  CRunningShareSink::~CRunningShareSink(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x40);
  return this;
}
