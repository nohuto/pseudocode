/*
 * XREFs of DxgkImmediateSignalSynchronizationObjectByReference
 * Callers:
 *     ??1CFlipAwayFence@@QEAA@XZ
 *     ?ImmediateSignalGpuFence@CFlipExBuffer@@QEAAJ_K@Z
 *     ?InsertCascadedTokenSignal@CFlipExBuffer@@QEAAJ_K@Z
 *     ?IssueFlipManagerSignal@CAdapterCollection@@QEAAJPEAUFlipManagerObject@@AEBU_LUID@@PEAXPEAU_KEVENT@@_K@Z
 *     ?MarkAsLost@CFlipManager@@AEAAXJW4Operation@PresentHistory@1@_K@Z
 *     ?SignalMaxGpuFence@CFlipExBuffer@@IEAAXXZ
 *     ?SignalSwapchainFence@CAdapterCollection@@QEAAJPEAXAEBU_LUID@@0_K_N@Z
 * Callees:
 *     ?SignalFence@DXGSYNCOBJECT@@QEAAJ_KIW4SIGNAL_FENCE_HANDLE_TYPE@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkImmediateSignalSynchronizationObjectByReference(__int64 a1, __int64 a2)
{
  int v4; // eax
  __int64 v5; // rsi

  if ( a1 )
  {
    v4 = DXGSYNCOBJECT::SignalFence(*(_QWORD *)a1, a2, *(_DWORD *)(a1 + 8), 0);
    v5 = v4;
    if ( v4 < 0 )
    {
      WdLogSingleEntry2(2LL, a1, v4);
      WdLogGlobalForLineNumber = 1368;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"DxgkImmediateSignalSynchronizationObjectByReference failed for synch object: 0x%I64x, Status: %I64x",
        a1,
        v5,
        0LL,
        0LL,
        0LL);
    }
    return (unsigned int)v5;
  }
  else
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 1356;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"DxgkImmediateSignalSynchronizationObjectByReference failed. Invalid sync object reference, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
}
