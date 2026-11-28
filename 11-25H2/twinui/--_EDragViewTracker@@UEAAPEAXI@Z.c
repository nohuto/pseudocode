/*
 * XREFs of ??_EDragViewTracker@@UEAAPEAXI@Z @ 0x1800D7750
 * Callers:
 *     <none>
 * Callees:
 *     ??1DragViewTracker@@UEAA@XZ @ 0x180107E94 (--1DragViewTracker@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111180 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

DragViewTracker *__fastcall DragViewTracker::`vector deleting destructor'(DragViewTracker *this, char a2)
{
  DragViewTracker::~DragViewTracker(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x50);
  return this;
}
