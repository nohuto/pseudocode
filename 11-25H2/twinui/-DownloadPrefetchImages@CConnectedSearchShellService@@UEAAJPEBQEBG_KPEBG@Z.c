/*
 * XREFs of ?DownloadPrefetchImages@CConnectedSearchShellService@@UEAAJPEBQEBG_KPEBG@Z @ 0x1801843F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E148 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18006FB38 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18008E8E4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z @ 0x18018CFA8 (-_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z.c)
 *     ?GetImpressionGuid@CImpressionData@@QEAAJPEAPEAG@Z @ 0x1801A020C (-GetImpressionGuid@CImpressionData@@QEAAJPEAPEAG@Z.c)
 *     ?_CopyPrefetchImageUrls@CImpressionData@@AEAAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBQEBG_K@Z @ 0x1801A06A4 (-_CopyPrefetchImageUrls@CImpressionData@@AEAAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBQ.c)
 */

__int64 __fastcall CConnectedSearchShellService::DownloadPrefetchImages(
        CConnectedSearchShellService *this,
        const unsigned __int16 *const *a2,
        unsigned __int64 a3,
        const WCHAR *a4)
{
  int ActiveSRVImpressionData; // edi
  struct CImpressionData *v9; // rbx
  __int64 v10; // rdx
  const WCHAR *v11; // rcx
  int v12; // r9d
  CImpressionData *v13; // rcx
  RTL_SRWLOCK *v15; // [rsp+30h] [rbp-20h] BYREF
  LPCWCH lpString1; // [rsp+38h] [rbp-18h] BYREF
  __int64 v17; // [rsp+40h] [rbp-10h]
  __int64 v18; // [rsp+48h] [rbp-8h]
  struct CImpressionData *v19; // [rsp+80h] [rbp+30h] BYREF

  v19 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
  ActiveSRVImpressionData = CConnectedSearchShellService::_GetActiveSRVImpressionData(
                              (CConnectedSearchShellService *)((char *)this - 152),
                              &v19);
  if ( ActiveSRVImpressionData >= 0 )
  {
    lpString1 = 0LL;
    v17 = 0LL;
    v18 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
    v9 = v19;
    v17 = -1LL;
    v18 = -1LL;
    ActiveSRVImpressionData = CImpressionData::GetImpressionGuid(v19, (unsigned __int16 **)&lpString1);
    if ( ActiveSRVImpressionData >= 0 )
    {
      LODWORD(v10) = v17;
      v11 = &pszDefault;
      v12 = -(a4 != 0LL);
      if ( !a4 )
        a4 = &pszDefault;
      if ( v17 == -1 )
      {
        if ( lpString1 )
        {
          v10 = -1LL;
          do
            ++v10;
          while ( lpString1[v10] );
        }
        else
        {
          LODWORD(v10) = 0;
        }
      }
      if ( lpString1 )
        v11 = lpString1;
      if ( CompareStringOrdinal(v11, v10, a4, v12, 0) == 2 )
      {
        wil::AcquireSRWLockExclusive(&v15, (RTL_SRWLOCK *)v9 + 2);
        ActiveSRVImpressionData = CImpressionData::_CopyPrefetchImageUrls(
                                    v13,
                                    (struct CImpressionData *)((char *)v9 + 320),
                                    a2,
                                    a3);
        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v15);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
  return (unsigned int)ActiveSRVImpressionData;
}
