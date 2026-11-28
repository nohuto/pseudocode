/*
 * XREFs of ?GetConnectionErrorFromDeviceStatus@MiracastConnection@@CA?AW4MiracastConnectionError@@W4MIRACAST_DEVICE_STATUS@@@Z @ 0x1802F9564
 * Callers:
 *     ?StartConnection@MiracastConnection@@QEAAX_N@Z @ 0x1802FA760 (-StartConnection@MiracastConnection@@QEAAX_N@Z.c)
 *     ?TryAttachConnection@MiracastConnection@@QEAA_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@@Z @ 0x1802FADC8 (-TryAttachConnection@MiracastConnection@@QEAA_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVIC.c)
 *     ?TryTransitionStateFromMiracastStateUnderLock@MiracastConnection@@AEAA_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@@Z @ 0x1802FB170 (-TryTransitionStateFromMiracastStateUnderLock@MiracastConnection@@AEAA_NW4MIRACAST_DISPLAY_DEVIC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall MiracastConnection::GetConnectionErrorFromDeviceStatus(int a1)
{
  __int64 result; // rax

  switch ( a1 )
  {
    case -2147483647:
      return 0LL;
    case -2147483646:
      return 1LL;
    case -2147483645:
      return 3LL;
    case -2147483644:
      return 5LL;
    case -2147483642:
    case -2147483641:
      return 4LL;
  }
  result = 2LL;
  if ( a1 != -2147483639 )
    return 0LL;
  return result;
}
