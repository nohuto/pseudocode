/*
 * XREFs of ?RmpGpuMonitorEnable@@YAXPEAU_RM_GPU_MONITOR@@@Z
 * Callers:
 *     ?RmpGpuMonitorEnableForHost@@YAXPEAU_RM_ACTIVITY_HOST@@@Z
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     _tlgKeywordOn
 */

void __fastcall RmpGpuMonitorEnable(LARGE_INTEGER *a1)
{
  __int64 v2; // rcx

  a1[5].HighPart |= 1u;
  if ( (a1[5].QuadPart & 0x200000000LL) == 0 )
  {
    if ( (int)MemUtilQueryGpuUtilization((__int64)&a1[2]) >= 0 )
    {
      RtlQueryUnbiasedInterruptTime(a1 + 3);
    }
    a1[5].HighPart |= 2u;
    TpSetTimer((PTP_TIMER)a1->QuadPart, a1 + 1, 0, a1[5].LowPart);
  }
  if ( (unsigned int)dword_1800E2278 > 4 && tlgKeywordOn((__int64)&dword_1800E2278, 1LL) )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v2,
      byte_1800D40F5);
  }
}
