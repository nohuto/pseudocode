/*
 * XREFs of ?AddRef@CContextMenuForwarder@@UEAAKXZ @ 0x18019B880
 * Callers:
 *     ?AddRef@CContextMenuForwarder@@WBA@EAAKXZ @ 0x18024F140 (-AddRef@CContextMenuForwarder@@WBA@EAAKXZ.c)
 *     ?AddRef@CContextMenuForwarder@@WBI@EAAKXZ @ 0x18024F150 (-AddRef@CContextMenuForwarder@@WBI@EAAKXZ.c)
 *     ?AddRef@CContextMenuForwarder@@WCA@EAAKXZ @ 0x18024F160 (-AddRef@CContextMenuForwarder@@WCA@EAAKXZ.c)
 *     ?AddRef@CContextMenuForwarder@@WCI@EAAKXZ @ 0x18024F170 (-AddRef@CContextMenuForwarder@@WCI@EAAKXZ.c)
 *     ?AddRef@CContextMenuForwarder@@WDA@EAAKXZ @ 0x18024F180 (-AddRef@CContextMenuForwarder@@WDA@EAAKXZ.c)
 *     ?AddRef@CCDBurn@@WDI@EAAKXZ @ 0x18024F190 (-AddRef@CCDBurn@@WDI@EAAKXZ.c)
 *     ?AddRef@CCDBurn@@WEA@EAAKXZ @ 0x18024F1A0 (-AddRef@CCDBurn@@WEA@EAAKXZ.c)
 *     ?AddRef@CCDBurn@@WEI@EAAKXZ @ 0x18024F1B0 (-AddRef@CCDBurn@@WEI@EAAKXZ.c)
 *     ?AddRef@CCDBurn@@WFA@EAAKXZ @ 0x18024F1C0 (-AddRef@CCDBurn@@WFA@EAAKXZ.c)
 *     ?AddRef@CCDBurn@@WFI@EAAKXZ @ 0x18024F1D0 (-AddRef@CCDBurn@@WFI@EAAKXZ.c)
 *     ?AddRef@CCDBurn@@WGA@EAAKXZ @ 0x18024F1E0 (-AddRef@CCDBurn@@WGA@EAAKXZ.c)
 *     ?AddRef@CCDBurn@@WGI@EAAKXZ @ 0x18024F1F0 (-AddRef@CCDBurn@@WGI@EAAKXZ.c)
 *     ?AddRef@CCDBurn@@WHA@EAAKXZ @ 0x18024F200 (-AddRef@CCDBurn@@WHA@EAAKXZ.c)
 *     ?AddRef@CCDBurn@@WHI@EAAKXZ @ 0x18024F210 (-AddRef@CCDBurn@@WHI@EAAKXZ.c)
 *     ?AddRef@CContextMenuForwarder@@W7EAAKXZ @ 0x18041F410 (-AddRef@CContextMenuForwarder@@W7EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CContextMenuForwarder::AddRef(CContextMenuForwarder *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 32);
}
