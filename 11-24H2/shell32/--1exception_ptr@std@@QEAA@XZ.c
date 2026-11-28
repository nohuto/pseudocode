/*
 * XREFs of ??1exception_ptr@std@@QEAA@XZ @ 0x180235BD4
 * Callers:
 *     _std::rethrow_exception_::_1_::dtor$0 @ 0x1805F0719 (_std--rethrow_exception_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::exception_ptr::~exception_ptr(std::exception_ptr *this)
{
  __ExceptionPtrDestroy(this);
}
