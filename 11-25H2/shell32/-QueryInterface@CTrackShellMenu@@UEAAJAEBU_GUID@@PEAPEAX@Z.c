/*
 * XREFs of ?QueryInterface@CTrackShellMenu@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18056DFF0
 * Callers:
 *     ?QueryInterface@CTrackShellMenu@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18056E010 (-QueryInterface@CTrackShellMenu@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CTrackShellMenu@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18056E020 (-QueryInterface@CTrackShellMenu@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CTrackShellMenu@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18056E030 (-QueryInterface@CTrackShellMenu@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CTrackShellMenu::QueryInterface(CTrackShellMenu *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_18065B130, a2, a3);
}
