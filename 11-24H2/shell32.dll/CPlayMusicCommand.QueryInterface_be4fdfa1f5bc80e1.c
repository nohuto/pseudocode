/*
 * XREFs of ?QueryInterface@CPlayMusicCommand@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CPlayMusicCommand@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CPlayMusicCommand::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CPlayMusicCommand::QueryInterface((CPlayMusicCommand *)(a1 - 24), a2, a3);
}
