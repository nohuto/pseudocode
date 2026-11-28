/*
 * XREFs of ??_EAriaTenant@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1802E7290
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1AriaTenant@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802E7258 (--1AriaTenant@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

void **__fastcall Microsoft::Diagnostics::AriaTenant::`vector deleting destructor'(void **this, char a2)
{
  Microsoft::Diagnostics::AriaTenant::~AriaTenant(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x210);
  return this;
}
