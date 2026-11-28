/*
 * XREFs of ?AddRef@CExtractConstIcon@@UEAAKXZ @ 0x1801B3800
 * Callers:
 *     ?AddRef@CExtractConstIcon@@WBA@EAAKXZ @ 0x18024F100 (-AddRef@CExtractConstIcon@@WBA@EAAKXZ.c)
 *     ?AddRef@CPlayMusicCommand@@WBI@EAAKXZ @ 0x18024F110 (-AddRef@CPlayMusicCommand@@WBI@EAAKXZ.c)
 *     ?AddRef@CExtractConstIcon@@WCA@EAAKXZ @ 0x18024F120 (-AddRef@CExtractConstIcon@@WCA@EAAKXZ.c)
 *     ?AddRef@COpenWithMenu@@GCI@EAAKXZ @ 0x18024F130 (-AddRef@COpenWithMenu@@GCI@EAAKXZ.c)
 *     ?AddRef@COpenWithMenu@@G7EAAKXZ @ 0x1803AFA00 (-AddRef@COpenWithMenu@@G7EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CExtractConstIcon::AddRef(CExtractConstIcon *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 12);
}
