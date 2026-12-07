/*
 * XREFs of ?QueryInterface@CTaskConditionCombiner@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CTaskConditionCombiner@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

int __fastcall CTaskConditionCombiner::QueryInterface(CTaskConditionCombiner *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &`CTaskConditionCombiner::QueryInterface'::`2'::qit, riid, ppv);
  if ( result < 0 )
  {
    return QISearch(this, &`CTaskConditionBase::QueryInterface'::`2'::qit, riid, ppv);
  }
  return result;
}
