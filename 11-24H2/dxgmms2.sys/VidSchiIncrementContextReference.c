/*
 * XREFs of VidSchiIncrementContextReference
 * Callers:
 *     ?VidSchiCollectTdrPayloadEngineTimeout@@YAXPEAU_VIDSCH_NODE@@PEAU_DXGK_TDR_PAYLOAD_ENGINE_TIMEOUT@@@Z
 *     ?VidSchiSwitchNodeFromDevice@@YAXPEAX@Z
 *     VidSchiCreateContextInternal
 *     VidSchiNeedToForcePreemptNode
 *     VidSchiReportHwHang
 *     VidSchiRun_PriorityTable
 *     VidSchiSetTransferContextRunningTime
 * Callees:
 *     <none>
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall VidSchiIncrementContextReference(__int64 a1)
{
  __int64 result; // rax

  result = (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(a1 + 72));
  if ( (_DWORD)result == 1 )
  {
    if ( !*(_BYTE *)(a1 + 916) )
    {
      g_DxgMmsBugcheckExportIndex = 1;
      WdLogSingleEntry5(0LL, 281LL, 3840LL, a1, 0LL, 0LL);
      WdLogGlobalForLineNumber = 906;
      JUMPOUT(0x1400218AELL);
    }
    result = *(_QWORD *)(a1 + 104);
    _InterlockedIncrement64((volatile signed __int64 *)(result + 24));
  }
  return result;
}
