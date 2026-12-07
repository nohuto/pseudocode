/*
 * XREFs of ?GetSetId@CONNECTED_SET_DESCRIPTOR@CCD_STORE@@QEAAPEBVCCD_SET_STRING_ID@@XZ
 * Callers:
 *     ?_FindTopologySetIdDescriptorCallback@CCD_RECENT_TOPOLOGY_RETRIEVER@@CAJPEAVTOPOLOGY_SET_DESCRIPTOR@CCD_STORE@@PEAX@Z
 * Callees:
 *     _CcdRetrieveSetIdFromRegistry
 */

const struct CCD_SET_STRING_ID *__fastcall CCD_STORE::CONNECTED_SET_DESCRIPTOR::GetSetId(
        CCD_STORE::CONNECTED_SET_DESCRIPTOR *this)
{
  void *v2; // rcx
  const struct CCD_SET_STRING_ID *result; // rax
  int SetIdFromRegistry; // eax

  v2 = (void *)*((_QWORD *)this + 12);
  if ( *(int *)this >= 0 && *((_WORD *)this + 4) )
  {
    return this;
  }
  SetIdFromRegistry = CcdRetrieveSetIdFromRegistry(v2, L"SetId", this);
  if ( SetIdFromRegistry >= 0 )
  {
    return this;
  }
  WdLogSingleEntry3(2LL, SetIdFromRegistry, (__int64)this, *((_QWORD *)this + 12));
  result = 0LL;
  WdLogGlobalForLineNumber = 756;
  return result;
}
