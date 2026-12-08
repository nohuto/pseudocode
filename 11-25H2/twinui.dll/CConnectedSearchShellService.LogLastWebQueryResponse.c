/*
 * XREFs of ?LogLastWebQueryResponse@CConnectedSearchShellService@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z
 *     ?_IsOnlyWhitespace@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBA_NXZ
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z
 *     ?ResultFromKnownLastError@@YAJXZ
 *     __security_check_cookie
 */

__int64 __fastcall CConnectedSearchShellService::LogLastWebQueryResponse(RTL_SRWLOCK *this)
{
  int ActiveSRVImpressionData; // ebx
  struct CImpressionData *v3; // rbx
  bool v4; // zf
  char v5; // al
  IStream *pstm; // [rsp+30h] [rbp-D0h] BYREF
  struct CImpressionData *v8; // [rsp+38h] [rbp-C8h] BYREF
  void *pv; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v10; // [rsp+48h] [rbp-B8h]
  __int64 v11; // [rsp+50h] [rbp-B0h]
  WCHAR Buffer[264]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR TempFileName[264]; // [rsp+270h] [rbp+170h] BYREF

  v8 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v8);
  ActiveSRVImpressionData = CConnectedSearchShellService::_GetActiveSRVImpressionData(this - 13, &v8);
  if ( ActiveSRVImpressionData >= 0 )
  {
    pv = 0LL;
    v10 = 0LL;
    v11 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pv);
    v3 = v8;
    pv = 0LL;
    v10 = -1LL;
    v11 = -1LL;
    Microsoft::WRL::Wrappers::SRWLock::LockShared((RTL_SRWLOCK **)&pstm, (RTL_SRWLOCK *)v8 + 2);
    ActiveSRVImpressionData = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
                                (RTL_SRWLOCK *)v3 + 34,
                                &pv);
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock((RTL_SRWLOCK **)&pstm);
    if ( ActiveSRVImpressionData >= 0 )
    {
      if ( !pv
        || !*(_WORD *)pv
        || (v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsOnlyWhitespace(&pv) == 0,
            v5 = 0,
            !v4) )
      {
        v5 = 1;
      }
      if ( !v5 )
      {
        if ( GetTempPathW(0x104u, Buffer)
          || (ActiveSRVImpressionData = ResultFromKnownLastError(), ActiveSRVImpressionData >= 0) )
        {
          if ( GetTempFileNameW(Buffer, L"ConnectedSearch", 0, TempFileName)
            || (ActiveSRVImpressionData = ResultFromKnownLastError(), ActiveSRVImpressionData >= 0) )
          {
            pstm = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pstm);
            ActiveSRVImpressionData = SHCreateStreamOnFileEx(TempFileName, 1u, 0x80u, 0, 0LL, &pstm);
            if ( ActiveSRVImpressionData >= 0 )
            {
              Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&pv);
              ActiveSRVImpressionData = IStream_Write(pstm, pv, 2 * v10);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pstm);
          }
        }
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pv);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v8);
  return (unsigned int)ActiveSRVImpressionData;
}
