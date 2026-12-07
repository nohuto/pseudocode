/*
 * XREFs of ??_GCOpenFileLocationMenu@@EEAAPEAXI@Z
 * Callers:
 *     ?Release@COpenFileLocationMenu@@UEAAKXZ
 * Callees:
 *     ??1COpenFileLocationMenu@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

COpenFileLocationMenu *__fastcall COpenFileLocationMenu::`scalar deleting destructor'(
        COpenFileLocationMenu *this,
        char a2)
{
  COpenFileLocationMenu::~COpenFileLocationMenu(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x38);
  }
  return this;
}
