/*
 * XREFs of _anonymous_namespace_::AccountStatusMonitor::OnTokerBrokerStateChanged @ 0x1805D6F78
 * Callers:
 *     wistd::__function::__func__lambda_a433f33956f4c75a0926cd731c8831f3__void___cdecl(void)_::operator() @ 0x1805CE910 (wistd--__function--__func__lambda_a433f33956f4c75a0926cd731c8831f3__void___cdecl(void)_--operato.c)
 *     _anonymous_namespace_::AccountStatusMonitor::Start @ 0x1805D7B14 (_anonymous_namespace_--AccountStatusMonitor--Start.c)
 * Callees:
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x18006BBE4 (--1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180094D0C (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z @ 0x1800E0AA8 (--4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18012B9A8 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?AccountStatusMonitorOnTokerBrokerStateChanged@FileExplorerTelemetry@@SAXXZ @ 0x1805CEAAC (-AccountStatusMonitorOnTokerBrokerStateChanged@FileExplorerTelemetry@@SAXXZ.c)
 *     _anonymous_namespace_::AccountStatusMonitor::UpdateAccountStatusAsync @ 0x1805D8F3C (_anonymous_namespace_--AccountStatusMonitor--UpdateAccountStatusAsync.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall anonymous_namespace_::AccountStatusMonitor::OnTokerBrokerStateChanged(__int64 a1)
{
  __int64 *updated; // rax
  char v3; // [rsp+30h] [rbp+8h] BYREF
  RTL_SRWLOCK *v4; // [rsp+38h] [rbp+10h] BYREF

  FileExplorerTelemetry::AccountStatusMonitorOnTokerBrokerStateChanged(a1);
  wil::AcquireSRWLockExclusive(&v4, (RTL_SRWLOCK *)(a1 + 24));
  *(_BYTE *)(a1 + 48) = 1;
  if ( !*(_QWORD *)(a1 + 56) )
  {
    updated = (__int64 *)anonymous_namespace_::AccountStatusMonitor::UpdateAccountStatusAsync(a1, &v3);
    winrt::Windows::Foundation::IUnknown::operator=((__int64 *)(a1 + 56), updated);
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v3);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v4);
}
