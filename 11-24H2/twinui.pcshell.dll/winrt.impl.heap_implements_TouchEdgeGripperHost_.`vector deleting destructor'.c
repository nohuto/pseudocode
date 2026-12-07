/*
 * XREFs of ??_E?$heap_implements@VTouchEdgeGripperHost@@@impl@winrt@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1TouchEdgeGripperHost@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

TouchEdgeGripperHost *__fastcall winrt::impl::heap_implements<TouchEdgeGripperHost>::`vector deleting destructor'(
        TouchEdgeGripperHost *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  char v4; // bl

  v4 = a2;
  TouchEdgeGripperHost::~TouchEdgeGripperHost(a1, a2, a3, a4);
  if ( (v4 & 1) != 0 )
  {
    operator delete(a1, (const struct std::nothrow_t *)0x100);
  }
  return a1;
}
