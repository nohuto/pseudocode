/*
 * XREFs of ?OnFocusNavigate@CortanaExperienceManagerNotification@@UEAAXW4FocusNavigateDirection@Experience@Shell@Internal@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$InvokeDelegates@V_lambda_2f963be1c3fb5a89ebf2e6ce82752b08_@@U?$ITypedEventHandler@PEAVCortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUIFocusNavigateEventArgs@2345@@Foundation@Windows@@@?$InvokeTraits@$01@WRL@Microsoft@@SAJV_lambda_2f963be1c3fb5a89ebf2e6ce82752b08_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@U?$ITypedEventHandler@PEAVCortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUIFocusNavigateEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@12@@Z
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ?_CanNotify@CortanaExperienceManagerNotification@@AEAA_NXZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?InternalRelease@?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIFocusNavigateEventArgs@Experience@Shell@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Microsoft::WRL::Details::Make__SearchAppExperienceManagerNotification::OnFocusNavigate_::_2_::CFocusNavigateEventArgs_enum_Windows::Internal::Shell::Experience::FocusNavigateDirection_&_
 */

// Hidden C++ exception states: #wind=1
char __fastcall CortanaExperienceManagerNotification::OnFocusNavigate(__int64 a1, int a2)
{
  char result; // al
  __int64 *v4; // rax
  __int64 v5; // rbx
  __int64 v6; // rcx
  RTL_SRWLOCK *v7; // rax
  volatile signed __int32 **v8; // rdi
  RTL_SRWLOCK *v9; // [rsp+20h] [rbp-20h] BYREF
  __int64 v10; // [rsp+28h] [rbp-18h] BYREF
  _QWORD v11[2]; // [rsp+30h] [rbp-10h] BYREF
  volatile signed __int32 *v12; // [rsp+60h] [rbp+20h] BYREF
  int v13; // [rsp+68h] [rbp+28h] BYREF
  __int64 v14; // [rsp+70h] [rbp+30h] BYREF
  RTL_SRWLOCK *v15; // [rsp+78h] [rbp+38h] BYREF

  v13 = a2;
  result = CortanaExperienceManagerNotification::_CanNotify((CortanaExperienceManagerNotification *)(a1 - 8));
  if ( result )
  {
    v4 = Microsoft::WRL::Details::Make__SearchAppExperienceManagerNotification::OnFocusNavigate_::_2_::CFocusNavigateEventArgs_enum_Windows::Internal::Shell::Experience::FocusNavigateDirection___(
           &v14,
           &v13);
    v5 = *v4;
    *v4 = 0LL;
    v6 = v14;
    if ( v14 )
    {
      v14 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Shell::Experience::IFocusNavigateEventArgs>::Release(v6);
    }
    v7 = *(RTL_SRWLOCK **)(a1 + 48);
    v8 = (volatile signed __int32 **)&v7[24];
    v10 = v5;
    v9 = v7;
    v12 = 0LL;
    wil::AcquireSRWLockExclusive(&v15, v7 + 25);
    Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(&v12, v8);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v15);
    if ( v12 )
    {
      v11[0] = &v9;
      v11[1] = &v10;
      Microsoft::WRL::InvokeTraits<2>::InvokeDelegates<_lambda_2f963be1c3fb5a89ebf2e6ce82752b08_,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::CortanaExperienceManager *,Windows::Internal::Shell::Experience::IFocusNavigateEventArgs *>>(
        v11,
        (__int64)v12,
        (RTL_SRWLOCK *)v8);
    }
    result = Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::InternalRelease(&v12);
    if ( v5 )
    {
      return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  return result;
}
