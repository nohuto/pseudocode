/*
 * XREFs of ??_ELastLogonTimeMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1802673D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A570 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1EventBasedMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802631F0 (--1EventBasedMetadata@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

char **__fastcall Microsoft::Diagnostics::LastLogonTimeMetadata::`vector deleting destructor'(char **this, char a2)
{
  Microsoft::Diagnostics::EventBasedMetadata::~EventBasedMetadata(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x48);
  return this;
}
