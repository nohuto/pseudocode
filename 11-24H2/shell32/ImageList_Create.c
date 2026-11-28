/*
 * XREFs of ImageList_Create @ 0x18003C454
 * Callers:
 *     ?LoadImagelists@CIconListControl@@AEAAJXZ @ 0x18003A828 (-LoadImagelists@CIconListControl@@AEAAJXZ.c)
 *     CreateBitmapFromIcon @ 0x1800BC274 (CreateBitmapFromIcon.c)
 *     ?SetupPinnedImageList@CProperTreeHost@@AEAAJPEAUHWND__@@@Z @ 0x180145A84 (-SetupPinnedImageList@CProperTreeHost@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_OnCreate@CViewSlider@@AEAA_JPEAUHWND__@@@Z @ 0x18018BF30 (-_OnCreate@CViewSlider@@AEAA_JPEAUHWND__@@@Z.c)
 *     ?EnsureImageList@CPinPropertyControl@@AEAAJXZ @ 0x1801C0584 (-EnsureImageList@CPinPropertyControl@@AEAAJXZ.c)
 *     ?ImageList_LoadMirroredResImage@@YAPEAU_IMAGELIST@@PEAUHINSTANCE__@@KHHKIPEBII@Z @ 0x18041BB7C (-ImageList_LoadMirroredResImage@@YAPEAU_IMAGELIST@@PEAUHINSTANCE__@@KHHKIPEBII@Z.c)
 *     ?ImageList_LoadResImage@@YAPEAU_IMAGELIST@@PEAUHINSTANCE__@@KHHK@Z @ 0x18041BCAC (-ImageList_LoadResImage@@YAPEAU_IMAGELIST@@PEAUHINSTANCE__@@KHHK@Z.c)
 *     ?_OnInitDlg@CScopeDialog@@AEAAXXZ @ 0x18042BCA0 (-_OnInitDlg@CScopeDialog@@AEAAXXZ.c)
 *     ?CreateStandardImageList@CRegTreeOptions@@IEAAXXZ @ 0x18043D3F8 (-CreateStandardImageList@CRegTreeOptions@@IEAAXXZ.c)
 *     ?_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z @ 0x1804EA304 (-_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1801977FC (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HIMAGELIST __stdcall ImageList_Create(int cx, int cy, UINT flags, int cInitial, int cGrow)
{
  HIMAGELIST result; // rax

  result = (HIMAGELIST)qword_180742AB0;
  if ( qword_180742AB0 == -1 )
  {
    GetProcFromComCtl32(&qword_180742AB0, "ImageList_Create");
    result = (HIMAGELIST)qword_180742AB0;
  }
  if ( result )
    return (HIMAGELIST)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, int))result)(
                         (unsigned int)cx,
                         (unsigned int)cy,
                         flags,
                         (unsigned int)cInitial,
                         cGrow);
  return result;
}
