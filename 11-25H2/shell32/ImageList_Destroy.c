/*
 * XREFs of ImageList_Destroy @ 0x180069FD8
 * Callers:
 *     ?_ReloadImages@CRatingsControl@@AEAAJXZ @ 0x18005661C (-_ReloadImages@CRatingsControl@@AEAAJXZ.c)
 *     ?_ClearValues@CIconListControl@@AEAAXXZ @ 0x1800684E0 (-_ClearValues@CIconListControl@@AEAAXXZ.c)
 *     ?LoadImagelists@CIconListControl@@AEAAJXZ @ 0x180069388 (-LoadImagelists@CIconListControl@@AEAAJXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_IMAGELIST@@P6AHPEAU1@@Z$1?ImageList_Destroy@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_IMAGELIST@@@Z @ 0x180069F70 (-reset@-$unique_storage@U-$resource_policy@PEAU_IMAGELIST@@P6AHPEAU1@@Z$1-ImageList_Destroy@@YAH.c)
 *     ?DestroyImagelists@CIconListControl@@AEAAXXZ @ 0x18006B0E8 (-DestroyImagelists@CIconListControl@@AEAAXXZ.c)
 *     CreateBitmapFromIcon @ 0x1800A08B4 (CreateBitmapFromIcon.c)
 *     ??1CIconListControl@@EEAA@XZ @ 0x1801163A0 (--1CIconListControl@@EEAA@XZ.c)
 *     ?SetupPinnedImageList@CProperTreeHost@@AEAAJPEAUHWND__@@@Z @ 0x18013CFF4 (-SetupPinnedImageList@CProperTreeHost@@AEAAJPEAUHWND__@@@Z.c)
 *     ?EnsureImageList@CPinPropertyControl@@AEAAJXZ @ 0x1801BA7A4 (-EnsureImageList@CPinPropertyControl@@AEAAJXZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_IMAGELIST@@P6AHPEAU1@@Z$1?ImageList_Destroy@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1801CA2A8 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_IMAGELIST@@P6AHPEAU1@@Z$1-ImageList_.c)
 *     ??1CViewSlider@@UEAA@XZ @ 0x180367C08 (--1CViewSlider@@UEAA@XZ.c)
 *     ??1CBooleanCheckMarkControl@@EEAA@XZ @ 0x18041489C (--1CBooleanCheckMarkControl@@EEAA@XZ.c)
 *     ??1CRatingsControl@@EEAA@XZ @ 0x180423838 (--1CRatingsControl@@EEAA@XZ.c)
 *     ?ImageList_LoadMirroredResImage@@YAPEAU_IMAGELIST@@PEAUHINSTANCE__@@KHHKIPEBII@Z @ 0x180423FFC (-ImageList_LoadMirroredResImage@@YAPEAU_IMAGELIST@@PEAUHINSTANCE__@@KHHKIPEBII@Z.c)
 *     ?ImageList_LoadResImage@@YAPEAU_IMAGELIST@@PEAUHINSTANCE__@@KHHK@Z @ 0x18042412C (-ImageList_LoadResImage@@YAPEAU_IMAGELIST@@PEAUHINSTANCE__@@KHHK@Z.c)
 *     ??1CScopeDialog@@AEAA@XZ @ 0x18042FCEC (--1CScopeDialog@@AEAA@XZ.c)
 *     ?_OnInitDlg@CScopeDialog@@AEAAXXZ @ 0x180434120 (-_OnInitDlg@CScopeDialog@@AEAAXXZ.c)
 *     ?InitTree@CRegTreeOptions@@UEAAJPEAUHWND__@@PEAUHKEY__@@PEBD2@Z @ 0x180449840 (-InitTree@CRegTreeOptions@@UEAAJPEAUHWND__@@PEAUHKEY__@@PEBD2@Z.c)
 *     ?OnDPIChanged@CRegTreeOptions@@IEAAXXZ @ 0x180449C68 (-OnDPIChanged@CRegTreeOptions@@IEAAXXZ.c)
 *     ?Release@CRegTreeOptions@@UEAAKXZ @ 0x180449D90 (-Release@CRegTreeOptions@@UEAAKXZ.c)
 *     ??1CFolderMenu@@EEAA@XZ @ 0x180453634 (--1CFolderMenu@@EEAA@XZ.c)
 *     ??1CPinPropertyControl@@UEAA@XZ @ 0x18046349C (--1CPinPropertyControl@@UEAA@XZ.c)
 *     ?_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z @ 0x1804794FC (-_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z.c)
 *     ?_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z @ 0x1804F6F04 (-_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x180190E5C (_GetProcFromComCtl32.c)
 */

BOOL __stdcall ImageList_Destroy(HIMAGELIST himl)
{
  __int64 (__fastcall *v1)(HIMAGELIST); // rax

  v1 = (__int64 (__fastcall *)(HIMAGELIST))qword_18075DBA8;
  if ( qword_18075DBA8 == -1 )
  {
    GetProcFromComCtl32(&qword_18075DBA8, "ImageList_Destroy");
    v1 = (__int64 (__fastcall *)(HIMAGELIST))qword_18075DBA8;
  }
  if ( v1 )
    LODWORD(v1) = v1(himl);
  return (int)v1;
}
