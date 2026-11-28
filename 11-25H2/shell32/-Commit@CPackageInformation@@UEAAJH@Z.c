/*
 * XREFs of ?Commit@CPackageInformation@@UEAAJH@Z @ 0x1801C2550
 * Callers:
 *     <none>
 * Callees:
 *     ?_CommitApplicationViewNodeUninstall@CPackageInformation@@AEAAXXZ @ 0x1801C2580 (-_CommitApplicationViewNodeUninstall@CPackageInformation@@AEAAXXZ.c)
 */

__int64 __fastcall CPackageInformation::Commit(CPackageInformation *this)
{
  if ( (unsigned int)(*((_DWORD *)this + 32) + 1) > 1 )
    return CPackageInformation::_CommitApplicationViewNodeInstall(this);
  CPackageInformation::_CommitApplicationViewNodeUninstall(this);
  return 0LL;
}
