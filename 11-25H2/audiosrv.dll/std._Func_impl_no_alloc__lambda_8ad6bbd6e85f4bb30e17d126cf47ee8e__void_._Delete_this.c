/*
 * XREFs of std::_Func_impl_no_alloc__lambda_8ad6bbd6e85f4bb30e17d126cf47ee8e__void_::_Delete_this
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     _lambda_8ad6bbd6e85f4bb30e17d126cf47ee8e_::__lambda_8ad6bbd6e85f4bb30e17d126cf47ee8e_
 */

void __fastcall std::_Func_impl_no_alloc__lambda_8ad6bbd6e85f4bb30e17d126cf47ee8e__void_::_Delete_this(
        void *a1,
        volatile int *a2)
{
  char v3; // bl

  v3 = (char)a2;
  lambda_8ad6bbd6e85f4bb30e17d126cf47ee8e_::__lambda_8ad6bbd6e85f4bb30e17d126cf47ee8e_((__int64)a1 + 8, a2);
  if ( v3 )
  {
    operator delete(a1, (const struct std::nothrow_t *)0x30);
  }
}
