/*
 * XREFs of RimInputTypeToDeviceInputType
 * Callers:
 *     ?HandleInputThreadStateChange@CBaseInput@@QEAAXW4InputThreadState@@@Z
 *     ?ivInitialSendPnpForChildPartition@CBaseInput@@IEAAXUCONTAINER_ID@@@Z
 *     ?OnRemoteCloseNotification@CBaseInput@@AEAAJXZ
 *     ?OnRemoteOpenNotification@CBaseInput@@AEAAJXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall RimInputTypeToDeviceInputType(int a1)
{
  __int64 result; // rax

  result = 1LL;
  if ( a1 == 1 )
  {
    return 0LL;
  }
  if ( a1 != 2 )
  {
    result = 3LL;
    if ( (a1 & 0x3C) != 0 )
    {
      return 2LL;
    }
  }
  return result;
}
