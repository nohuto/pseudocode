/*
 * XREFs of ?AddRef@CContextMenuOnContextMenuArray@@UEAAKXZ @ 0x1801B6150
 * Callers:
 *     ?AddRef@CContextMenuOnContextMenuArray@@W7EAAKXZ @ 0x180543680 (-AddRef@CContextMenuOnContextMenuArray@@W7EAAKXZ.c)
 *     ?AddRef@CContextMenuOnContextMenuArray@@WBA@EAAKXZ @ 0x180543690 (-AddRef@CContextMenuOnContextMenuArray@@WBA@EAAKXZ.c)
 *     ?AddRef@CContextMenuOnContextMenuArray@@WCA@EAAKXZ @ 0x1805436A0 (-AddRef@CContextMenuOnContextMenuArray@@WCA@EAAKXZ.c)
 *     ?AddRef@CContextMenuOnContextMenuArray@@WCI@EAAKXZ @ 0x1805436B0 (-AddRef@CContextMenuOnContextMenuArray@@WCI@EAAKXZ.c)
 *     ?AddRef@CContextMenuOnContextMenuArray@@WDA@EAAKXZ @ 0x1805436C0 (-AddRef@CContextMenuOnContextMenuArray@@WDA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CContextMenuOnContextMenuArray::AddRef(CContextMenuOnContextMenuArray *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 52);
}
