/*
 * XREFs of ??_GEnterpriseChromeManager@@UEAAPEAXI@Z @ 0x1801DB000
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111180 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1EnterpriseChromeManager@@UEAA@XZ @ 0x1801DAF64 (--1EnterpriseChromeManager@@UEAA@XZ.c)
 */

EnterpriseChromeManager *__fastcall EnterpriseChromeManager::`scalar deleting destructor'(
        EnterpriseChromeManager *this,
        char a2)
{
  EnterpriseChromeManager::~EnterpriseChromeManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x188);
  return this;
}
