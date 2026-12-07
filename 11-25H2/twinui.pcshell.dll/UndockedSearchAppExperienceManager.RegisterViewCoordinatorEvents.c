/*
 * XREFs of ?RegisterViewCoordinatorEvents@UndockedSearchAppExperienceManager@@AEAAXXZ
 * Callers:
 *     ?ActivateAppAsync@UndockedSearchAppExperienceManager@@AEAAX_NW4ShellExperienceViewFocusOptions@Experience@Shell@Internal@Windows@@AEBUhstring@winrt@@W4SearchAppActivationMode@4UI@WindowsUdk@8@PEBG@Z
 * Callees:
 *     ??$AsWeak@VUndockedSearchAppExperienceManager@@@WRL@Microsoft@@YAJPEAVUndockedSearchAppExperienceManager@@PEAVWeakRef@01@@Z
 *     ??1?$ComPtr@UITileQueryFilter@Tiles@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?HasRegisterViewCoordinatorEvents@UndockedSearchAppExperienceManager@@AEAA_NXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _lambda_4dfc575033c6f4c8e597537c94cc67d9_::_lambda_4dfc575033c6f4c8e597537c94cc67d9_
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_35f8fe4d7127d9ed25e64f2d871c717a___
 */

// Hidden C++ exception states: #wind=1
void __fastcall UndockedSearchAppExperienceManager::RegisterViewCoordinatorEvents(
        UndockedSearchAppExperienceManager *this)
{
  __int64 *v2; // rax
  signed int v3; // eax
  __int64 *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  signed int v7; // ebx
  __int64 v8; // [rsp+20h] [rbp-20h] BYREF
  __int128 v9; // [rsp+28h] [rbp-18h]
  __int64 *v10; // [rsp+58h] [rbp+18h] BYREF
  __int64 v11; // [rsp+60h] [rbp+20h] BYREF

  if ( !UndockedSearchAppExperienceManager::HasRegisterViewCoordinatorEvents((RTL_SRWLOCK *)this) )
  {
    v11 = 0LL;
    LODWORD(v8) = 0;
    v9 = 0LL;
    v10 = &v11;
    v2 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v10);
    v3 = Microsoft::WRL::AsWeak<UndockedSearchAppExperienceManager>((__int64)this, (Microsoft::WRL::Details **)v2);
    winrt::check_hresult((signed int *)&v10, v3, (unsigned int *)&v8);
    v4 = lambda_4dfc575033c6f4c8e597537c94cc67d9_::_lambda_4dfc575033c6f4c8e597537c94cc67d9_(&v8, &v11, (__int64)this);
    v7 = Windows::Internal::ComTaskPool::QueueTask__lambda_35f8fe4d7127d9ed25e64f2d871c717a___(
           v6,
           v5,
           *((_DWORD *)this + 40),
           (volatile signed __int32 *)v4);
    Microsoft::WRL::ComPtr<Windows::Internal::Tiles::ITileQueryFilter>::~ComPtr<Windows::Internal::Tiles::ITileQueryFilter>(&v8);
    LODWORD(v8) = 0;
    v9 = 0LL;
    winrt::check_hresult((signed int *)&v10, v7, (unsigned int *)&v8);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  }
}
