/*
 * XREFs of _lambda_cc708b2031fbe19c678f700dbb4ef07b_::_lambda_cc708b2031fbe19c678f700dbb4ef07b__0
 * Callers:
 *     ?Activate@UndockedSearchAppExperienceManager@@AEAAXAEBUSearchAppActivatedEventArgs@Shell@UI@WindowsUdk@winrt@@_NG@Z
 * Callees:
 *     ??0?$ActivityBase@VSearchAppLauncherLogging@@$00$0A@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_cc708b2031fbe19c678f700dbb4ef07b_::_lambda_cc708b2031fbe19c678f700dbb4ef07b__0(
        __int64 a1,
        _WORD *a2,
        __int64 a3,
        const struct winrt::hstring *a4,
        _BYTE *a5,
        _QWORD *a6,
        _BYTE *a7,
        __int64 *a8,
        __int64 a9)
{
  __int64 v11; // rcx

  *(_WORD *)a1 = *a2;
  wil::ActivityBase<SearchAppLauncherLogging,1,0,5,33554432,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SearchAppLauncherLogging,1,0,5,33554432,_TlgReflectorTag_Param0IsProviderType>(
    a1 + 8,
    a3);
  *(_QWORD *)(a1 + 8) = &SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_ActivateSearch::`vftable';
  winrt::hstring::hstring((winrt::hstring *)(a1 + 344), a4);
  *(_BYTE *)(a1 + 352) = *a5;
  *(_QWORD *)(a1 + 360) = *a6;
  winrt::Windows::Foundation::IUnknown::add_ref((winrt::impl::implements_delegate_base **)(a1 + 360));
  *(_BYTE *)(a1 + 368) = *a7;
  v11 = *a8;
  *(_QWORD *)(a1 + 376) = *a8;
  if ( v11 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
  }
  *(_QWORD *)(a1 + 384) = a9;
  return a1;
}
