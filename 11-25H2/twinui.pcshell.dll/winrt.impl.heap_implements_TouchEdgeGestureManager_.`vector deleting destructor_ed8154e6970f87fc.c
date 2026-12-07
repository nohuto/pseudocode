/*
 * XREFs of ??_E?$heap_implements@VTouchEdgeGestureManager@@@impl@winrt@@UEAAPEAXI@Z
 * Callers:
 *     ??_E?$heap_implements@VTouchEdgeGestureManager@@@impl@winrt@@WBI@EAAPEAXI@Z
 * Callees:
 *     ??1TouchEdgeGestureManager@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

TouchEdgeGestureManager *__fastcall winrt::impl::heap_implements<TouchEdgeGestureManager>::`vector deleting destructor'(
        TouchEdgeGestureManager *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  char v4; // bl

  v4 = a2;
  TouchEdgeGestureManager::~TouchEdgeGestureManager(a1, a2, a3, a4);
  if ( (v4 & 1) != 0 )
  {
    operator delete(a1, (const struct std::nothrow_t *)0x1C0);
  }
  return a1;
}
