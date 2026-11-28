/*
 * XREFs of ??_GCCrossSlideGestureProvider@@UEAAPEAXI@Z @ 0x180257EF0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111180 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CCrossSlideGestureProvider@@UEAA@XZ @ 0x180257E20 (--1CCrossSlideGestureProvider@@UEAA@XZ.c)
 */

CCrossSlideGestureProvider *__fastcall CCrossSlideGestureProvider::`scalar deleting destructor'(
        CCrossSlideGestureProvider *this,
        char a2)
{
  CCrossSlideGestureProvider::~CCrossSlideGestureProvider(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x198);
  return this;
}
