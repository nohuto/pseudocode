/*
 * XREFs of VfDriverInitSuccess
 * Callers:
 *     MiIssueDllInitializeCall
 *     PnpInitializeBootStartDriver
 * Callees:
 *     ViDriverReApplyVerifierForAll
 */

__int64 __fastcall VfDriverInitSuccess(int a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( ViActiveVerifierThunks != a1 )
  {
    return ViDriverReApplyVerifierForAll();
  }
  return result;
}
