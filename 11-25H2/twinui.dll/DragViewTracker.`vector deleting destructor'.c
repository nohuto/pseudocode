/*
 * XREFs of ??_EDragViewTracker@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1DragViewTracker@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

DragViewTracker *__fastcall DragViewTracker::`vector deleting destructor'(DragViewTracker *this, volatile int *a2)
{
  char v2; // bl

  v2 = (char)a2;
  DragViewTracker::~DragViewTracker(this, a2);
  if ( (v2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x50);
  }
  return this;
}
