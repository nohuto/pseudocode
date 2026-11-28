/*
 * XREFs of wil::ResultFromException__lambda_12e9b491b59e6e325b5ead5d3650d8d8___ @ 0x18029924C
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_be2a521dfeacf53bf5b87ae77cb0acb9__void_::_Do_call @ 0x18029C710 (std--_Func_impl_no_alloc__lambda_be2a521dfeacf53bf5b87ae77cb0acb9__void_--_Do_call.c)
 * Callees:
 *     ?CompleteLoadVisual@CSplashScreenDCompVisual@SplashScreen@@QEAAXXZ @ 0x180395AD8 (-CompleteLoadVisual@CSplashScreenDCompVisual@SplashScreen@@QEAAXXZ.c)
 */

__int64 __fastcall wil::ResultFromException__lambda_12e9b491b59e6e325b5ead5d3650d8d8___(__int64 a1)
{
  SplashScreen::CSplashScreenDCompVisual *v1; // rcx
  wil *v2; // rcx
  __int64 result; // rax

  v1 = *(SplashScreen::CSplashScreenDCompVisual **)(*(_QWORD *)a1 + 368LL);
  try
  {
    SplashScreen::CSplashScreenDCompVisual::CompleteLoadVisual(v1);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v2);
  }
  return result;
}
