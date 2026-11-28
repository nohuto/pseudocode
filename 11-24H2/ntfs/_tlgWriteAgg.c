/*
 * XREFs of _tlgWriteAgg @ 0x1400323B4
 * Callers:
 *     NtfsTelemetryFeatureUsageEx @ 0x14003220C (NtfsTelemetryFeatureUsageEx.c)
 *     EfspTraceLogAssert @ 0x1400BAFC0 (EfspTraceLogAssert.c)
 *     NtfsTelemetryBypassIoEnable @ 0x1400FDBD4 (NtfsTelemetryBypassIoEnable.c)
 *     NtfsTelemetryFailedEncryption @ 0x1400FEB70 (NtfsTelemetryFailedEncryption.c)
 *     EdpEnforcementLog_FileAccessDenied @ 0x1401304A4 (EdpEnforcementLog_FileAccessDenied.c)
 *     EfsGetEfsStreamInfo @ 0x14014E490 (EfsGetEfsStreamInfo.c)
 *     EfsGetFileAndStreamTransition @ 0x14014E7A0 (EfsGetFileAndStreamTransition.c)
 *     EfspFileRequiresEncryption @ 0x140217024 (EfspFileRequiresEncryption.c)
 *     EdpEnforcementLog_AutomaticEncryption @ 0x14026B020 (EdpEnforcementLog_AutomaticEncryption.c)
 *     EfspClipSpDecryptFek @ 0x140273D74 (EfspClipSpDecryptFek.c)
 *     EfsDecryptFekClient @ 0x140279D94 (EfsDecryptFekClient.c)
 *     EfsGenerateKeyClient @ 0x14027A0FC (EfsGenerateKeyClient.c)
 * Callees:
 *     ExtractAggregateFieldTypes @ 0x1400324A4 (ExtractAggregateFieldTypes.c)
 *     InsertEventEntryInLookUpTable @ 0x14003252C (InsertEventEntryInLookUpTable.c)
 */

NTSTATUS __fastcall tlgWriteAgg(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        unsigned __int8 a4,
        PEVENT_DATA_DESCRIPTOR UserData)
{
  ULONGLONG v7; // rax
  unsigned __int16 *v8; // rdx
  NTSTATUS result; // eax
  char AggregateFieldTypes; // al
  int v11; // r8d
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+30h] [rbp-18h] BYREF

  *(_DWORD *)&EventDescriptor.Id = *a2 << 24;
  *(_DWORD *)&EventDescriptor.Level = *(unsigned __int16 *)(a2 + 1);
  v7 = *(_QWORD *)(a2 + 3);
  v8 = (unsigned __int16 *)(a2 + 11);
  EventDescriptor.Keyword = v7;
  *(_QWORD *)UserData = *(_QWORD *)(a1 + 8);
  *((_DWORD *)UserData + 2) = **(unsigned __int16 **)(a1 + 8);
  *((_DWORD *)UserData + 3) = 2;
  *((_QWORD *)UserData + 2) = v8;
  *((_DWORD *)UserData + 6) = *v8;
  *((_DWORD *)UserData + 7) = 1;
  result = -1073741811;
  if ( *(void (__fastcall **)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *))(a1 + 40) == TlgAggregateInternalRegisteredProviderEtwCallback )
  {
    AggregateFieldTypes = ExtractAggregateFieldTypes(TlgAggregateInternalRegisteredProviderEtwCallback, UserData);
    if ( AggregateFieldTypes )
    {
      LOBYTE(v11) = a4;
      return InsertEventEntryInLookUpTable(
               a1,
               (unsigned int)&EventDescriptor,
               v11,
               (_DWORD)UserData,
               AggregateFieldTypes);
    }
    else
    {
      return EtwWriteTransfer(*(_QWORD *)(a1 + 32), &EventDescriptor, 0LL, 0LL, a4, UserData);
    }
  }
  return result;
}
