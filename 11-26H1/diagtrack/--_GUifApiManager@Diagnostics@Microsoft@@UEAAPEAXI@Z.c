/*
 * XREFs of ??_GUifApiManager@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1802A1300
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1UifApiManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802A12A4 (--1UifApiManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

void **__fastcall Microsoft::Diagnostics::UifApiManager::`scalar deleting destructor'(
        void **this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  char v4; // bl

  v4 = a2;
  Microsoft::Diagnostics::UifApiManager::~UifApiManager(this, a2, a3, a4);
  if ( (v4 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x40);
  return this;
}
