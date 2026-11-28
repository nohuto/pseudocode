/*
 * XREFs of ??0ShellBindContextHelper@wil@@QEAA@PEAUIBindCtx@@@Z @ 0x180020604
 * Callers:
 *     ?CreateViewObject@LibraryQueryFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18015E300 (-CreateViewObject@LibraryQueryFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetCapacity@CFileSystemDriveProps@@UEAAJPEA_K0@Z @ 0x180310880 (-GetCapacity@CFileSystemDriveProps@@UEAAJPEA_K0@Z.c)
 *     ?GetContextForReadDeleteSharing@CRichPreviewBackgroundThreadData@@AEAAJPEAPEAUIBindCtx@@@Z @ 0x1804915BC (-GetContextForReadDeleteSharing@CRichPreviewBackgroundThreadData@@AEAAJPEAPEAUIBindCtx@@@Z.c)
 *     _anonymous_namespace_::GetTargetItem @ 0x1805A9BD8 (_anonymous_namespace_--GetTargetItem.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

LPBC *__fastcall wil::ShellBindContextHelper::ShellBindContextHelper(LPBC *ppbc, struct IBindCtx *a2)
{
  *ppbc = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppbc);
  CreateBindCtx(0, ppbc);
  return ppbc;
}
