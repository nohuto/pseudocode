/*
 * XREFs of ?AddRef@CContextMenuForwarder@@UEAAKXZ @ 0x180194D50
 * Callers:
 *     ?AddRef@CContextMenuForwarder@@WBA@EAAKXZ @ 0x18024BA60 (-AddRef@CContextMenuForwarder@@WBA@EAAKXZ.c)
 *     ?AddRef@CContextMenuForwarder@@WBI@EAAKXZ @ 0x18024BA70 (-AddRef@CContextMenuForwarder@@WBI@EAAKXZ.c)
 *     ?AddRef@CContextMenuForwarder@@WCA@EAAKXZ @ 0x18024BA80 (-AddRef@CContextMenuForwarder@@WCA@EAAKXZ.c)
 *     ?AddRef@CContextMenuForwarder@@WCI@EAAKXZ @ 0x18024BA90 (-AddRef@CContextMenuForwarder@@WCI@EAAKXZ.c)
 *     ?AddRef@CContextMenuForwarder@@WDA@EAAKXZ @ 0x18024BAA0 (-AddRef@CContextMenuForwarder@@WDA@EAAKXZ.c)
 *     ?AddRef@CCDBurn@@WDI@EAAKXZ @ 0x18024BAB0 (-AddRef@CCDBurn@@WDI@EAAKXZ.c)
 *     ?AddRef@CCDBurn@@WEA@EAAKXZ @ 0x18024BAC0 (-AddRef@CCDBurn@@WEA@EAAKXZ.c)
 *     ?AddRef@CCDBurn@@WEI@EAAKXZ @ 0x18024BAD0 (-AddRef@CCDBurn@@WEI@EAAKXZ.c)
 *     ?AddRef@CCDBurn@@WFA@EAAKXZ @ 0x18024BAE0 (-AddRef@CCDBurn@@WFA@EAAKXZ.c)
 *     ?AddRef@CCDBurn@@WFI@EAAKXZ @ 0x18024BAF0 (-AddRef@CCDBurn@@WFI@EAAKXZ.c)
 *     ?AddRef@CCDBurn@@WGA@EAAKXZ @ 0x18024BB00 (-AddRef@CCDBurn@@WGA@EAAKXZ.c)
 *     ?AddRef@CCDBurn@@WGI@EAAKXZ @ 0x18024BB10 (-AddRef@CCDBurn@@WGI@EAAKXZ.c)
 *     ?AddRef@CCDBurn@@WHA@EAAKXZ @ 0x18024BB20 (-AddRef@CCDBurn@@WHA@EAAKXZ.c)
 *     ?AddRef@CCDBurn@@WHI@EAAKXZ @ 0x18024BB30 (-AddRef@CCDBurn@@WHI@EAAKXZ.c)
 *     ?AddRef@CContextMenuForwarder@@W7EAAKXZ @ 0x180427890 (-AddRef@CContextMenuForwarder@@W7EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CContextMenuForwarder::AddRef(CContextMenuForwarder *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 32);
}
