/*
 * XREFs of ??1bad_cast@std@@UEAA@XZ @ 0x180062DC4
 * Callers:
 *     _bond::Exception::Exception_::_1_::dtor$0 @ 0x1802D2E5D (_bond--Exception--Exception_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall std::bad_cast::~bad_cast(std::bad_cast *this)
{
  *(_QWORD *)this = &std::exception::`vftable';
  o___std_exception_destroy_0();
}
