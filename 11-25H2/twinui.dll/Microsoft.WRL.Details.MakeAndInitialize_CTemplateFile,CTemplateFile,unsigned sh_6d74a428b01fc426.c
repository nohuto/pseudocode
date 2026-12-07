/*
 * XREFs of ??$MakeAndInitialize@VCTemplateFile@@V1@AEAY0BAE@GAEAU_FILETIME@@@Details@WRL@Microsoft@@YAJPEAPEAVCTemplateFile@@AEAY0BAE@GAEAU_FILETIME@@@Z
 * Callers:
 *     ?_CleanupDownloadedTemplates@CTemplateDownloader@@AEAAXXZ
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$MakeAllocator@V?$SimpleClassFactory@VCAccessibilityDock@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CTemplateFile,CTemplateFile,unsigned short (&)[260],_FILETIME &>(
        __int64 *a1,
        __int64 a2,
        _QWORD *a3)
{
  _QWORD *v6; // rax
  __int64 v7; // rdi
  int v8; // ebx
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF
  void *v11; // [rsp+58h] [rbp+20h] BYREF

  *a1 = 0LL;
  v6 = operator new(48LL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v6;
  v7 = (__int64)v6;
  if ( v6 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>(v6);
    v11 = 0LL;
    v10 = v7;
    *(_QWORD *)v7 = &CTemplateFile::`vftable';
    *(_QWORD *)(v7 + 16) = 0LL;
    *(_QWORD *)(v7 + 24) = 0LL;
    *(_QWORD *)(v7 + 32) = 0LL;
    *(_QWORD *)(v7 + 40) = *a3;
    v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (LPVOID *)(v7 + 16),
           a2,
           0xFFFFFFFFFFFFFFFFuLL);
    if ( v8 >= 0 )
    {
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v10);
      *a1 = v7;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v10);
      v8 = 0;
    }
    else
    {
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v10);
    }
  }
  else
  {
    v8 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>::~MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>(&v11);
  return (unsigned int)v8;
}
