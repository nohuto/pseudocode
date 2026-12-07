/*
 * XREFs of PepPerfCheckComplete
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_d
 */

void __fastcall PepPerfCheckComplete(__int64 a1, __int64 a2)
{
  int v2; // eax
  __int64 v3; // [rsp+50h] [rbp+18h] BYREF

  if ( !PepSkipPerfCheckNotification )
  {
    v3 = a2;
    v2 = PoFxProcessorNotification(a1, 33LL, (__int64)&v3);
    if ( v2 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_d(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          (ULONG)2,
          0x17u,
          (LPGUID)&WPP_997e76c6ae9131171cbd6c73bc5000b7_Traceguids,
          v2);
      }
      PepSkipPerfCheckNotification = 1;
    }
  }
}
