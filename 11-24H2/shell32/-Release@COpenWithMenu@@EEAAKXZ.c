/*
 * XREFs of ?Release@COpenWithMenu@@EEAAKXZ @ 0x1801611D0
 * Callers:
 *     COpenWithMenu_CreateInstance @ 0x18019ECE0 (COpenWithMenu_CreateInstance.c)
 *     ?Release@COpenWithMenu@@G7EAAKXZ @ 0x1803B0FB0 (-Release@COpenWithMenu@@G7EAAKXZ.c)
 *     ?Release@COpenWithMenu@@GBA@EAAKXZ @ 0x1803B0FC0 (-Release@COpenWithMenu@@GBA@EAAKXZ.c)
 *     ?Release@COpenWithMenu@@GCA@EAAKXZ @ 0x1803B0FD0 (-Release@COpenWithMenu@@GCA@EAAKXZ.c)
 *     ?Release@COpenWithMenu@@GCI@EAAKXZ @ 0x1803B0FE0 (-Release@COpenWithMenu@@GCI@EAAKXZ.c)
 * Callees:
 *     ??1COpenWithMenu@@MEAA@XZ @ 0x180161214 (--1COpenWithMenu@@MEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall COpenWithMenu::Release(COpenWithMenu *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 12);
  if ( !v2 && this )
  {
    COpenWithMenu::~COpenWithMenu(this);
    operator delete(this, (const struct std::nothrow_t *)0x78);
  }
  return v2;
}
