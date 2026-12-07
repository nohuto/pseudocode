/*
 * XREFs of Endpoint_SM_IsSetDequePointerReissueCountLimitReached
 * Callers:
 *     ESM_CheckingIfSetDequeuePointerReissueCountReached
 * Callees:
 *     Controller_HwVerifierBreakIfEnabled
 *     Controller_ReportFatalErrorEx
 *     Feature_ROCSEDSDP__private_IsEnabledDeviceUsageNoInline
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM
 *     WPP_RECORDER_SF_dd
 */

__int64 __fastcall Endpoint_SM_IsSetDequePointerReissueCountLimitReached(__int64 *a1)
{
  __int64 v2; // rax
  unsigned int v3; // edx
  int v5; // [rsp+28h] [rbp-20h]
  int v6; // [rsp+30h] [rbp-18h]

  if ( !(unsigned int)Feature_ROCSEDSDP__private_IsEnabledDeviceUsageNoInline() || *((_DWORD *)a1 + 44) < 3u )
  {
    return 21LL;
  }
  v2 = *a1;
  ++*(_DWORD *)(v2 + 960);
  ++*(_DWORD *)(v2 + 1088);
  *(_BYTE *)(v2 + 872) = 1;
  if ( *(_DWORD *)(*a1 + 644) == 1 )
  {
    v3 = *(unsigned __int16 *)(*a1 + 652) | (*(unsigned __int16 *)(*a1 + 648) << 16);
  }
  else
  {
    v3 = 0;
  }
  MicrosoftTelemetryAssertTriggeredArgsMsgKM(
    "USBXHCI.SYS",
    v3,
    *((_DWORD *)a1 + 44),
    (__int64)"Feature_RetryOnContextStateErrorDuringSetDequeuePointer was NOT effective");
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v6 = *((_DWORD *)a1 + 40);
    v5 = *(unsigned __int8 *)(a1[2] + 143);
    WPP_RECORDER_SF_dd((PVOID)a1[11], 2u, 0xDu, 0x7Bu, (LPGUID)&WPP_73a6940b8b30319d392689f20ef9bf7c_Traceguids, v5, v6);
  }
  Controller_HwVerifierBreakIfEnabled(
    *a1,
    a1[1],
    a1[3],
    512LL,
    "Set Dequeue Pointer command following a Stop Endpoint command failed after retries",
    0LL,
    0LL);
  Controller_ReportFatalErrorEx(*a1, 2u, 4106, 0xFFFFFFFFLL, 0xFFFFFFFFLL, a1[2], (__int64)a1, 0LL);
  return 33LL;
}
