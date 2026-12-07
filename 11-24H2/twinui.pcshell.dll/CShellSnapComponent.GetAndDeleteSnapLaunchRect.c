/*
 * XREFs of ?GetAndDeleteSnapLaunchRect@CShellSnapComponent@@UEAAJPEAUHSTRING__@@PEAURect@Foundation@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$erase@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUhstring@winrt@@USnapLaunchData@CShellSnapComponent@@@std@@@std@@@std@@@std@@$0A@@?$_Hash@V?$_Umap_traits@Uhstring@winrt@@USnapLaunchData@CShellSnapComponent@@V?$_Uhash_compare@Uhstring@winrt@@U?$hash@Uhstring@winrt@@@std@@U?$equal_to@Uhstring@winrt@@@4@@std@@V?$allocator@U?$pair@$$CBUhstring@winrt@@USnapLaunchData@CShellSnapComponent@@@std@@@6@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUhstring@winrt@@USnapLaunchData@CShellSnapComponent@@@std@@@std@@@std@@@1@V21@@Z
 *     ??$find@X@?$_Hash@V?$_Umap_traits@Uhstring@winrt@@USnapLaunchData@CShellSnapComponent@@V?$_Uhash_compare@Uhstring@winrt@@U?$hash@Uhstring@winrt@@@std@@U?$equal_to@Uhstring@winrt@@@4@@std@@V?$allocator@U?$pair@$$CBUhstring@winrt@@USnapLaunchData@CShellSnapComponent@@@std@@@6@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUhstring@winrt@@USnapLaunchData@CShellSnapComponent@@@std@@@std@@@std@@@1@AEBUhstring@winrt@@@Z
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??4hstring@winrt@@QEAAAEAU01@AEBU01@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SnapLauncherAPI@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?UpdateLaunchSnappedBehavior@CShellSnapComponent@@AEAAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CShellSnapComponent::GetAndDeleteSnapLaunchRect(
        RTL_SRWLOCK *this,
        RTL_SRWLOCK *a2,
        struct Windows::Foundation::Rect *a3)
{
  __int64 v5; // r8
  const char *v6; // r9
  __int64 result; // rax
  int v8; // edx
  int v9; // r10d
  int v10; // eax
  int v11; // r9d
  __int64 v12; // r9
  __int64 v13; // rdx
  volatile signed __int32 *v14; // [rsp+20h] [rbp-38h] BYREF
  RTL_SRWLOCK *v15; // [rsp+28h] [rbp-30h] BYREF
  _QWORD v16[5]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v15 = a2;
  try
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_SnapLauncherAPI>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SnapLauncherAPI>::GetImpl'::`2'::impl);
    v14 = 0LL;
    winrt::hstring::operator=(&v14, (__int64 *)&v15);
    wil::AcquireSRWLockExclusive(&v15, this + 176);
    std::_Hash<std::_Umap_traits<winrt::hstring,CShellSnapComponent::SnapLaunchData,std::_Uhash_compare<winrt::hstring,std::hash<winrt::hstring>,std::equal_to<winrt::hstring>>,std::allocator<std::pair<winrt::hstring const,CShellSnapComponent::SnapLaunchData>>,0>>::find<void>(
      &this[213].Ptr,
      v16,
      (__int64 *)&v14);
    v5 = v16[0];
    if ( (PVOID)v16[0] == this[214].Ptr )
    {
      CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v15);
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v14);
      result = 2147943568LL;
    }
    else
    {
      v8 = *(_DWORD *)(v16[0] + 24LL);
      v9 = *(_DWORD *)(v16[0] + 28LL);
      v10 = *(_DWORD *)(v16[0] + 32LL);
      v11 = *(_DWORD *)(v16[0] + 36LL);
      *(float *)a3 = (float)v8;
      *((float *)a3 + 1) = (float)v9;
      *((float *)a3 + 2) = (float)(v10 - v8);
      v12 = (unsigned int)(v11 - v9);
      *((float *)a3 + 3) = (float)(int)v12;
      std::_Hash<std::_Umap_traits<winrt::hstring,CShellSnapComponent::SnapLaunchData,std::_Uhash_compare<winrt::hstring,std::hash<winrt::hstring>,std::equal_to<winrt::hstring>>,std::allocator<std::pair<winrt::hstring const,CShellSnapComponent::SnapLaunchData>>,0>>::erase<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<winrt::hstring const,CShellSnapComponent::SnapLaunchData>>>>,0>(
        &this[213].Ptr,
        v16,
        v5,
        v12);
      CShellSnapComponent::UpdateLaunchSnappedBehavior((__int64)&this[-16], v13);
      CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v15);
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v14);
      result = 0LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x41A,
                           (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
                           v6);
  }
  return result;
}
