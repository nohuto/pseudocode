/*
 * XREFs of ?RmpSystemSetSystemAllowedCpuSets@@YAJPEA_K@Z
 * Callers:
 *     ?RmpCpuSetManagerApplySystemAllowedMask@@YAJPEAU_RM_CPU_SET_MANAGER@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z
 *     _tlgKeywordOn
 *     IsNotifyGameModeExtensionRecipientsPresentPresent
 */

NTSTATUS __fastcall RmpSystemSetSystemAllowedCpuSets(PVOID SystemInformation)
{
  WORD MaximumProcessorGroupCount; // ax
  __int64 v3; // r8
  __int64 v4; // r9
  ULONG v6; // ebx
  DWORD LastError; // [rsp+40h] [rbp+8h] BYREF

  if ( !SystemInformation )
  {
    v6 = 0;
LABEL_9:
    if ( IsNotifyGameModeExtensionRecipientsPresentPresent() )
    {
      return DelegateSetSystemAllowedCpuSets((__int64)SystemInformation, v6);
    }
    else
    {
      return NtSetSystemInformation(SystemAllowedCpuSetsInformation, SystemInformation, v6);
    }
  }
  MaximumProcessorGroupCount = GetMaximumProcessorGroupCount();
  if ( MaximumProcessorGroupCount )
  {
    v6 = 8 * MaximumProcessorGroupCount;
    goto LABEL_9;
  }
  if ( (unsigned int)dword_1800E8278 > 4 && tlgKeywordOn((__int64)&dword_1800E8278, 1LL) )
  {
    LastError = GetLastError();
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      (__int64)&dword_1800E8278,
      byte_1800DA1F9,
      v3,
      v4,
      (__int64)&LastError);
  }
  return STATUS_BAD_DATA;
}
