/*
 * XREFs of ?Release@COpenWithMenu@@EEAAKXZ
 * Callers:
 *     ?Release@COpenWithMenu@@G7EAAKXZ
 *     ?Release@COpenWithMenu@@GBA@EAAKXZ
 *     ?Release@COpenWithMenu@@GCA@EAAKXZ
 *     ?Release@COpenWithMenu@@GCI@EAAKXZ
 *     COpenWithMenu_CreateInstance
 * Callees:
 *     ??1COpenWithMenu@@MEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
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
