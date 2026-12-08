/*
 * XREFs of WppCleanupUm
 * Callers:
 *     wWinMain
 * Callees:
 *     <none>
 */

__int64 WppCleanupUm()
{
  WPP_TRACE_CONTROL_BLOCK *v0; // rbx
  __int64 UmRegistrationHandle; // rcx
  __int64 result; // rax

  v0 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
  {
    while ( v0 )
    {
      UmRegistrationHandle = v0->UmRegistrationHandle;
      if ( UmRegistrationHandle )
      {
        result = EtwUnregisterTraceGuids(UmRegistrationHandle);
        v0->UmRegistrationHandle = 0LL;
      }
      v0 = v0->Next;
    }
    WPP_GLOBAL_Control = (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control;
  }
  return result;
}
