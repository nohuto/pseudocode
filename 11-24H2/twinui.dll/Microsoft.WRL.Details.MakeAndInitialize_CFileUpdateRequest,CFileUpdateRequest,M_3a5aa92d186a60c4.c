/*
 * XREFs of ??$MakeAndInitialize@VCFileUpdateRequest@@V1@AEAVWeakRef@WRL@Microsoft@@AEAW4LOCAL_FILE_UPDATE_DISPOSITION@@AEAPEAUIStorageFile@Storage@Windows@@@Details@WRL@Microsoft@@YAJPEAPEAVCFileUpdateRequest@@AEAVWeakRef@12@AEAW4LOCAL_FILE_UPDATE_DISPOSITION@@AEAPEAUIStorageFile@Storage@Windows@@@Z
 * Callers:
 *     ?OnUpdateRequested@CCachedFileUpdaterUI@@UEAAJPEAUIStorageFile@Storage@Windows@@@Z
 * Callees:
 *     ??0CFileUpdateRequest@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalAddRef@?$ComPtr@VCFileUpdateRequest@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@VCFileUpdateRequest@@@WRL@Microsoft@@IEAAKXZ
 *     ?RuntimeClassInitialize@CFileUpdateRequest@@QEAAJVWeakRef@WRL@Microsoft@@W4LOCAL_FILE_UPDATE_DISPOSITION@@PEAUIStorageFile@Storage@Windows@@@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CFileUpdateRequest,CFileUpdateRequest,Microsoft::WRL::WeakRef &,enum LOCAL_FILE_UPDATE_DISPOSITION &,Windows::Storage::IStorageFile * &>(
        CFileUpdateRequest **a1,
        __int64 *a2,
        int *a3,
        __int64 *a4)
{
  void *v8; // rax
  int v9; // ebx
  CFileUpdateRequest *updated; // rbp
  __int64 v11; // rbx
  int v12; // edi
  CFileUpdateRequest *v14; // [rsp+20h] [rbp-28h] BYREF
  void *v15; // [rsp+28h] [rbp-20h] BYREF
  __int64 v16; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v8 = operator new(136LL, (const struct std::nothrow_t *)&std::nothrow);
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
    v9 = CFileUpdateRequest::RuntimeClassInitialize((__int64)updated, &v16, v12, v11);
    if ( v9 >= 0 )
    {
      Microsoft::WRL::ComPtr<CFileUpdateRequest>::InternalAddRef((__int64 *)&v14);
      *a1 = updated;
      Microsoft::WRL::ComPtr<CFileUpdateRequest>::InternalRelease((__int64 *)&v14);
      v9 = 0;
    }
    else
    {
      Microsoft::WRL::ComPtr<CFileUpdateRequest>::InternalRelease((__int64 *)&v14);
    }
  }
  else
  {
    v9 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v15);
  return (unsigned int)v9;
}
