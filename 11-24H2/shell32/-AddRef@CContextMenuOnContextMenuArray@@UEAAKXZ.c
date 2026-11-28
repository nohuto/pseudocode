/*
 * XREFs of ?AddRef@CContextMenuOnContextMenuArray@@UEAAKXZ @ 0x1801BBD20
 * Callers:
 *     ?AddRef@CContextMenuOnContextMenuArray@@W7EAAKXZ @ 0x1805330C0 (-AddRef@CContextMenuOnContextMenuArray@@W7EAAKXZ.c)
 *     ?AddRef@CContextMenuOnContextMenuArray@@WBA@EAAKXZ @ 0x1805330D0 (-AddRef@CContextMenuOnContextMenuArray@@WBA@EAAKXZ.c)
 *     ?AddRef@CContextMenuOnContextMenuArray@@WCA@EAAKXZ @ 0x1805330E0 (-AddRef@CContextMenuOnContextMenuArray@@WCA@EAAKXZ.c)
 *     ?AddRef@CContextMenuOnContextMenuArray@@WCI@EAAKXZ @ 0x1805330F0 (-AddRef@CContextMenuOnContextMenuArray@@WCI@EAAKXZ.c)
 *     ?AddRef@CContextMenuOnContextMenuArray@@WDA@EAAKXZ @ 0x180533100 (-AddRef@CContextMenuOnContextMenuArray@@WDA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CContextMenuOnContextMenuArray::AddRef(CContextMenuOnContextMenuArray *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 52);
}
