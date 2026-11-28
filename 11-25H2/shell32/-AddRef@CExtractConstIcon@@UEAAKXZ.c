/*
 * XREFs of ?AddRef@CExtractConstIcon@@UEAAKXZ @ 0x1801AD500
 * Callers:
 *     ?AddRef@CExtractConstIcon@@WBA@EAAKXZ @ 0x18024BA20 (-AddRef@CExtractConstIcon@@WBA@EAAKXZ.c)
 *     ?AddRef@CPlayMusicCommand@@WBI@EAAKXZ @ 0x18024BA30 (-AddRef@CPlayMusicCommand@@WBI@EAAKXZ.c)
 *     ?AddRef@CExtractConstIcon@@WCA@EAAKXZ @ 0x18024BA40 (-AddRef@CExtractConstIcon@@WCA@EAAKXZ.c)
 *     ?AddRef@COpenWithMenu@@GCI@EAAKXZ @ 0x18024BA50 (-AddRef@COpenWithMenu@@GCI@EAAKXZ.c)
 *     ?AddRef@COpenWithMenu@@G7EAAKXZ @ 0x1803B7820 (-AddRef@COpenWithMenu@@G7EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CExtractConstIcon::AddRef(CExtractConstIcon *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 12);
}
