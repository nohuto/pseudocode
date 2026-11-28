/*
 * XREFs of ??_Gfuture_error@std@@UEAAPEAXI@Z @ 0x1801743C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _o___std_exception_destroy_0 @ 0x18000D91E (_o___std_exception_destroy_0.c)
 */

std::future_error *__fastcall std::future_error::`scalar deleting destructor'(std::future_error *this, char a2)
{
  *(_QWORD *)this = &std::exception::`vftable';
  o___std_exception_destroy_0();
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
