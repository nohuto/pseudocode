/*
 * XREFs of ?AttemptPrependRoots@CProperTreeHost@@AEAAXXZ @ 0x180370038
 * Callers:
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ @ 0x1800C63B4 (-_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ.c)
 * Callees:
 *     SHRegGetUSDWORDW @ 0x1800B2EF4 (SHRegGetUSDWORDW.c)
 *     ?EnsureNeededFolders@CProperTreeHost@@AEAAJXZ @ 0x18018F100 (-EnsureNeededFolders@CProperTreeHost@@AEAAJXZ.c)
 *     ?AppendCFDAppRoots@CProperTreeHost@@AEAAXK@Z @ 0x18036FE40 (-AppendCFDAppRoots@CProperTreeHost@@AEAAXK@Z.c)
 */

void __fastcall CProperTreeHost::AttemptPrependRoots(CProperTreeHost *this)
{
  CProperTreeHost::EnsureNeededFolders(this);
  if ( (unsigned int)SHRegGetUSDWORDW(
                       L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                       L"PrependCFDRoots",
                       0) )
    CProperTreeHost::AppendCFDAppRoots((struct IShellItem **)this, 0);
}
