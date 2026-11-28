/*
 * XREFs of ??$MakeAndInitialize@VCFileUpdateRequest@@V1@AEAVWeakRef@WRL@Microsoft@@AEAW4LOCAL_FILE_UPDATE_DISPOSITION@@AEAPEAUIStorageFile@Storage@Windows@@@Details@WRL@Microsoft@@YAJPEAPEAVCFileUpdateRequest@@AEAVWeakRef@12@AEAW4LOCAL_FILE_UPDATE_DISPOSITION@@AEAPEAUIStorageFile@Storage@Windows@@@Z @ 0x1802A4A50
 * Callers:
 *     ?OnUpdateRequested@CCachedFileUpdaterUI@@UEAAJPEAUIStorageFile@Storage@Windows@@@Z @ 0x1802A62B0 (-OnUpdateRequested@CCachedFileUpdaterUI@@UEAAJPEAUIStorageFile@Storage@Windows@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18001C11C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800220F4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110CB4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InternalAddRef@?$ComPtr@VCFileUpdateRequest@@@WRL@Microsoft@@IEBAXXZ @ 0x18024B1D4 (-InternalAddRef@-$ComPtr@VCFileUpdateRequest@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0CFileUpdateRequest@@QEAA@XZ @ 0x1802A51B8 (--0CFileUpdateRequest@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCFileUpdateRequest@@@WRL@Microsoft@@IEAAKXZ @ 0x1802A60AC (-InternalRelease@-$ComPtr@VCFileUpdateRequest@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RuntimeClassInitialize@CFileUpdateRequest@@QEAAJVWeakRef@WRL@Microsoft@@W4LOCAL_FILE_UPDATE_DISPOSITION@@PEAUIStorageFile@Storage@Windows@@@Z @ 0x1802A67D4 (-RuntimeClassInitialize@CFileUpdateRequest@@QEAAJVWeakRef@WRL@Microsoft@@W4LOCAL_FILE_UPDATE_DIS.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CFileUpdateRequest,CFileUpdateRequest,Microsoft::WRL::WeakRef &,enum LOCAL_FILE_UPDATE_DISPOSITION &,Windows::Storage::IStorageFile * &>(
        CFileUpdateRequest **a1,
        __int64 *a2,
        unsigned int *a3,
        __int64 *a4)
{
  void *v8; // rax
  int v9; // ebx
  CFileUpdateRequest *updated; // rbp
  __int64 v11; // rbx
  unsigned int v12; // edi
  CFileUpdateRequest *v14; // [rsp+20h] [rbp-28h] BYREF
  void *v15; // [rsp+28h] [rbp-20h] BYREF
  __int64 v16; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v8 = operator new(0x88uLL, (const struct std::nothrow_t *)&std::nothrow);
  v15 = v8;
  v16 = (__int64)v8;
  if ( v8 )
  {
    updated = CFileUpdateRequest::CFileUpdateRequest((CFileUpdateRequest *)v8);
    v14 = updated;
    v15 = 0LL;
    v11 = *a4;
    v12 = *a3;
    v16 = *a2;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v16);
    v9 = CFileUpdateRequest::RuntimeClassInitialize(updated, &v16, v12, v11, updated, 0LL);
    if ( v9 >= 0 )
    {
      Microsoft::WRL::ComPtr<CFileUpdateRequest>::InternalAddRef((__int64 *)&v14);
      *a1 = updated;
      Microsoft::WRL::ComPtr<CFileUpdateRequest>::InternalRelease(&v14);
      v9 = 0;
    }
    else
    {
      Microsoft::WRL::ComPtr<CFileUpdateRequest>::InternalRelease(&v14);
    }
  }
  else
  {
    v9 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v15);
  return (unsigned int)v9;
}
