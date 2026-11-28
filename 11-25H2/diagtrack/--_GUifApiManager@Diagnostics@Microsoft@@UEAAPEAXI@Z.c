/*
 * XREFs of ??_GUifApiManager@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18025F0F0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A570 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1UifApiManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x18025EFE8 (--1UifApiManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

char **__fastcall Microsoft::Diagnostics::UifApiManager::`scalar deleting destructor'(
        char **this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  char v4; // bl

  v4 = a2;
  Microsoft::Diagnostics::UifApiManager::~UifApiManager(this, a2, a3, a4);
  if ( (v4 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x48);
  return this;
}
