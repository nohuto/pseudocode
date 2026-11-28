/*
 * XREFs of ?QueryInterface@CPlayMusicCommand@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802A7E20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CPlayMusicCommand::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CPlayMusicCommand::QueryInterface((CPlayMusicCommand *)(a1 - 16), a2, a3);
}
