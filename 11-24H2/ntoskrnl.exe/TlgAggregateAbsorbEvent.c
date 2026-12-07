/*
 * XREFs of TlgAggregateAbsorbEvent
 * Callers:
 *     _tlgWriteAgg
 * Callees:
 *     EtwWriteEx
 *     ExtractAggregateFieldTypes
 *     InsertEventEntryInLookUpTable
 */

NTSTATUS __fastcall TlgAggregateAbsorbEvent(
        __int64 a1,
        __int128 *a2,
        unsigned __int8 a3,
        struct _EVENT_DATA_DESCRIPTOR *a4)
{
  ULONG UserDataCount; // esi
  NTSTATUS result; // eax
  unsigned __int8 AggregateFieldTypes; // al

  UserDataCount = a3;
  result = STATUS_INVALID_PARAMETER;
  if ( *(void (__fastcall **)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *))(a1 + 40) == TlgAggregateInternalRegisteredProviderEtwCallback )
  {
    AggregateFieldTypes = ExtractAggregateFieldTypes(
                            (__int64)TlgAggregateInternalRegisteredProviderEtwCallback,
                            (__int64)a4);
    if ( AggregateFieldTypes )
    {
      return InsertEventEntryInLookUpTable(a1, a2, UserDataCount, (__int64)a4, AggregateFieldTypes);
    }
    else
    {
      return EtwWriteEx(*(_QWORD *)(a1 + 32), (PCEVENT_DESCRIPTOR)a2, 0LL, 0, 0LL, 0LL, UserDataCount, a4);
    }
  }
  return result;
}
