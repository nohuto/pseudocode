/*
 * XREFs of ?Create@?$CDPA_Base@VCPathLookupEntry@@V?$CTContainer_PolicyUnOwned@VCPathLookupEntry@@@@@@QEAAHH@Z
 * Callers:
 *     ?AddPathLookupEntry@CDriveLetterCache@@QEAAJPEBG0PEAVCMountPoint@@@Z
 *     ?CacheResolvedPath@CDriveLetterCache@@QEAAJPEBG0PEAVCMountPoint@@I@Z
 * Callees:
 *     DPA_CreateEx
 */

_BOOL8 __fastcall CDPA_Base<CPathLookupEntry,CTContainer_PolicyUnOwned<CPathLookupEntry>>::Create(HDPA *a1, int a2)
{
  HDPA v3; // rax

  v3 = DPA_CreateEx(a2, 0LL);
  *a1 = v3;
  return v3 != 0LL;
}
