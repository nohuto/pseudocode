/*
 * XREFs of ?Unmarshal@?$CMarshalInterfaceOnce@UITypeAheadProviderEventSink@@@@QEAAJPEAPEAUITypeAheadProviderEventSink@@@Z
 * Callers:
 *     ?_DoWork@CLocalMetadataResultsTask@@AEAAJIPEBQEBGPEBG@Z
 *     ?InternalResumeRT@CSearchHistorySuggestionsTask@@UEAAJXZ
 * Callees:
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z
 */

__int64 __fastcall CMarshalInterfaceOnce<ITypeAheadProviderEventSink>::Unmarshal(
        Microsoft::WRL::Details **a1,
        void **a2)
{
  __int64 result; // rax

  *a2 = 0LL;
  result = 2147500037LL;
  if ( *a1 )
  {
    return CMarshaledInterface::_Unmarshal(a1, &GUID_342ecf84_d6d8_4eb5_9283_91a59d8a01f8, a2, 1);
  }
  return result;
}
