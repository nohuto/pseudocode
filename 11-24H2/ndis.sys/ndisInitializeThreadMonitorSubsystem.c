/*
 * XREFs of ?ndisInitializeThreadMonitorSubsystem@@YAJXZ
 * Callers:
 *     DriverEntry
 * Callees:
 *     ?ndisCreateThreadStateObjectType@@YAJXZ
 *     WPP_RECORDER_SF_d
 */

__int64 ndisInitializeThreadMonitorSubsystem(void)
{
  unsigned int ThreadStateObjectType; // ebx

  ThreadStateObjectType = ndisCreateThreadStateObjectType();
  if ( !ThreadStateObjectType )
  {
    return 0LL;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      1u,
      0xAu,
      (LPGUID)&WPP_e4589a6404ca36650cd9364b60bd4efe_Traceguids,
      ThreadStateObjectType);
  }
  return ThreadStateObjectType;
}
