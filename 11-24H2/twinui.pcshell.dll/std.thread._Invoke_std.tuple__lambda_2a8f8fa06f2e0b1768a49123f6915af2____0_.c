/*
 * XREFs of std::thread::_Invoke_std::tuple__lambda_2a8f8fa06f2e0b1768a49123f6915af2____0_
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     _lambda_2a8f8fa06f2e0b1768a49123f6915af2_::__lambda_2a8f8fa06f2e0b1768a49123f6915af2_
 *     _lambda_2a8f8fa06f2e0b1768a49123f6915af2_::operator()
 */

__int64 __fastcall std::thread::_Invoke_std::tuple__lambda_2a8f8fa06f2e0b1768a49123f6915af2____0_(wil::details ***a1)
{
  lambda_2a8f8fa06f2e0b1768a49123f6915af2_::operator()(a1);
  _Cnd_do_broadcast_at_thread_exit();
  if ( a1 )
  {
    lambda_2a8f8fa06f2e0b1768a49123f6915af2_::__lambda_2a8f8fa06f2e0b1768a49123f6915af2_((__int64)a1);
    operator delete(a1, (const struct std::nothrow_t *)0x28);
  }
  return 0LL;
}
