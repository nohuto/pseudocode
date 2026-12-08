/*
 * XREFs of KiDpcWatchdogCaptureStack
 * Callers:
 *     KeAccumulateTicks
 * Callees:
 *     RtlWalkFrameChain
 */

void __fastcall KiDpcWatchdogCaptureStack(struct _KPRCB *a1)
{
  void **DpcWatchdogProfile; // rcx
  void **DpcWatchdogProfileCurrentEmptyCapture; // rsi
  void **v4; // rdi
  ULONG v5; // eax
  unsigned __int16 v6; // ax

  DpcWatchdogProfile = a1->DpcWatchdogProfile;
  if ( DpcWatchdogProfile )
  {
    DpcWatchdogProfileCurrentEmptyCapture = a1->DpcWatchdogProfileCurrentEmptyCapture;
    v4 = DpcWatchdogProfileCurrentEmptyCapture;
    if ( a1->DpcWatchdogProfileBufferSize - 416 < (unsigned __int64)((char *)DpcWatchdogProfileCurrentEmptyCapture
                                                                   - (char *)DpcWatchdogProfile) )
    {
      v4 = DpcWatchdogProfile;
    }
    v5 = RtlWalkFrameChain(v4 + 1, 0x32u, 0x200u);
    if ( v5 - 3 <= 0x31 )
    {
      v6 = v5 - 2;
      *(_WORD *)v4 = v6;
      *((_WORD *)v4 + 1) = a1->DpcWatchdogSequenceNumber;
      *((_DWORD *)v4 + 1) = a1->LastTick;
      v4[v6 + 1] = DpcWatchdogProfileCurrentEmptyCapture;
      a1->DpcWatchdogProfileCurrentEmptyCapture = &v4[v6 + 2];
    }
  }
}
