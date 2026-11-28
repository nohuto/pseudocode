/*
 * XREFs of ??_GUtcApiManager@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18023C830
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1UtcApiManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x18023B0D0 (--1UtcApiManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::UtcApiManager *__fastcall Microsoft::Diagnostics::UtcApiManager::`scalar deleting destructor'(
        Microsoft::Diagnostics::UtcApiManager *this,
        char a2)
{
  Microsoft::Diagnostics::UtcApiManager::~UtcApiManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x2E0);
  return this;
}
