/*
 * XREFs of DPA_DeleteAllPtrs
 * Callers:
 *     ?_RemoveFolders@CResultsFolder@@AEAAXXZ
 *     ?_ResetInform@CBrowserProgressAggregator@@AEAAXXZ
 *     ?BreakText@CACWordBreaker@@QEAAJPEBG@Z
 *     ?Clear@CPublishedMessage@@UEAAJXZ
 *     ?Reset@CModifiedState@@QEAAXXZ
 *     ?s_WndProc@CShellFolderSet@@CA_JPEAUHWND__@@I_K_J@Z
 *     ?SetItemSet@CShellFolderSet@@UEAAJIPEAPEAUIShellItem@@@Z
 *     ?SetWallpaper@CModifiedState@@QEAAJPEBG0@Z
 * Callees:
 *     ?CCv6s_HeapFree@@YAJPEAX0@Z
 */

BOOL __stdcall DPA_DeleteAllPtrs(HDPA hdpa)
{
  void *v2; // rdx
  BOOL result; // eax

  if ( !hdpa )
  {
    return 0;
  }
  v2 = (void *)*((_QWORD *)hdpa + 1);
  if ( v2 )
  {
    if ( (int)CCv6s_HeapFree(*((void **)hdpa + 2), v2) < 0 )
    {
      return 0;
    }
  }
  *((_QWORD *)hdpa + 1) = 0LL;
  result = 1;
  *((_DWORD *)hdpa + 6) = 0;
  *(_DWORD *)hdpa = 0;
  return result;
}
