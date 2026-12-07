/*
 * XREFs of ?DownloadDeferredPrefetchImages@CConnectedSearchShellService@@UEAAJPEBQEBG_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CopyPrefetchImageUrls@CImpressionData@@AEAAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBQEBG_K@Z
 *     ?_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 */

__int64 __fastcall CConnectedSearchShellService::DownloadDeferredPrefetchImages(
        RTL_SRWLOCK *this,
        const unsigned __int16 *const *a2,
        unsigned __int64 a3)
{
  int ActiveSRVImpressionData; // ebx
  struct CImpressionData *v7; // rbx
  CImpressionData *v8; // rcx
  struct CImpressionData *v10; // [rsp+30h] [rbp+8h] BYREF
  RTL_SRWLOCK *v11; // [rsp+48h] [rbp+20h] BYREF

  v10 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v10);
  ActiveSRVImpressionData = CConnectedSearchShellService::_GetActiveSRVImpressionData(this - 19, &v10);
  if ( ActiveSRVImpressionData >= 0 )
  {
    v7 = v10;
    wil::AcquireSRWLockExclusive(&v11, (RTL_SRWLOCK *)v10 + 2);
    ActiveSRVImpressionData = CImpressionData::_CopyPrefetchImageUrls(
                                v8,
                                (struct CImpressionData *)((char *)v7 + 352),
                                a2,
                                a3);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v11);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v10);
  return (unsigned int)ActiveSRVImpressionData;
}
