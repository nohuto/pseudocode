/*
 * XREFs of ?RegisterSnapLaunch@CShellSnapComponent@@UEAAJPEAUHSTRING__@@HURect@Foundation@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Try_emplace@AEBUhstring@winrt@@$$V@?$_Hash@V?$_Umap_traits@Uhstring@winrt@@USnapLaunchData@CShellSnapComponent@@V?$_Uhash_compare@Uhstring@winrt@@U?$hash@Uhstring@winrt@@@std@@U?$equal_to@Uhstring@winrt@@@4@@std@@V?$allocator@U?$pair@$$CBUhstring@winrt@@USnapLaunchData@CShellSnapComponent@@@std@@@6@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_List_node@U?$pair@$$CBUhstring@winrt@@USnapLaunchData@CShellSnapComponent@@@std@@PEAX@std@@_N@1@AEBUhstring@winrt@@@Z
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??4hstring@winrt@@QEAAAEAU01@AEBU01@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SnapLauncherAPI@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?UpdateLaunchSnappedBehavior@CShellSnapComponent@@AEAAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CShellSnapComponent::RegisterSnapLaunch(__int64 a1, __int64 a2, int a3, float *a4)
{
  int v7; // r14d
  int v8; // r15d
  int v9; // r12d
  int v10; // edi
  _DWORD *v11; // rax
  __int64 v12; // rdx
  const char *v13; // r9
  __int64 result; // rax
  volatile signed __int32 *v15; // [rsp+20h] [rbp-38h] BYREF
  RTL_SRWLOCK *v16; // [rsp+28h] [rbp-30h] BYREF
  _BYTE v17[40]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v19; // [rsp+68h] [rbp+10h] BYREF

  v19 = a2;
  try
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_SnapLauncherAPI>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SnapLauncherAPI>::GetImpl'::`2'::impl);
    v15 = 0LL;
    winrt::hstring::operator=(&v15, &v19);
    wil::AcquireSRWLockExclusive(&v16, (RTL_SRWLOCK *)(a1 + 1408));
    v7 = (int)(float)(a4[1] + a4[3]);
    v8 = (int)(float)(*a4 + a4[2]);
    v9 = (int)a4[1];
    v10 = (int)*a4;
    v11 = *(_DWORD **)std::_Hash<std::_Umap_traits<winrt::hstring,CShellSnapComponent::SnapLaunchData,std::_Uhash_compare<winrt::hstring,std::hash<winrt::hstring>,std::equal_to<winrt::hstring>>,std::allocator<std::pair<winrt::hstring const,CShellSnapComponent::SnapLaunchData>>,0>>::_Try_emplace<winrt::hstring const &,>(
                        (float *)(a1 + 1704),
                        (__int64)v17,
                        (__int64 *)&v15);
    v11[6] = v10;
    v11[7] = v9;
    v11[8] = v8;
    v11[9] = v7;
    v11[10] = a3;
    CShellSnapComponent::UpdateLaunchSnappedBehavior(a1 - 128, v12);
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v16);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v15);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x402,
                           (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
                           v13);
  }
  return result;
}
