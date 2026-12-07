/*
 * XREFs of std::_Func_impl_no_alloc__lambda_d976d58cdbd7abc682f6aca28ed7fcc2__void_HWND_____unsigned_short_const___unsigned_short_const___unsigned_long_tagRECT_::_Delete_this
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     _lambda_d976d58cdbd7abc682f6aca28ed7fcc2_::__lambda_d976d58cdbd7abc682f6aca28ed7fcc2_
 */

void __fastcall std::_Func_impl_no_alloc__lambda_d976d58cdbd7abc682f6aca28ed7fcc2__void_HWND_____unsigned_short_const___unsigned_short_const___unsigned_long_tagRECT_::_Delete_this(
        void *a1,
        __int64 a2)
{
  char v3; // bl

  v3 = a2;
  lambda_d976d58cdbd7abc682f6aca28ed7fcc2_::__lambda_d976d58cdbd7abc682f6aca28ed7fcc2_((__int64)a1 + 8, a2);
  if ( v3 )
  {
    operator delete(a1, (const struct std::nothrow_t *)0x48);
  }
}
