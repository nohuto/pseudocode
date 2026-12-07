/*
 * XREFs of ?UpdateLaunchSnappedBehavior@CShellSnapComponent@@AEAAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 * Callers:
 *     ?CreateSnapId@CShellSnapComponent@@UEAAJURect@Foundation@Windows@@PEAH@Z
 *     ?GetAndDeleteSnapId@CShellSnapComponent@@UEAAJHPEAURect@Foundation@Windows@@@Z
 *     ?GetAndDeleteSnapIdForWindow@CShellSnapComponent@@UEAAJH_KPEAURect@Foundation@Windows@@@Z
 *     ?GetAndDeleteSnapLaunchRect@CShellSnapComponent@@UEAAJPEAUHSTRING__@@PEAURect@Foundation@Windows@@@Z
 *     ?RegisterSnapLaunch@CShellSnapComponent@@UEAAJPEAUHSTRING__@@HURect@Foundation@Windows@@@Z
 *     ?RevokeSnapIds@CShellSnapComponent@@AEAAXXZ
 * Callees:
 *     ??$com_weak_query_failfast@PEAVVirtualDesktopSwitcherHost@@@wil@@YA?AV?$com_ptr_t@UIWeakReference@@Uerr_failfast_policy@wil@@@0@$$QEAPEAVVirtualDesktopSwitcherHost@@@Z
 *     ??0resume_apartment_context@impl@winrt@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SnapLauncherAPI@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Cancel@?$consume_Windows_System_Threading_IThreadPoolTimer@UIThreadPoolTimer@Threading@System@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?CreateTimer@ThreadPoolTimer@Threading@System@Windows@winrt@@SA@AEBUTimerElapsedHandler@2345@AEBV?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@@Z
 *     ?TryGetCustomDuration@CShellSnapComponent@@AEAA?AV?$optional@V?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@std@@@std@@PEBG@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_3415c00afb736d6d54203eb8c7c58983_::__lambda_3415c00afb736d6d54203eb8c7c58983_
 */

void __fastcall CShellSnapComponent::UpdateLaunchSnappedBehavior(__int64 a1, __int64 a2)
{
  __int64 *v3; // rsi
  unsigned __int8 v4; // di
  __int64 *v5; // rax
  __int64 v6; // r15
  LPVOID v7; // r14
  _DWORD *v8; // rax
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 CustomDuration; // rax
  __int64 v12; // rax
  __int64 *v13; // rax
  int v14; // eax
  LPVOID v15; // [rsp+20h] [rbp-48h] BYREF
  int v16; // [rsp+28h] [rbp-40h]
  _BYTE v17[16]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v18[2]; // [rsp+40h] [rbp-28h] BYREF
  int v19; // [rsp+50h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+30h]
  __int64 v21; // [rsp+A0h] [rbp+38h] BYREF
  _DWORD *v22; // [rsp+A8h] [rbp+40h] BYREF
  __int64 (__fastcall ***v23)(_QWORD, GUID *, __int64 *); // [rsp+B0h] [rbp+48h] BYREF
  __int64 v24; // [rsp+B8h] [rbp+50h] BYREF

  v22 = (_DWORD *)a2;
  v3 = (__int64 *)(a1 + 1816);
  if ( *(_QWORD *)(a1 + 1816) )
  {
    winrt::impl::consume_Windows_System_Threading_IThreadPoolTimer<winrt::Windows::System::Threading::IThreadPoolTimer>::Cancel((__int64 *)(a1 + 1816));
    v21 = 0LL;
    winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=(v3, &v21);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v21);
  }
  if ( *(_QWORD *)(a1 + 1568)
    || wil::details::FeatureImpl<__WilFeatureTraits_Feature_SnapLauncherAPI>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SnapLauncherAPI>::GetImpl'::`2'::impl)
    && *(_QWORD *)(a1 + 1848) )
  {
    v4 = 1;
    winrt::impl::resume_apartment_context::resume_apartment_context(&v15);
    v23 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))a1;
    v5 = wil::com_weak_query_failfast<VirtualDesktopSwitcherHost *>(&v24, &v23);
    v6 = *v5;
    *v5 = 0LL;
    v7 = v15;
    if ( v15 )
    {
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v15 + 8LL))(v15);
    }
    v8 = operator new(40LL);
    v8[2] = 1;
    v18[0] = 0LL;
    *((_QWORD *)v8 + 2) = v6;
    v18[1] = 0LL;
    *((_QWORD *)v8 + 3) = v7;
    v19 = -1;
    v8[8] = v16;
    _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
    *(_QWORD *)v8 = off_1807D0A80;
    v22 = v8;
    lambda_3415c00afb736d6d54203eb8c7c58983_::__lambda_3415c00afb736d6d54203eb8c7c58983_(v18);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v24);
    CustomDuration = CShellSnapComponent::TryGetCustomDuration(v9, (__int64)v17, v10);
    if ( *(_BYTE *)(CustomDuration + 8) )
    {
      v12 = *(_QWORD *)CustomDuration;
    }
    else
    {
      v12 = 30000LL;
    }
    v21 = 10000 * v12;
    v13 = winrt::Windows::System::Threading::ThreadPoolTimer::CreateTimer((__int64 *)&v23, (__int64 *)&v22, &v21);
    winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=(v3, v13);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v23);
    if ( v22 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v22);
    }
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v15);
  }
  else
  {
    v4 = 0;
  }
  if ( v4 != *(_BYTE *)(a1 + 1808) )
  {
    v14 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 432) + 56LL))(
            *(_QWORD *)(a1 + 432),
            32LL,
            32 * (unsigned int)v4);
    if ( v14 >= 0 )
    {
      *(_BYTE *)(a1 + 1808) = v4;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1814LL,
        (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
        (const char *)(unsigned int)v14);
    }
  }
}
