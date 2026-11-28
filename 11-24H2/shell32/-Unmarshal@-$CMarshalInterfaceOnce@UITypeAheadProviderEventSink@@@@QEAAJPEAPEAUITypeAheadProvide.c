/*
 * XREFs of ?Unmarshal@?$CMarshalInterfaceOnce@UITypeAheadProviderEventSink@@@@QEAAJPEAPEAUITypeAheadProviderEventSink@@@Z @ 0x18052AADC
 * Callers:
 *     ?InternalResumeRT@CSearchHistorySuggestionsTask@@UEAAJXZ @ 0x18052A880 (-InternalResumeRT@CSearchHistorySuggestionsTask@@UEAAJXZ.c)
 *     ?_DoWork@CLocalMetadataResultsTask@@AEAAJIPEBQEBGPEBG@Z @ 0x18052BAE8 (-_DoWork@CLocalMetadataResultsTask@@AEAAJIPEBQEBGPEBG@Z.c)
 * Callees:
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x180147800 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 */

__int64 __fastcall CMarshalInterfaceOnce<ITypeAheadProviderEventSink>::Unmarshal(CMarshaledInterface *a1, void **a2)
{
  __int64 result; // rax

  *a2 = 0LL;
  result = 2147500037LL;
  if ( *(_QWORD *)a1 )
    return CMarshaledInterface::_Unmarshal(a1, &GUID_342ecf84_d6d8_4eb5_9283_91a59d8a01f8, a2, 1);
  return result;
}
