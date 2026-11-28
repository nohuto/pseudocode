/*
 * XREFs of ??_GCMouseGestureProvider@@UEAAPEAXI@Z @ 0x18025C1B4
 * Callers:
 *     ??_ECMouseGestureProvider@@W7EAAPEAXI@Z @ 0x18025C160 (--_ECMouseGestureProvider@@W7EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CMouseGestureProvider@@UEAA@XZ @ 0x18025C0F8 (--1CMouseGestureProvider@@UEAA@XZ.c)
 */

CMouseGestureProvider *__fastcall CMouseGestureProvider::`scalar deleting destructor'(
        CMouseGestureProvider *this,
        char a2)
{
  CMouseGestureProvider::~CMouseGestureProvider(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x60);
  return this;
}
