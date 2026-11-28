/*
 * XREFs of ??_GCPackageInstallStateStoreEnum@@UEAAPEAXI@Z @ 0x180344A00
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CPackageInstallStateStoreEnum@@UEAA@XZ @ 0x18034493C (--1CPackageInstallStateStoreEnum@@UEAA@XZ.c)
 */

CPackageInstallStateStoreEnum *__fastcall CPackageInstallStateStoreEnum::`scalar deleting destructor'(
        CPackageInstallStateStoreEnum *this,
        char a2)
{
  CPackageInstallStateStoreEnum::~CPackageInstallStateStoreEnum(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x38);
  return this;
}
