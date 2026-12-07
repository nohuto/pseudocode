/*
 * XREFs of ??R?$default_delete@VTouchGestureProcessor@@@std@@QEBAXPEAVTouchGestureProcessor@@@Z
 * Callers:
 *     ??1?$unique_ptr@VTouchGestureProcessor@@U?$default_delete@VTouchGestureProcessor@@@std@@@std@@QEAA@XZ
 *     ?perform_delayed_initialization@TouchGestureComponent@@UEAAXXZ
 * Callees:
 *     ??1TouchGestureProcessor@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void __fastcall std::default_delete<TouchGestureProcessor>::operator()(__int64 a1, TouchGestureProcessor *a2)
{
  if ( a2 )
  {
    TouchGestureProcessor::~TouchGestureProcessor(a2, (__int64)a2);
    operator delete(a2, (const struct std::nothrow_t *)0x128);
  }
}
