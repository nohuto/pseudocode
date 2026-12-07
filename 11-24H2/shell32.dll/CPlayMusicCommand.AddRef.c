/*
 * XREFs of ?AddRef@CPlayMusicCommand@@WBI@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@CExtractConstIcon@@UEAAKXZ
 */

__int64 __fastcall CPlayMusicCommand::AddRef(__int64 a1)
{
  return CExtractConstIcon::AddRef((CExtractConstIcon *)(a1 - 24));
}
