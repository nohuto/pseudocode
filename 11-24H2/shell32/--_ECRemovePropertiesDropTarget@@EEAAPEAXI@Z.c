/*
 * XREFs of ??_ECRemovePropertiesDropTarget@@EEAAPEAXI@Z @ 0x180408D40
 * Callers:
 *     ?Release@CRemovePropertiesDropTarget@@UEAAKXZ @ 0x180409C90 (-Release@CRemovePropertiesDropTarget@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CRemovePropertiesDropTarget@@EEAA@XZ @ 0x180408C44 (--1CRemovePropertiesDropTarget@@EEAA@XZ.c)
 */

CRemovePropertiesDropTarget *__fastcall CRemovePropertiesDropTarget::`vector deleting destructor'(
        CRemovePropertiesDropTarget *this,
        char a2)
{
  CRemovePropertiesDropTarget::~CRemovePropertiesDropTarget(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x20);
  return this;
}
