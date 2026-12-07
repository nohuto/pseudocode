/*
 * XREFs of wil::ResultFromException__lambda_fa0a17b5823100ead362db86d99d2363___
 * Callers:
 *     ?GetFrameForMonitor@WindowSizeConverter@@AEAAJPEAUIImmersiveMonitor@@PEAPEAUIApplicationFrame@@@Z
 * Callees:
 *     _lambda_fa0a17b5823100ead362db86d99d2363_::operator()
 */

__int64 __fastcall wil::ResultFromException__lambda_fa0a17b5823100ead362db86d99d2363___(__int64 a1)
{
  wil *v1; // rcx
  __int64 result; // rax

  try
  {
    lambda_fa0a17b5823100ead362db86d99d2363_::operator()(a1);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v1);
  }
  return result;
}
