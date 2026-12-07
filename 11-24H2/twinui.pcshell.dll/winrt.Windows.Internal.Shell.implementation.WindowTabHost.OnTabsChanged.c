/*
 * XREFs of ?OnTabsChanged@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@AEAAXAEBUWindowTabDataModel@3UI@456@AEBUWindowTabDataModelTabsChangedEventArgs@38456@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?at@?$unordered_map@_KUWindowData@implementation@Shell@Internal@Windows@winrt@@U?$hash@_K@std@@U?$equal_to@_K@8@V?$allocator@U?$pair@$$CB_KUWindowData@implementation@Shell@Internal@Windows@winrt@@@std@@@8@@std@@QEAAAEAUWindowData@implementation@Shell@Internal@Windows@winrt@@AEB_K@Z
 *     ?GetPendingTabChanges@WindowData@implementation@Shell@Internal@Windows@winrt@@QEAAXAEAV?$vector@Uguid@winrt@@V?$allocator@Uguid@winrt@@@std@@@std@@0@Z
 *     ?InstallType@?$consume_Windows_ApplicationModel_Store_Preview_InstallControl_IAppInstallItem@UIAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?RemoveWindowTabDataModel@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@AEAAX_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WTMPublic@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?SyncAllAppWindows@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@AEAA_KXZ
 *     ?SyncGlobalTabOrder@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@AEAAX_KAEBV?$vector@Uguid@winrt@@V?$allocator@Uguid@winrt@@@std@@@std@@1@Z
 */

// Hidden C++ exception states: #wind=5
void __fastcall winrt::Windows::Internal::Shell::implementation::WindowTabHost::OnTabsChanged(
        RTL_SRWLOCK *this,
        const struct winrt::Windows::Internal::UI::Shell::WindowTabDataModel *a2,
        const struct winrt::Windows::Internal::UI::Shell::WindowTabDataModelTabsChangedEventArgs *a3)
{
  __int64 v4; // r12
  __int64 v5; // rcx
  unsigned __int64 i; // rdx
  __int64 v7; // rdx
  _QWORD *Ptr; // r8
  _QWORD *v9; // rax
  _QWORD *v10; // rcx
  RTL_SRWLOCK *v11; // rax
  unsigned __int64 v12; // r14
  void *v13; // rdi
  __int64 v14; // r15
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r9
  __int128 v20; // [rsp+28h] [rbp-38h] BYREF
  __int64 v21; // [rsp+38h] [rbp-28h]
  __int128 v22; // [rsp+40h] [rbp-20h] BYREF
  __int64 v23; // [rsp+50h] [rbp-10h]
  RTL_SRWLOCK *v24; // [rsp+90h] [rbp+30h] BYREF
  __int64 v25; // [rsp+A8h] [rbp+48h]

  v4 = (unsigned int)winrt::impl::consume_Windows_ApplicationModel_Store_Preview_InstallControl_IAppInstallItem<winrt::Windows::ApplicationModel::Store::Preview::InstallControl::IAppInstallItem>::InstallType((__int64 *)a2);
  v24 = (RTL_SRWLOCK *)v4;
  AcquireSRWLockShared(this + 77);
  v5 = 0xCBF29CE484222325uLL;
  for ( i = 0LL; i < 8; ++i )
  {
    v5 = 0x100000001B3LL * (*((unsigned __int8 *)&v24 + i) ^ (unsigned __int64)v5);
  }
  v7 = 2 * (v5 & (__int64)this[84].Ptr);
  Ptr = this[81].Ptr;
  v9 = (_QWORD *)Ptr[2 * (v5 & (__int64)this[84].Ptr) + 1];
  v10 = this[79].Ptr;
  if ( v9 == v10 )
  {
LABEL_7:
    v9 = 0LL;
  }
  else
  {
    while ( v4 != v9[2] )
    {
      if ( v9 == (_QWORD *)Ptr[v7] )
      {
        goto LABEL_7;
      }
      v9 = (_QWORD *)v9[1];
    }
  }
  if ( !v9 )
  {
    v9 = this[79].Ptr;
  }
  if ( v9 == v10 )
  {
    if ( this != (RTL_SRWLOCK *)-616LL )
    {
      ReleaseSRWLockShared(this + 77);
    }
  }
  else
  {
    if ( this != (RTL_SRWLOCK *)-616LL )
    {
      ReleaseSRWLockShared(this + 77);
    }
    v25 = *(_QWORD *)(std::unordered_map<unsigned __int64,winrt::Windows::Internal::Shell::implementation::WindowData>::at(
                        &this[78].Ptr,
                        (__int64 *)&v24)
                    + 184);
    v22 = 0LL;
    v23 = 0LL;
    v20 = 0LL;
    v21 = 0LL;
    AcquireSRWLockShared(this + 77);
    v11 = (RTL_SRWLOCK *)std::unordered_map<unsigned __int64,winrt::Windows::Internal::Shell::implementation::WindowData>::at(
                           &this[78].Ptr,
                           (__int64 *)&v24);
    winrt::Windows::Internal::Shell::implementation::WindowData::GetPendingTabChanges(v11, (__int64)&v22, (__int64)&v20);
    if ( this != (RTL_SRWLOCK *)-616LL )
    {
      ReleaseSRWLockShared(this + 77);
    }
    winrt::Windows::Internal::Shell::implementation::WindowTabHost::SyncGlobalTabOrder(
      this,
      v4,
      (__int64 *)&v22,
      &v20,
      &this[77]);
    v12 = (__int64)(*((_QWORD *)&v20 + 1) - v20) >> 4;
    v13 = (void *)v22;
    v14 = (__int64)(*((_QWORD *)&v22 + 1) - v22) >> 4;
    if ( v12 >= v14 + v25 )
    {
      wil::AcquireSRWLockExclusive(&v24, this + 77);
      winrt::Windows::Internal::Shell::implementation::WindowTabHost::RemoveWindowTabDataModel(
        (winrt::Windows::Internal::Shell::implementation::WindowTabHost *)this,
        v4);
      CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v24);
    }
    if ( v14 + v12 )
    {
      AcquireSRWLockShared(this + 77);
      v24 = this + 77;
      LOBYTE(v15) = 3;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_WTMPublic>::ReportUsage(
        (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WTMPublic>::GetImpl'::`2'::impl,
        1u,
        v15,
        v16);
      winrt::Windows::Internal::Shell::implementation::WindowTabHost::SyncAllAppWindows(
        (winrt::Windows::Internal::Shell::implementation::WindowTabHost *)this,
        v17,
        v18,
        v19);
      if ( this != (RTL_SRWLOCK *)-616LL )
      {
        ReleaseSRWLockShared(this + 77);
      }
    }
    if ( (_QWORD)v20 )
    {
      std::_Deallocate<16,0>((void *)v20, (const struct std::nothrow_t *)((v21 - v20) & 0xFFFFFFFFFFFFFFF0uLL));
    }
    if ( v13 )
    {
      std::_Deallocate<16,0>(v13, (const struct std::nothrow_t *)((v23 - (_QWORD)v13) & 0xFFFFFFFFFFFFFFF0uLL));
    }
  }
}
