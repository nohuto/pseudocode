/*
 * XREFs of ??$MakeAndInitialize@VCTemplateCacheEntry@CTemplateDownloader@@V12@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCTemplateCacheEntry@CTemplateDownloader@@AEAPEBG@Z @ 0x1801907C0
 * Callers:
 *     ??$MakeAndInitialize@VCTemplateCacheEntry@CTemplateDownloader@@V12@AEAPEBG@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@@012@AEAPEBG@Z @ 0x18019087C (--$MakeAndInitialize@VCTemplateCacheEntry@CTemplateDownloader@@V12@AEAPEBG@Details@_ea_18019087C.c)
 *     ?DownloadMissingTemplates@CTemplateDownloader@@QEAAJPEBQEBG_K_NPEBG@Z @ 0x180191EBC (-DownloadMissingTemplates@CTemplateDownloader@@QEAAJPEBQEBG_K_NPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18001C10C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800588D0 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??1?$MakeAllocator@V?$SimpleClassFactory@VCAccessibilityDock@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180090658 (--1-$MakeAllocator@V-$SimpleClassFactory@VCAccessibilityDock@@$0A@@WRL@Microsoft@@@Details@WRL@M.c)
 *     ?Attach@?$ComPtr@VCDevicesFlowCF@@@WRL@Microsoft@@QEAAXPEAVCDevicesFlowCF@@@Z @ 0x18010FF90 (-Attach@-$ComPtr@VCDevicesFlowCF@@@WRL@Microsoft@@QEAAXPEAVCDevicesFlowCF@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110F94 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CTemplateCacheEntry@CTemplateDownloader@@QEAA@XZ @ 0x180190C08 (--0CTemplateCacheEntry@CTemplateDownloader@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CTemplateDownloader::CTemplateCacheEntry,CTemplateDownloader::CTemplateCacheEntry,unsigned short const * &>(
        __int64 *a1,
        __int64 *a2)
{
  void *v4; // rax
  int v5; // edi
  __int64 v6; // rax
  __int64 v7; // rbx
  __int64 v8; // rdx
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF
  void *v11; // [rsp+40h] [rbp+18h] BYREF

  *a1 = 0LL;
  v4 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v4;
  if ( v4 )
  {
    v6 = CTemplateDownloader::CTemplateCacheEntry::CTemplateCacheEntry((CTemplateDownloader::CTemplateCacheEntry *)v4);
    v10 = 0LL;
    Microsoft::WRL::ComPtr<CDevicesFlowCF>::Attach(&v10, v6);
    v7 = v10;
    v8 = *a2;
    v11 = 0LL;
    v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           v10 + 16,
           v8,
           0xFFFFFFFFFFFFFFFFuLL);
    if ( v5 >= 0 )
    {
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v10);
      *a1 = v7;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v10);
      v5 = 0;
    }
    else
    {
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v10);
    }
  }
  else
  {
    v5 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>::~MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>(&v11);
  return (unsigned int)v5;
}
