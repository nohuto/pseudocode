/*
 * XREFs of ?AttemptPrependRoots@CProperTreeHost@@AEAAXXZ @ 0x180368AA8
 * Callers:
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ @ 0x1800FC5C4 (-_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ.c)
 * Callees:
 *     SHRegGetUSDWORDW @ 0x1800D7714 (SHRegGetUSDWORDW.c)
 *     ?EnsureNeededFolders@CProperTreeHost@@AEAAJXZ @ 0x1801959D0 (-EnsureNeededFolders@CProperTreeHost@@AEAAJXZ.c)
 *     ?AppendCFDAppRoots@CProperTreeHost@@AEAAXK@Z @ 0x1803688B0 (-AppendCFDAppRoots@CProperTreeHost@@AEAAXK@Z.c)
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
