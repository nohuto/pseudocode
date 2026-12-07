/*
 * XREFs of _CCD_TOPOLOGY::RetrievePersisted_::_2_::RecordRetrievalFlags::_RecordRetrievalFlags
 * Callers:
 *     ?RetrievePersisted@CCD_TOPOLOGY@@QEAAJIPEAG@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CCD_TOPOLOGY::RetrievePersisted_::_2_::RecordRetrievalFlags::_RecordRetrievalFlags(_DWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
  {
    return DisplayScenarioJournalCCDRetrieval();
  }
  return result;
}
