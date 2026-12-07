/*
 * XREFs of LegacyEnumSpecialTasksByType
 * Callers:
 *     ?_EnumFolderCommandsForCFD@CCommandFolder@@AEAAJPEAUIUnknown@@@Z
 *     ?OnGetWebViewTasks@CFSFolderViewCB@@AEAAJKPEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z
 *     ?RealMessage@CPublishedItemsFolderViewCB@@UEAAJI_K_J@Z
 *     SHELL32_LegacyEnumSpecialTasksByType
 * Callees:
 *     LegacyEnumTasks
 */

__int64 __fastcall LegacyEnumSpecialTasksByType(int a1, void **a2)
{
  int v2; // eax
  _DWORD *v3; // r8
  unsigned int v4; // r10d

  v2 = 0;
  *a2 = 0LL;
  v3 = &unk_180623980;
  v4 = -2147024809;
  while ( (unsigned __int64)v2 < 8 )
  {
    if ( *v3 == a1 )
    {
      return (unsigned int)LegacyEnumTasks(
                             *((const struct _GUID *const **)&unk_180623980 + 3 * v2 + 1),
                             *((_DWORD *)&unk_180623980 + 6 * v2 + 4),
                             a2);
    }
    ++v2;
    v3 += 6;
  }
  return v4;
}
