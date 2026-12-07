/*
 * XREFs of ?QueryInterface@CTrackShellMenu@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CTrackShellMenu@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CTrackShellMenu::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CTrackShellMenu::QueryInterface((CTrackShellMenu *)(a1 - 16), a2, a3);
}
