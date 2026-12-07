/*
 * XREFs of ?QueryInterface@CSimpleUICommand@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CSimpleUICommand@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CSimpleUICommand::QueryInterface(CSimpleUICommand *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180624B20, a2, a3);
}
