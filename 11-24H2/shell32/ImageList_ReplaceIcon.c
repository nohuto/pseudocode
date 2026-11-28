/*
 * XREFs of ImageList_ReplaceIcon @ 0x18003C3E4
 * Callers:
 *     ?_AddIconToList@CIconListControl@@AEAAJPEAUIImageList@@PEAG@Z @ 0x18003BFE0 (-_AddIconToList@CIconListControl@@AEAAJPEAUIImageList@@PEAG@Z.c)
 *     CreateBitmapFromIcon @ 0x1800BC274 (CreateBitmapFromIcon.c)
 *     ?SetupPinnedImageList@CProperTreeHost@@AEAAJPEAUHWND__@@@Z @ 0x180145A84 (-SetupPinnedImageList@CProperTreeHost@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_OnCreate@CViewSlider@@AEAA_JPEAUHWND__@@@Z @ 0x18018BF30 (-_OnCreate@CViewSlider@@AEAA_JPEAUHWND__@@@Z.c)
 *     ?EnsureImageList@CPinPropertyControl@@AEAAJXZ @ 0x1801C0584 (-EnsureImageList@CPinPropertyControl@@AEAAJXZ.c)
 *     ?LoadDefaultIconImage@CRegTreeOptions@@IEAAHPEBG@Z @ 0x18043DB24 (-LoadDefaultIconImage@CRegTreeOptions@@IEAAHPEBG@Z.c)
 *     ?OnCommand@CDesktopIconPropSheetPage@@QEAAXPEAUHWND__@@GG0@Z @ 0x1804E9BF0 (-OnCommand@CDesktopIconPropSheetPage@@QEAAXPEAUHWND__@@GG0@Z.c)
 *     ?_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z @ 0x1804EA304 (-_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1801977FC (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

int __stdcall ImageList_ReplaceIcon(HIMAGELIST himl, int i, HICON hicon)
{
  __int64 (__fastcall *v3)(HIMAGELIST, _QWORD, HICON); // rax

  v3 = (__int64 (__fastcall *)(HIMAGELIST, _QWORD, HICON))qword_180742A90;
  if ( qword_180742A90 == -1 )
  {
    GetProcFromComCtl32(&qword_180742A90, "ImageList_ReplaceIcon");
    v3 = (__int64 (__fastcall *)(HIMAGELIST, _QWORD, HICON))qword_180742A90;
  }
  if ( v3 )
    return v3(himl, (unsigned int)i, hicon);
  else
    return -1;
}
