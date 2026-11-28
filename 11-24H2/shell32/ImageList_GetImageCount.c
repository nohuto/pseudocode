/*
 * XREFs of ImageList_GetImageCount @ 0x18003C4D8
 * Callers:
 *     ?LoadImagelists@CIconListControl@@AEAAJXZ @ 0x18003A828 (-LoadImagelists@CIconListControl@@AEAAJXZ.c)
 *     ?HasVisibleContent@CIconListControl@@UEAAJXZ @ 0x18003C550 (-HasVisibleContent@CIconListControl@@UEAAJXZ.c)
 *     ?_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z @ 0x1804EA304 (-_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z.c)
 * Callees:
 *     DelayLoadCC @ 0x180031E8C (DelayLoadCC.c)
 */

int __stdcall ImageList_GetImageCount(HIMAGELIST himl)
{
  FARPROC ProcAddress; // rax
  HMODULE v3; // rcx

  ProcAddress = (FARPROC)qword_180742AC8;
  if ( qword_180742AC8 == -1 )
  {
    v3 = g_hinstCC;
    if ( g_hinstCC || (DelayLoadCC(), (v3 = g_hinstCC) != 0LL) )
      ProcAddress = GetProcAddress(v3, "ImageList_GetImageCount");
    else
      ProcAddress = 0LL;
    qword_180742AC8 = (__int64)ProcAddress;
  }
  if ( ProcAddress )
    LODWORD(ProcAddress) = ((__int64 (__fastcall *)(HIMAGELIST))ProcAddress)(himl);
  return (int)ProcAddress;
}
