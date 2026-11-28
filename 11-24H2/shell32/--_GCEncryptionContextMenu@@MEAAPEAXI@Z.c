/*
 * XREFs of ??_GCEncryptionContextMenu@@MEAAPEAXI@Z @ 0x1803E93C0
 * Callers:
 *     ??_ECEncryptionContextMenu@@OBA@EAAPEAXI@Z @ 0x1803E93B0 (--_ECEncryptionContextMenu@@OBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CEncryptionContextMenu@@MEAA@XZ @ 0x1803E934C (--1CEncryptionContextMenu@@MEAA@XZ.c)
 */

CEncryptionContextMenu *__fastcall CEncryptionContextMenu::`scalar deleting destructor'(
        CEncryptionContextMenu *this,
        char a2)
{
  CEncryptionContextMenu::~CEncryptionContextMenu(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x270);
  return this;
}
