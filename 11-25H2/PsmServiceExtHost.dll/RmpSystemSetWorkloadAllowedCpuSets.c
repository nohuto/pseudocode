/*
 * XREFs of ?RmpSystemSetWorkloadAllowedCpuSets@@YAJPEA_KW4_THREAD_WORKLOAD_CLASS@@@Z
 * Callers:
 *     ?RmpCpuSetManagerApplyWorkloadAllowedMasks@@YAXPEAU_RM_CPU_SET_MANAGER@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     memcpy_0
 *     memset_0
 */

NTSTATUS __fastcall RmpSystemSetWorkloadAllowedCpuSets(void *Src, enum _THREAD_WORKLOAD_CLASS a2)
{
  __int64 v2; // rsi
  ULONG v4; // ebx
  WORD MaximumProcessorGroupCount; // ax
  __int64 v6; // r8
  __int64 v7; // r9
  DWORD v9[4]; // [rsp+30h] [rbp-148h] BYREF
  __int64 SystemInformation; // [rsp+40h] [rbp-138h] BYREF
  _BYTE v11[264]; // [rsp+48h] [rbp-130h] BYREF

  v2 = a2;
  memset_0(&SystemInformation, 0, 0x110uLL);
  v4 = 8;
  if ( !Src )
  {
    goto LABEL_8;
  }
  MaximumProcessorGroupCount = GetMaximumProcessorGroupCount();
  if ( MaximumProcessorGroupCount )
  {
    v4 = 8 * MaximumProcessorGroupCount + 8;
    memcpy_0(v11, Src, 8LL * MaximumProcessorGroupCount);
LABEL_8:
    SystemInformation = v2;
    return NtSetSystemInformation(SystemWorkloadAllowedCpuSetsInformation, &SystemInformation, v4);
  }
  if ( (unsigned int)dword_1800E8278 > 4 && tlgKeywordOn((__int64)&dword_1800E8278, 1LL) )
  {
    v9[0] = GetLastError();
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      (__int64)&dword_1800E8278,
      byte_1800DA1F9,
      v6,
      v7,
      (__int64)v9);
  }
  return STATUS_BAD_DATA;
}
