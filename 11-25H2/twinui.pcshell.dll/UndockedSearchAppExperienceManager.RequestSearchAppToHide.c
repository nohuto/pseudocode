/*
 * XREFs of ?RequestSearchAppToHide@UndockedSearchAppExperienceManager@@AEAAXXZ
 * Callers:
 *     ?Hide@UndockedSearchAppExperienceManager@@UEAAJXZ
 * Callees:
 *     ??$AsWeak@VUndockedSearchAppExperienceManager@@@WRL@Microsoft@@YAJPEAVUndockedSearchAppExperienceManager@@PEAVWeakRef@01@@Z
 *     ??1?$ComPtr@UITileQueryFilter@Tiles@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _lambda_4dfc575033c6f4c8e597537c94cc67d9_::_lambda_4dfc575033c6f4c8e597537c94cc67d9_
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_4dfc575033c6f4c8e597537c94cc67d9___
 */

// Hidden C++ exception states: #wind=1
void __fastcall UndockedSearchAppExperienceManager::RequestSearchAppToHide(UndockedSearchAppExperienceManager *this)
{
  __int64 *v2; // rax
  signed int v3; // eax
  __int64 *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // [rsp+20h] [rbp-20h] BYREF
  __int128 v8; // [rsp+28h] [rbp-18h]
  __int64 *v9; // [rsp+50h] [rbp+10h] BYREF
  __int64 v10; // [rsp+58h] [rbp+18h] BYREF

  v10 = 0LL;
  LODWORD(v7) = 0;
  v8 = 0LL;
  v9 = &v10;
  v2 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v9);
  v3 = Microsoft::WRL::AsWeak<UndockedSearchAppExperienceManager>((__int64)this, (Microsoft::WRL::Details **)v2);
  winrt::check_hresult((signed int *)&v9, v3, (unsigned int *)&v7);
  v4 = lambda_4dfc575033c6f4c8e597537c94cc67d9_::_lambda_4dfc575033c6f4c8e597537c94cc67d9_(&v7, &v10, (__int64)this);
  LODWORD(this) = Windows::Internal::ComTaskPool::QueueTask__lambda_4dfc575033c6f4c8e597537c94cc67d9___(
                    v6,
                    v5,
                    *((_DWORD *)this + 40),
                    (volatile signed __int32 *)v4);
  Microsoft::WRL::ComPtr<Windows::Internal::Tiles::ITileQueryFilter>::~ComPtr<Windows::Internal::Tiles::ITileQueryFilter>(&v7);
  LODWORD(v7) = 0;
  v8 = 0LL;
  winrt::check_hresult((signed int *)&v9, (signed int)this, (unsigned int *)&v7);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
}
