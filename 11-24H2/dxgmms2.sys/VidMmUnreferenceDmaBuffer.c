/*
 * XREFs of VidMmUnreferenceDmaBuffer
 * Callers:
 *     ?VidSchiCompleteHwQueuePacket@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_QUEUE_PACKET@@_N@Z
 *     VidSchiDiscardQueuePacket
 *     VidSchiProcessDpcCompletedPacket
 *     VidSchUnreferenceDmaBuffer
 * Callees:
 *     RemoveDMAReferences
 *     VidSchUnreferenceDmaBuffer
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall VidMmUnreferenceDmaBuffer(__int64 a1, char a2)
{
  __int64 v3; // rsi
  __int64 v4; // rdi
  __int64 v5; // r9
  __int64 v6; // rcx
  __int64 v7; // rcx

  if ( a2 )
  {
    VidSchUnreferenceDmaBuffer(*(_QWORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 128) + 16LL) + 744LL), a1);
  }
  else
  {
    v3 = *(_QWORD *)(a1 + 96);
    if ( g_IsInternalReleaseOrDbg )
    {
      *(_QWORD *)(WdLogNewEntry5_WdTrace() + 24) = a1;
      WdLogGlobalForLineNumber = 30105;
    }
    v4 = 0LL;
    if ( *(_DWORD *)(a1 + 136) )
    {
      goto LABEL_8;
    }
    while ( 1 )
    {
      v5 = *(_QWORD *)(a1 + 56);
      if ( !v5 )
      {
        break;
      }
      if ( *(int *)(v5 + 172) >= 1 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v5 + 172));
        break;
      }
      v6 = *(int *)(v5 + 172);
      g_DxgMmsBugcheckExportIndex = 1;
      WdLogSingleEntry5(0LL, 270LL, 41LL, v5, v6, 0LL);
      WdLogGlobalForLineNumber = 195;
      do
      {
LABEL_8:
        v7 = *(_QWORD *)(v3 + 8 * v4);
        if ( v7 )
        {
          RemoveDMAReferences(v7, 1);
        }
        v4 = (unsigned int)(v4 + 1);
      }
      while ( (unsigned int)v4 < *(_DWORD *)(a1 + 136) );
    }
    ++*(_DWORD *)(a1 + 20);
  }
}
