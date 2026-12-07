/*
 * XREFs of ?QueryInterface@CDiscretionaryShareUser@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CDiscretionaryShareUser@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CDiscretionaryShareUser@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDiscretionaryShareUser::QueryInterface(
        CDiscretionaryShareUser *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &`CDiscretionaryShareUser::QueryInterface'::`2'::qit, a2, a3);
}
