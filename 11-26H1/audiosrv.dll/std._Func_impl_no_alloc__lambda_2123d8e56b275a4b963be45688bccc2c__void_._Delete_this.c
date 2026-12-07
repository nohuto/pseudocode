/*
 * XREFs of std::_Func_impl_no_alloc__lambda_2123d8e56b275a4b963be45688bccc2c__void_::_Delete_this
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     _lambda_2123d8e56b275a4b963be45688bccc2c_::__lambda_2123d8e56b275a4b963be45688bccc2c_
 */

void __fastcall std::_Func_impl_no_alloc__lambda_2123d8e56b275a4b963be45688bccc2c__void_::_Delete_this(
        void *a1,
        volatile int *a2)
{
  char v3; // bl

  v3 = (char)a2;
  lambda_2123d8e56b275a4b963be45688bccc2c_::__lambda_2123d8e56b275a4b963be45688bccc2c_((__int64)a1 + 8, a2);
  if ( v3 )
  {
    operator delete(a1, (const struct std::nothrow_t *)0x30);
  }
}
