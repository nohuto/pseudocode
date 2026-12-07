/*
 * XREFs of ??_GCPackageInstallStateStoreEnum@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPackageInstallStateStoreEnum@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CPackageInstallStateStoreEnum *__fastcall CPackageInstallStateStoreEnum::`scalar deleting destructor'(
        CPackageInstallStateStoreEnum *this,
        char a2)
{
  CPackageInstallStateStoreEnum::~CPackageInstallStateStoreEnum(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x38);
  }
  return this;
}
