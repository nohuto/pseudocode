/*
 * XREFs of DPA_DeleteAllPtrs @ 0x180119538
 * Callers:
 *     ?_ResetInform@CBrowserProgressAggregator@@AEAAXXZ @ 0x180118ED4 (-_ResetInform@CBrowserProgressAggregator@@AEAAXXZ.c)
 *     ?s_WndProc@CShellFolderSet@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18015A340 (-s_WndProc@CShellFolderSet@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?Reset@CModifiedState@@QEAAXXZ @ 0x1801E8964 (-Reset@CModifiedState@@QEAAXXZ.c)
 *     ?_RemoveFolders@CResultsFolder@@AEAAXXZ @ 0x18042A7CC (-_RemoveFolders@CResultsFolder@@AEAAXXZ.c)
 *     ?SetItemSet@CShellFolderSet@@UEAAJIPEAPEAUIShellItem@@@Z @ 0x180436220 (-SetItemSet@CShellFolderSet@@UEAAJIPEAPEAUIShellItem@@@Z.c)
 *     ?Clear@CPublishedMessage@@UEAAJXZ @ 0x18049A010 (-Clear@CPublishedMessage@@UEAAJXZ.c)
 *     ?BreakText@CACWordBreaker@@QEAAJPEBG@Z @ 0x1804BF78C (-BreakText@CACWordBreaker@@QEAAJPEBG@Z.c)
 *     ?SetWallpaper@CModifiedState@@QEAAJPEBG0@Z @ 0x18050EF5C (-SetWallpaper@CModifiedState@@QEAAJPEBG0@Z.c)
 * Callees:
 *     ?CCv6s_HeapFree@@YAJPEAX0@Z @ 0x18011A520 (-CCv6s_HeapFree@@YAJPEAX0@Z.c)
 */

BOOL __stdcall DPA_DeleteAllPtrs(HDPA hdpa)
{
  void *v2; // rdx
  BOOL result; // eax

  if ( !hdpa )
    return 0;
  v2 = (void *)*((_QWORD *)hdpa + 1);
  if ( v2 )
  {
    if ( CCv6s_HeapFree(*((void **)hdpa + 2), v2) < 0 )
      return 0;
  }
  *((_QWORD *)hdpa + 1) = 0LL;
  result = 1;
  *((_DWORD *)hdpa + 6) = 0;
  *(_DWORD *)hdpa = 0;
  return result;
}
