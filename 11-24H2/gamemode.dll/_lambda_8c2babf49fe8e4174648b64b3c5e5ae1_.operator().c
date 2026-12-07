/*
 * XREFs of _lambda_8c2babf49fe8e4174648b64b3c5e5ae1_::operator()
 * Callers:
 *     IsGamingFullScreenExperienceSupported
 * Callees:
 *     ComputeIsGamingFullScreenExperienceSupported
 */

__int64 lambda_8c2babf49fe8e4174648b64b3c5e5ae1_::operator()()
{
  unsigned int v0; // r8d
  const char *v1; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  try
  {
    result = ComputeIsGamingFullScreenExperienceSupported();
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(retaddr, (void *)0xE5, v0, v1);
    return 0LL;
  }
  return result;
}
