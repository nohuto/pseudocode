/*
 * XREFs of ?Commit@CPackageInformation@@UEAAJH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CommitApplicationViewNodeInstall@CPackageInformation@@AEAAJXZ
 *     ?_CommitApplicationViewNodeUninstall@CPackageInformation@@AEAAXXZ
 */

__int64 __fastcall CPackageInformation::Commit(CPackageInformation *this)
{
  if ( (unsigned int)(*((_DWORD *)this + 32) + 1) > 1 )
  {
    return CPackageInformation::_CommitApplicationViewNodeInstall(this);
  }
  CPackageInformation::_CommitApplicationViewNodeUninstall(this);
  return 0LL;
}
