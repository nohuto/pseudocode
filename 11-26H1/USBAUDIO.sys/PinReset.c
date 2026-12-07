/*
 * XREFs of PinReset
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_
 */

int PinReset()
{
  char v0; // r8
  char v1; // dl
  ULONG *v2; // rax
  __int64 v4; // [rsp+20h] [rbp-28h]

  v0 = 1;
  v1 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0
    && WPP_GLOBAL_Control->Level >= 5u;
  v2 = &WPP_RECORDER_INITIALIZED;
  if ( *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v0 = 0;
  }
  if ( v1 || v0 )
  {
    LODWORD(v2) = WPP_RECORDER_AND_TRACE_SF_(
                    WPP_GLOBAL_Control->Logger,
                    v1,
                    v0,
                    WPP_GLOBAL_Control->AutoLogContext,
                    v4,
                    8u,
                    0x13u,
                    (GUID *)&WPP_aca72f8fc25737c751c87055d35ab1ab_Traceguids);
  }
  return (int)v2;
}
