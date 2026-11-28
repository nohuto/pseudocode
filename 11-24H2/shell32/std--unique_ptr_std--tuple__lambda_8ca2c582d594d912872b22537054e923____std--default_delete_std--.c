/*
 * XREFs of std::unique_ptr_std::tuple__lambda_8ca2c582d594d912872b22537054e923____std::default_delete_std::tuple__lambda_8ca2c582d594d912872b22537054e923_______::_unique_ptr_std::tuple__lambda_8ca2c582d594d912872b22537054e923____std::default_delete_std::tuple__lambda_8ca2c582d594d912872b22537054e923_______ @ 0x18023379C
 * Callers:
 *     std::thread::_Invoke_std::tuple__lambda_8ca2c582d594d912872b22537054e923____0_ @ 0x180506880 (std--thread--_Invoke_std--tuple__lambda_8ca2c582d594d912872b22537054e923____0_.c)
 *     _ExecuteTranscoderInContainerAndWait_::_1_::dtor$4 @ 0x1805EAFC4 (_ExecuteTranscoderInContainerAndWait_--_1_--dtor$4.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall std::unique_ptr_std::tuple__lambda_8ca2c582d594d912872b22537054e923____std::default_delete_std::tuple__lambda_8ca2c582d594d912872b22537054e923_______::_unique_ptr_std::tuple__lambda_8ca2c582d594d912872b22537054e923____std::default_delete_std::tuple__lambda_8ca2c582d594d912872b22537054e923_______(
        void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
    operator delete(v1, (const struct std::nothrow_t *)0x18);
}
