/*
 * XREFs of rimProcessCompleteFrame
 * Callers:
 *     ?ivHandleTouchInputPacket@CBaseInput@@AEAA?AW4IVHandlerResult@@PEAXPEAURawInputManagerObject@@@Z
 *     RIMCompletePointerDeviceFrame
 * Callees:
 *     ?DispatchFrame@RIM@InputTraceLogging@@SAXPEBURIMDEV@@PEBURIMCOMPLETEFRAME@@W4DispatchType@12@@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     rimDispatchCompleteFrame
 *     rimQueueCompleteFrame
 */

void __fastcall rimProcessCompleteFrame(__int64 a1, __int64 a2, LARGE_INTEGER *a3)
{
  int v6; // eax
  int v7; // eax

  if ( (*(_DWORD *)(a2 + 168) & 0x200) != 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1059);
  }
  if ( (*(_QWORD *)(a1 + 832) || *(_DWORD *)(a1 + 1056))
    && (v6 = *(_DWORD *)(a2 + 168), (v6 & 0x2000) != 0)
    && (v6 & 0x80000) != 0
    && (v6 & 0x1000000) == 0 )
  {
    rimQueueCompleteFrame(a1, a2, (__int64)a3);
    v7 = *(_DWORD *)(a2 + 168);
    if ( (v7 & 0x400000) == 0 )
    {
      *(_DWORD *)(a2 + 168) = v7 | 0x400000;
      ZwSetEvent(*(HANDLE *)(a1 + 344), 0LL);
    }
  }
  else if ( *(_BYTE *)(a1 + 776) && *(_QWORD *)(a1 + 744) == a1 + 744 )
  {
    *(_BYTE *)(a1 + 776) = 0;
    InputTraceLogging::RIM::DispatchFrame(a2, (int *)a3, 0LL);
    rimDispatchCompleteFrame((struct RawInputManagerObject *)a1, (struct RIMDEV *)a2, a3);
  }
  else
  {
    rimQueueCompleteFrame(a1, a2, (__int64)a3);
  }
}
