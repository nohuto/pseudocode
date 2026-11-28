/*
 * XREFs of ?_Throw_bad_weak_ptr@std@@YAXXZ @ 0x1804833F8
 * Callers:
 *     ?shared_from_this@?$enable_shared_from_this@VDragTrayShellHostHandler@@@std@@QEAA?AV?$shared_ptr@VDragTrayShellHostHandler@@@2@XZ @ 0x1804845C0 (-shared_from_this@-$enable_shared_from_this@VDragTrayShellHostHandler@@@std@@QEAA-AV-$shared_ptr.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x1805FD9BC (_CxxThrowException_0.c)
 */

void __noreturn std::_Throw_bad_weak_ptr(void)
{
  void **pExceptionObject; // [rsp+20h] [rbp-28h] BYREF
  __int128 v1; // [rsp+28h] [rbp-20h]

  pExceptionObject = &std::bad_weak_ptr::`vftable';
  v1 = 0LL;
  throw (std::bad_weak_ptr *)&pExceptionObject;
}
