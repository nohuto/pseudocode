/*
 * XREFs of ?ReloadFileSourceWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x180598D10
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CFileSource@@QEAAKXZ @ 0x1801011F0 (-Release@CFileSource@@QEAAKXZ.c)
 *     ?GetFileSource@CSlideshowSettings@@QEBAPEAVCFileSource@@XZ @ 0x18010139C (-GetFileSource@CSlideshowSettings@@QEBAPEAVCFileSource@@XZ.c)
 *     ?s_GetCurrentWallpaper@CSlideshow@@SAJPEAGK@Z @ 0x180101ACC (-s_GetCurrentWallpaper@CSlideshow@@SAJPEAGK@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ??$SafeRelease@VCWallpaperCollection@@@@YAXPEAPEAVCWallpaperCollection@@@Z @ 0x180598184 (--$SafeRelease@VCWallpaperCollection@@@@YAXPEAPEAVCWallpaperCollection@@@Z.c)
 *     McTemplateU0zqqq_EtwEventWriteTransfer @ 0x180599B10 (McTemplateU0zqqq_EtwEventWriteTransfer.c)
 *     ??$SafeRelease@V?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@@@YAXPEAPEAV?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@@Z @ 0x180599BFC (--$SafeRelease@V-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@@@YAXPEAPEAV-$CRef.c)
 */

__int64 __fastcall CSlideshowWorker::ReloadFileSourceWorkItem(CSlideshowWorker *this, unsigned int *a2, char a3)
{
  struct CFileSource *FileSource; // rax
  int v7; // edx
  int v8; // ecx
  CFileSource *v9; // rbp
  WCHAR pszPath[264]; // [rsp+30h] [rbp-238h] BYREF

  *a2 = 0;
  FileSource = CSlideshowSettings::GetFileSource((CSlideshowWorker *)((char *)this + 16));
  v9 = FileSource;
  if ( FileSource )
  {
    SafeRelease<CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>>((char *)FileSource + 24);
    SafeRelease<CWallpaperCollection>((CWallpaperCollection **)this + 75);
    _InterlockedExchange((volatile __int32 *)this + 2, 0);
    memset_0(pszPath, 0, 0x208uLL);
    if ( CSlideshow::s_GetCurrentWallpaper((char *)pszPath) < 0 || !PathFileExistsW(pszPath) )
      *a2 = 10;
    CFileSource::Release(v9);
  }
  else
  {
    _InterlockedExchange((volatile __int32 *)this + 2, 0);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0zqqq_EtwEventWriteTransfer(
      v8,
      v7,
      (unsigned int)L"CSlideshowWorker::ReloadFileSourceWorkItem",
      0,
      *a2,
      a3);
  return 0LL;
}
