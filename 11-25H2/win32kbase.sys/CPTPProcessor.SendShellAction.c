/*
 * XREFs of ?SendShellAction@CPTPProcessor@@AEAAXW4Action@Shell@Payload@PTPEngineOutput@@@Z
 * Callers:
 *     ?OnEngineOutput@CPTPProcessor@@UEAAXPEBUPTPEngineOutput@@@Z
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     SendMessageTo
 */

__int64 __fastcall CPTPProcessor::SendShellAction(__int64 a1, int a2)
{
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF
  int v6; // [rsp+28h] [rbp-10h]
  int v7; // [rsp+2Ch] [rbp-Ch]

  v7 = 0;
  if ( !*(_QWORD *)(a1 + 528) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 131074, 1587);
  }
  v5 = *(_QWORD *)(a1 + 528);
  v6 = a2;
  return SendMessageTo(21LL, &v5, 16LL);
}
