/*
 * XREFs of std::thread::_Invoke_std::tuple__lambda_8ca2c582d594d912872b22537054e923____0_ @ 0x180506880
 * Callers:
 *     <none>
 * Callees:
 *     std::unique_ptr_std::tuple__lambda_8ca2c582d594d912872b22537054e923____std::default_delete_std::tuple__lambda_8ca2c582d594d912872b22537054e923_______::_unique_ptr_std::tuple__lambda_8ca2c582d594d912872b22537054e923____std::default_delete_std::tuple__lambda_8ca2c582d594d912872b22537054e923_______ @ 0x18023379C (std--unique_ptr_std--tuple__lambda_8ca2c582d594d912872b22537054e923____std--default_delete_std--.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _lambda_8ca2c582d594d912872b22537054e923_::operator() @ 0x180506994 (_lambda_8ca2c582d594d912872b22537054e923_--operator().c)
 */

__int64 __fastcall std::thread::_Invoke_std::tuple__lambda_8ca2c582d594d912872b22537054e923____0_(void *a1)
{
  void *v2; // [rsp+20h] [rbp-18h] BYREF

  v2 = a1;
  lambda_8ca2c582d594d912872b22537054e923_::operator()(a1);
  _Cnd_do_broadcast_at_thread_exit();
  std::unique_ptr_std::tuple__lambda_8ca2c582d594d912872b22537054e923____std::default_delete_std::tuple__lambda_8ca2c582d594d912872b22537054e923_______::_unique_ptr_std::tuple__lambda_8ca2c582d594d912872b22537054e923____std::default_delete_std::tuple__lambda_8ca2c582d594d912872b22537054e923_______(&v2);
  return 0LL;
}
