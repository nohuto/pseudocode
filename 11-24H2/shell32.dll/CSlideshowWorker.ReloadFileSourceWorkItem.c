/*
 * XREFs of ?ReloadFileSourceWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@V?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@@@YAXPEAPEAV?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@@Z
 *     ??$SafeRelease@VCWallpaperCollection@@@@YAXPEAPEAVCWallpaperCollection@@@Z
 *     ?GetFileSource@CSlideshowSettings@@QEBAPEAVCFileSource@@XZ
 *     ?Release@CFileSource@@QEAAKXZ
 *     ?s_GetCurrentWallpaper@CSlideshow@@SAJPEAGK@Z
 *     __security_check_cookie
 *     McTemplateU0zqqq_EtwEventWriteTransfer
 *     memset_0
 */

__int64 __fastcall CSlideshowWorker::ReloadFileSourceWorkItem(CSlideshowWorker *this, unsigned int *a2, char a3)
{
  struct CFileSource *FileSource; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  CFileSource *v9; // rbp
  WCHAR pszPath[264]; // [rsp+30h] [rbp-238h] BYREF

  *a2 = 0;
  FileSource = CSlideshowSettings::GetFileSource((CSlideshowWorker *)((char *)this + 16));
  v9 = FileSource;
  if ( FileSource )
  {
    SafeRelease<CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>>((volatile signed __int32 **)FileSource + 3);
    SafeRelease<CWallpaperCollection>((CWallpaperCollection **)this + 75);
    _InterlockedExchange((volatile __int32 *)this + 2, 0);
    memset_0(pszPath, 0, 0x208uLL);
    if ( CSlideshow::s_GetCurrentWallpaper((char *)pszPath) < 0 || !PathFileExistsW(pszPath) )
    {
      *a2 = 10;
    }
    CFileSource::Release(v9);
  }
  else
  {
    _InterlockedExchange((volatile __int32 *)this + 2, 0);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McTemplateU0zqqq_EtwEventWriteTransfer(v8, v7, L"CSlideshowWorker::ReloadFileSourceWorkItem", 0, *a2, a3);
  }
  return 0LL;
}
