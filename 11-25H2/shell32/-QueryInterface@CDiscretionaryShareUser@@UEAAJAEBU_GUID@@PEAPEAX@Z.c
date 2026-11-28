/*
 * XREFs of ?QueryInterface@CDiscretionaryShareUser@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18049C0A0
 * Callers:
 *     ?QueryInterface@CDiscretionaryShareUser@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18049C0C0 (-QueryInterface@CDiscretionaryShareUser@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDiscretionaryShareUser@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18049C0D0 (-QueryInterface@CDiscretionaryShareUser@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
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
