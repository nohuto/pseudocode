/*
 * XREFs of ??_ECHWNDView@@UEAAPEAXI@Z @ 0x18036BFA0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CHWNDView@@UEAA@XZ @ 0x18036BF4C (--1CHWNDView@@UEAA@XZ.c)
 */

void **__fastcall CHWNDView::`vector deleting destructor'(void **this, char a2)
{
  CHWNDView::~CHWNDView(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x130);
  return this;
}
