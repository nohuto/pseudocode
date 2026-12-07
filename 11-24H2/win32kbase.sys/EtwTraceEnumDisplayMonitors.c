/*
 * XREFs of EtwTraceEnumDisplayMonitors
 * Callers:
 *     NtUserEnumDisplayMonitors
 * Callees:
 *     __security_check_cookie
 *     ExtractAggregateFieldTypes
 *     InsertEventEntryInLookUpTable
 */

void __fastcall EtwTraceEnumDisplayMonitors(unsigned __int8 a1, unsigned __int8 a2)
{
  unsigned __int8 AggregateFieldTypes; // al
  int v3; // [rsp+30h] [rbp-39h] BYREF
  _DWORD v4[3]; // [rsp+34h] [rbp-35h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+40h] [rbp-29h] BYREF
  __int64 v6; // [rsp+50h] [rbp-19h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+60h] [rbp-9h] BYREF
  void *v8; // [rsp+70h] [rbp+7h]
  int v9; // [rsp+78h] [rbp+Fh]
  int v10; // [rsp+7Ch] [rbp+13h]
  _DWORD *v11; // [rsp+80h] [rbp+17h]
  int v12; // [rsp+88h] [rbp+1Fh]
  int v13; // [rsp+8Ch] [rbp+23h]
  int *v14; // [rsp+90h] [rbp+27h]
  int v15; // [rsp+98h] [rbp+2Fh]
  int v16; // [rsp+9Ch] [rbp+33h]
  __int64 *v17; // [rsp+A0h] [rbp+37h]
  int v18; // [rsp+A8h] [rbp+3Fh]
  int v19; // [rsp+ACh] [rbp+43h]

  if ( (unsigned int)dword_1402AD018 > 5
    && (qword_1402AD028 & 0x400000000000LL) != 0
    && (qword_1402AD030 & 0x400000000000LL) == qword_1402AD030 )
  {
    v19 = 0;
    v16 = 0;
    v13 = 0;
    v3 = a2;
    v4[0] = a1;
    v17 = &v6;
    v14 = &v3;
    v11 = v4;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData.Ptr = (ULONGLONG)off_1402AD020;
    v15 = 4;
    v12 = 4;
    v6 = 1LL;
    v18 = 8;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 0x400000000000LL;
    UserData.Size = *(unsigned __int16 *)off_1402AD020;
    v8 = &unk_1402852ED;
    UserData.Reserved = 2;
    v9 = 52;
    v10 = 1;
    v4[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    if ( (void (__fastcall *)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *))qword_1402AD040 == TlgAggregateInternalRegisteredProviderEtwCallback )
    {
      AggregateFieldTypes = ExtractAggregateFieldTypes((__int64)&TraceLoggingMetadata, (__int64)&UserData);
      if ( AggregateFieldTypes )
      {
        InsertEventEntryInLookUpTable(
          (__int64)&dword_1402AD018,
          (__int128 *)&EventDescriptor,
          5u,
          (__int64)&UserData,
          AggregateFieldTypes);
      }
      else
      {
        EtwWriteTransfer(qword_1402AD038, &EventDescriptor, 0LL, 0LL, 5u, &UserData);
      }
    }
  }
}
