/*
 * XREFs of WppCleanupUm
 * Callers:
 *     ??1CApplicationManager@@MEAA@XZ
 * Callees:
 *     <none>
 */

ULONG WppCleanupUm()
{
  WPP_TRACE_CONTROL_BLOCK *v0; // rbx
  TRACEHANDLE UmRegistrationHandle; // rcx
  ULONG result; // eax

  v0 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
  {
    while ( v0 )
    {
      UmRegistrationHandle = v0->UmRegistrationHandle;
      if ( UmRegistrationHandle )
      {
        result = UnregisterTraceGuids(UmRegistrationHandle);
        v0->UmRegistrationHandle = 0LL;
      }
      v0 = v0->Next;
    }
    WPP_GLOBAL_Control = (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control;
  }
  return result;
}
