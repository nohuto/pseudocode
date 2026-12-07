/*
 * XREFs of VfSetVerifierRunningMode
 * Callers:
 *     VfSetVerifierInformationEx
 *     ViInitSystemPhase0
 * Callees:
 *     <none>
 */

__int64 __fastcall VfSetVerifierRunningMode(int a1)
{
  __int64 result; // rax

  if ( (unsigned int)(a1 - 1) > 3 )
  {
    return 3221225485LL;
  }
  VfVerifyMode = a1;
  result = 0LL;
  dword_140F04644 = a1;
  return result;
}
