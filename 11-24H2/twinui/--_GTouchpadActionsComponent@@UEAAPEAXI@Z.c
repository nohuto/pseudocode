/*
 * XREFs of ??_GTouchpadActionsComponent@@UEAAPEAXI@Z @ 0x18035F4A0
 * Callers:
 *     ??_ETouchpadActionsComponent@@WCI@EAAPEAXI@Z @ 0x18035F490 (--_ETouchpadActionsComponent@@WCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1TouchpadActionsComponent@@UEAA@XZ @ 0x18035F43C (--1TouchpadActionsComponent@@UEAA@XZ.c)
 */

TouchpadActionsComponent *__fastcall TouchpadActionsComponent::`scalar deleting destructor'(
        TouchpadActionsComponent *this,
        char a2)
{
  TouchpadActionsComponent::~TouchpadActionsComponent(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xA8);
  return this;
}
