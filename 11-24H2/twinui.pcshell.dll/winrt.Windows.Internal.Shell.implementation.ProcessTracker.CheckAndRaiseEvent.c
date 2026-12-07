/*
 * XREFs of ?CheckAndRaiseEvent@ProcessTracker@implementation@Shell@Internal@Windows@winrt@@AEAAXI@Z
 * Callers:
 *     ?ProcessEndedCallback@ProcessTracker@implementation@Shell@Internal@Windows@winrt@@SAXPEAXE@Z
 * Callees:
 *     ??$?RH@?$_Uhash_compare@HU?$hash@H@std@@U?$equal_to@H@2@@std@@QEBA_KAEBH@Z
 *     ??$?RUProcessTracker@implementation@Shell@Internal@Windows@winrt@@I@?$event@U?$EventHandler@I@Foundation@Windows@winrt@@@winrt@@QEAAXAEBUProcessTracker@implementation@Shell@Internal@Windows@1@AEBI@Z
 *     ??$_Freenode@V?$allocator@U?$_List_node@U?$pair@$$CBIV?$unique_ptr@UProcessInfo@ProcessTracker@implementation@Shell@Internal@Windows@winrt@@U?$default_delete@UProcessInfo@ProcessTracker@implementation@Shell@Internal@Windows@winrt@@@std@@@std@@@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@$$CBIV?$unique_ptr@UProcessInfo@ProcessTracker@implementation@Shell@Internal@Windows@winrt@@U?$default_delete@UProcessInfo@ProcessTracker@implementation@Shell@Internal@Windows@winrt@@@std@@@std@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CBIV?$unique_ptr@UProcessInfo@ProcessTracker@implementation@Shell@Internal@Windows@winrt@@U?$default_delete@UProcessInfo@ProcessTracker@implementation@Shell@Internal@Windows@winrt@@@std@@@std@@@std@@PEAX@std@@@1@PEAU01@@Z
 *     ??$find@X@?$_Hash@V?$_Umap_traits@IV?$unique_ptr@UProcessInfo@ProcessTracker@implementation@Shell@Internal@Windows@winrt@@U?$default_delete@UProcessInfo@ProcessTracker@implementation@Shell@Internal@Windows@winrt@@@std@@@std@@V?$_Uhash_compare@IU?$hash@I@std@@U?$equal_to@I@2@@2@V?$allocator@U?$pair@$$CBIV?$unique_ptr@UProcessInfo@ProcessTracker@implementation@Shell@Internal@Windows@winrt@@U?$default_delete@UProcessInfo@ProcessTracker@implementation@Shell@Internal@Windows@winrt@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIV?$unique_ptr@UProcessInfo@ProcessTracker@implementation@Shell@Internal@Windows@winrt@@U?$default_delete@UProcessInfo@ProcessTracker@implementation@Shell@Internal@Windows@winrt@@@std@@@std@@@std@@@std@@@std@@@1@AEBI@Z
 *     ??$ProviderProcessTrackingStopped@AEAIIPEBG@CloudPCTelemetry@@SAXAEAI$$QEAI$$QEAPEBG@Z
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?GetCorrelationId@RemoteSystemDataModel@implementation@Shell@Internal@Windows@winrt@@SA?AUhstring@6@AEBU76@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_BlackScreen_Bugfixes@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

void __fastcall winrt::Windows::Internal::Shell::implementation::ProcessTracker::CheckAndRaiseEvent(
        RTL_SRWLOCK *this,
        int a2,
        __int64 a3,
        __int64 a4)
{
  char v5; // di
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 *v8; // r10
  __int64 v9; // r11
  _QWORD *Ptr; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  winrt::hstring *CorrelationId; // rax
  RTL_SRWLOCK *v14[2]; // [rsp+20h] [rbp-10h] BYREF
  PVOID v15; // [rsp+50h] [rbp+20h] BYREF
  int v16; // [rsp+58h] [rbp+28h] BYREF
  const WCHAR *v17; // [rsp+60h] [rbp+30h] BYREF
  volatile signed __int32 *v18; // [rsp+68h] [rbp+38h] BYREF

  v16 = a2;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Boot_BlackScreen_Bugfixes>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_W365Boot_BlackScreen_Bugfixes>::GetImpl'::`2'::impl,
    1u,
    0,
    a4);
  v5 = 0;
  wil::AcquireSRWLockExclusive(v14, this + 3);
  std::_Hash<std::_Umap_traits<unsigned int,std::unique_ptr<winrt::Windows::Internal::Shell::implementation::ProcessTracker::ProcessInfo>,std::_Uhash_compare<unsigned int,std::hash<unsigned int>,std::equal_to<unsigned int>>,std::allocator<std::pair<unsigned int const,std::unique_ptr<winrt::Windows::Internal::Shell::implementation::ProcessTracker::ProcessInfo>>>,0>>::find<void>(
    &this[4].Ptr,
    &v15,
    (__int64)&v16);
  if ( v15 != this[5].Ptr )
  {
    v7 = std::_Uhash_compare<int,std::hash<int>,std::equal_to<int>>::operator()<int>(v6, (__int64)v15 + 16);
    Ptr = this[7].Ptr;
    v11 = 2 * ((__int64)this[10].Ptr & v7);
    if ( (__int64 *)Ptr[2 * ((__int64)this[10].Ptr & v7) + 1] == v8 )
    {
      if ( (__int64 *)Ptr[2 * ((__int64)this[10].Ptr & v7)] == v8 )
      {
        Ptr[2 * ((__int64)this[10].Ptr & v7)] = v9;
      }
      else
      {
        v9 = v8[1];
      }
      Ptr[v11 + 1] = v9;
    }
    else if ( (__int64 *)Ptr[2 * ((__int64)this[10].Ptr & v7)] == v8 )
    {
      Ptr[2 * ((__int64)this[10].Ptr & v7)] = *v8;
    }
    v12 = *v8;
    --this[6].Ptr;
    *(_QWORD *)v8[1] = v12;
    *(_QWORD *)(v12 + 8) = v8[1];
    std::_List_node<std::pair<unsigned int const,std::unique_ptr<winrt::Windows::Internal::Shell::implementation::ProcessTracker::ProcessInfo>>,void *>::_Freenode<std::allocator<std::_List_node<std::pair<unsigned int const,std::unique_ptr<winrt::Windows::Internal::Shell::implementation::ProcessTracker::ProcessInfo>>,void *>>>(
      v12,
      (void ***)v8);
    CorrelationId = winrt::Windows::Internal::Shell::implementation::RemoteSystemDataModel::GetCorrelationId(
                      (winrt::hstring *)&v18,
                      &c_bootSystemId);
    v17 = winrt::hstring::c_str(CorrelationId);
    LODWORD(v15) = this[6].Ptr;
    CloudPCTelemetry::ProviderProcessTrackingStopped<unsigned int &,unsigned int,unsigned short const *>(
      &v16,
      (int *)&v15,
      &v17);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v18);
    v5 = 1;
  }
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(v14);
  if ( v5 )
  {
    winrt::event<winrt::Windows::Foundation::EventHandler<unsigned int>>::operator()<winrt::Windows::Internal::Shell::implementation::ProcessTracker,unsigned int>(
      this + 12,
      (__int64)this,
      (unsigned int *)&v16);
  }
}
