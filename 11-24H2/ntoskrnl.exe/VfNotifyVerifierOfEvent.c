/*
 * XREFs of VfNotifyVerifierOfEvent
 * Callers:
 *     IoInitSystem
 *     IoShutdownSystem
 *     KdEnterDebugger
 *     KdExitDebugger
 *     KeBugCheck2
 *     Phase1InitializationIoReady
 * Callees:
 *     DifNotifyPluginSystemEvent
 *     DifUpdatePluginState
 *     VfBranchTracingPluginEntry
 *     VfClearVerifierSettings
 *     VfStartBranchTracing
 *     VfStopBranchTracing
 *     VfUtilDbgPrint
 */

void __fastcall VfNotifyVerifierOfEvent(int a1)
{
  int v1; // ecx
  int v2; // ecx
  int v3; // ecx
  int v4; // ecx
  int started; // eax
  __int32 v6; // r9d
  int v7; // eax

  if ( a1 )
  {
    v1 = a1 - 1;
    if ( v1 )
    {
      v2 = v1 - 1;
      if ( !v2 )
      {
        _InterlockedAdd(&dword_140F04B48, 1u);
        _InterlockedExchange(&ViKeTrackIrqlDisabled, 1);
        VfStopBranchTracing();
        _InterlockedExchange(&ViFaultsDisabled, v6);
        return;
      }
      v3 = v2 - 1;
      if ( v3 )
      {
        v4 = v3 - 1;
        if ( v4 )
        {
          if ( v4 == 1 )
          {
            _InterlockedAdd(&dword_140F04B54, 1u);
            started = VfStartBranchTracing();
            if ( started < 0 && (MmVerifierData & 0x8000000) != 0 )
            {
              VfUtilDbgPrint((int)"Failed to start branch tracing. <Status == 0x%08X>\n", (unsigned int)started);
            }
            if ( (VfOptionFlags & 0x10) != 0 )
            {
              VfUtilDbgPrint((int)"Driver Verifier: VERIFIER_OPTION_ONEBOOT set before boot. Clearing Verifier options from Registry.\n");
              VfClearVerifierSettings();
            }
            DifUpdatePluginState();
            DifNotifyPluginSystemEvent(0, 0LL);
          }
        }
        else
        {
          _InterlockedAdd(&dword_140F04B50, 1u);
          VfStartBranchTracing();
        }
        return;
      }
      _InterlockedAdd(&dword_140F04B4C, 1u);
    }
    else
    {
      _InterlockedAdd(&dword_140F04B44, 1u);
    }
    VfStopBranchTracing();
    return;
  }
  _InterlockedAdd(&ViNotifyEvent, 1u);
  v7 = VfBranchTracingPluginEntry();
  if ( v7 < 0 && (MmVerifierData & 0x8000000) != 0 )
  {
    VfUtilDbgPrint((int)"Failed to initialize branch tracing. <Status == 0x%08X>\n", (unsigned int)v7);
  }
}
