/*
 * XREFs of HvlResumeFromRootCrashdump
 * Callers:
 *     KeBugCheck2
 *     KiBugCheckRecoveryCleanupFromCrashDump
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     HvlNotifyRootCrashdump
 *     HvlQueryVsmConnection
 *     memset_0
 *     VslpEnterIumSecureMode
 */

char __fastcall HvlResumeFromRootCrashdump(char a1)
{
  char result; // al
  __int64 v3; // rcx
  _BYTE v4[112]; // [rsp+20h] [rbp-88h] BYREF

  if ( VslVsmEnabled )
  {
    HvlpForceAllPages = (unsigned int)HvlpForceAllPages >> 1;
  }
  result = HvlQueryVsmConnection(0LL);
  if ( !result || a1 )
  {
    if ( (HvlpFlags & 2) != 0 )
    {
      HvlNotifyRootCrashdump(3);
    }
    if ( HvlQueryVsmConnection(0LL) )
    {
      if ( a1 )
      {
        memset_0(v4, 0, (unsigned int)(v3 + 104));
        VslpEnterIumSecureMode(2u, 2051, 0, (__int64)v4);
      }
    }
    HvlEnlightenments = HvlpEnlightenments;
    return guard_dispatch_icall_no_overrides(v3);
  }
  return result;
}
