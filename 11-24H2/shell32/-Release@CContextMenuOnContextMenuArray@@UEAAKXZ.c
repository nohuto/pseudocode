/*
 * XREFs of ?Release@CContextMenuOnContextMenuArray@@UEAAKXZ @ 0x18019CA30
 * Callers:
 *     ?Release@CContextMenuOnContextMenuArray@@W7EAAKXZ @ 0x1805344C0 (-Release@CContextMenuOnContextMenuArray@@W7EAAKXZ.c)
 *     ?Release@CContextMenuOnContextMenuArray@@WBA@EAAKXZ @ 0x1805344D0 (-Release@CContextMenuOnContextMenuArray@@WBA@EAAKXZ.c)
 *     ?Release@CContextMenuOnContextMenuArray@@WCA@EAAKXZ @ 0x1805344E0 (-Release@CContextMenuOnContextMenuArray@@WCA@EAAKXZ.c)
 *     ?Release@CContextMenuOnContextMenuArray@@WCI@EAAKXZ @ 0x1805344F0 (-Release@CContextMenuOnContextMenuArray@@WCI@EAAKXZ.c)
 *     ?Release@CContextMenuOnContextMenuArray@@WDA@EAAKXZ @ 0x180534500 (-Release@CContextMenuOnContextMenuArray@@WDA@EAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CContextMenuOnContextMenuArray::Release(CContextMenuOnContextMenuArray *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 52);
  if ( !v1 && this )
    (*(void (__fastcall **)(char *, __int64))(*((_QWORD *)this + 2) + 40LL))((char *)this + 16, 1LL);
  return v1;
}
