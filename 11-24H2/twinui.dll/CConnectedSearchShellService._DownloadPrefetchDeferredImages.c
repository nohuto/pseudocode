/*
 * XREFs of ?_DownloadPrefetchDeferredImages@CConnectedSearchShellService@@AEAAJXZ
 * Callers:
 *     ?LogPerfImagesComplete@CConnectedSearchShellService@@UEAAJXZ
 *     ?LogPerfRenderComplete@CConnectedSearchShellService@@UEAAJXZ
 * Callees:
 *     ??1?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper@@@@QEAA@XZ
 *     ?_EnsureImageDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ
 *     ?_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?PrefetchDeferredImages@CImageDownloader@@QEAAJPEBQEBG_K@Z
 */

__int64 __fastcall CConnectedSearchShellService::_DownloadPrefetchDeferredImages(CConnectedSearchShellService *this)
{
  int ActiveSRVImpressionData; // edi
  struct CImpressionData *v3; // rbx
  __int64 v4; // rax
  const unsigned __int16 *const *v5; // r15
  unsigned __int64 v6; // r14
  __int64 v7; // rax
  _QWORD v9[4]; // [rsp+20h] [rbp-20h] BYREF
  struct CImpressionData *v10; // [rsp+78h] [rbp+38h] BYREF
  RTL_SRWLOCK *v11; // [rsp+80h] [rbp+40h] BYREF

  ActiveSRVImpressionData = CConnectedSearchShellService::_EnsureImageDownloaderInitialized((RTL_SRWLOCK *)this);
  if ( ActiveSRVImpressionData >= 0 )
  {
    v10 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v10);
    ActiveSRVImpressionData = CConnectedSearchShellService::_GetActiveSRVImpressionData((RTL_SRWLOCK *)this, &v10);
    if ( ActiveSRVImpressionData >= 0 )
    {
      v3 = v10;
      wil::AcquireSRWLockExclusive(&v11, (RTL_SRWLOCK *)v10 + 2);
      v4 = *((_QWORD *)v3 + 46);
      v5 = (const unsigned __int16 *const *)*((_QWORD *)v3 + 44);
      v6 = *((_QWORD *)v3 + 45);
      *((_QWORD *)v3 + 44) = 0LL;
      *((_QWORD *)v3 + 46) = 0LL;
      *((_QWORD *)v3 + 45) = 0LL;
      v9[2] = v4;
      v7 = *((_QWORD *)v3 + 47);
      *((_QWORD *)v3 + 47) = 0LL;
      v9[3] = v7;
      v9[0] = v5;
      v9[1] = v6;
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v11);
      if ( v6 )
      {
        ActiveSRVImpressionData = CImageDownloader::PrefetchDeferredImages(*((CImageDownloader **)this + 91), v5, v6);
      }
      CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper>::~CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper>(v9);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v10);
  }
  return (unsigned int)ActiveSRVImpressionData;
}
