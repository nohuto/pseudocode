/*
 * XREFs of LegacyEnumSpecialTasksByType @ 0x1801901B0
 * Callers:
 *     ?OnGetWebViewTasks@CFSFolderViewCB@@AEAAJKPEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z @ 0x180190034 (-OnGetWebViewTasks@CFSFolderViewCB@@AEAAJKPEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z.c)
 *     SHELL32_LegacyEnumSpecialTasksByType @ 0x18030AE10 (SHELL32_LegacyEnumSpecialTasksByType.c)
 *     ?_EnumFolderCommandsForCFD@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x1803A6D70 (-_EnumFolderCommandsForCFD@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?RealMessage@CPublishedItemsFolderViewCB@@UEAAJI_K_J@Z @ 0x180457D40 (-RealMessage@CPublishedItemsFolderViewCB@@UEAAJI_K_J@Z.c)
 * Callees:
 *     LegacyEnumTasks @ 0x1802227C0 (LegacyEnumTasks.c)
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
      return (unsigned int)LegacyEnumTasks(
                             *((struct _GUID ***)&unk_180623980 + 3 * v2 + 1),
                             *((_DWORD *)&unk_180623980 + 6 * v2 + 4),
                             a2);
    ++v2;
    v3 += 6;
  }
  return v4;
}
