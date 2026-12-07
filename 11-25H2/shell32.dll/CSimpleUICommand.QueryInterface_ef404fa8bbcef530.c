/*
 * XREFs of ?QueryInterface@CSimpleUICommand@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CSimpleUICommand@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CSimpleUICommand::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CSimpleUICommand::QueryInterface((CSimpleUICommand *)(a1 - 16), a2, a3);
}
