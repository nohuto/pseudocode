/*
 * XREFs of WheapReportBootError
 * Callers:
 *     WheapCheckForAndReportErrorsFromPreviousSession
 * Callees:
 *     Feature_Servicing_WheaLiveDumpBertSizeFix__private_IsEnabledDeviceUsageNoInline
 *     WheapAllocErrorRecord
 *     WheapCallErrorSourceCreateRecord
 *     WheapCompressErrorRecord
 *     WheapGetErrorSource
 *     WheapWorkQueueAddItem
 */

char __fastcall WheapReportBootError(__int64 a1)
{
  _QWORD *WheaInfo; // rdi
  __int64 *ErrorSource; // rax
  int *v4; // rbx
  __int64 v5; // rax
  _LIST_ENTRY *v6; // rsi
  int v8; // [rsp+48h] [rbp+10h] BYREF

  WheaInfo = KeGetPcr()->Prcb.WheaInfo;
  if ( !WheaInfo )
  {
    return 0;
  }
  ErrorSource = WheapGetErrorSource(WheaInfo[1], *(_DWORD *)(a1 + 24));
  v4 = (int *)ErrorSource;
  if ( !ErrorSource )
  {
    return 0;
  }
  _InterlockedIncrement((volatile signed __int32 *)ErrorSource + 6);
  v8 = 0;
  v5 = WheapAllocErrorRecord((__int64)ErrorSource, &v8);
  v6 = (_LIST_ENTRY *)v5;
  if ( !v5 )
  {
    return 0;
  }
  WheapCallErrorSourceCreateRecord(v4, a1, (unsigned int)(v8 - 40), v5 + 40);
  if ( (unsigned int)Feature_Servicing_WheaLiveDumpBertSizeFix__private_IsEnabledDeviceUsageNoInline() )
  {
    WheapCompressErrorRecord(3, (__int64)&v6[2].Blink);
  }
  WheapWorkQueueAddItem(WheaInfo[2], v6);
  return 1;
}
