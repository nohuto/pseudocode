/*
 * XREFs of ?_OnMessageHandler@CortanaSharedExperienceManager@@AEAAJI_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$InvokeDelegates@V_lambda_00e6cb6656eddfd32f7e15e711c38956_@@U?$ITypedEventHandler@PEAVCortanaExperienceManager@Experience@Shell@Internal@Windows@@H@Foundation@Windows@@@?$InvokeTraits@$01@WRL@Microsoft@@SAJV_lambda_00e6cb6656eddfd32f7e15e711c38956_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@U?$ITypedEventHandler@PEAVCortanaExperienceManager@Experience@Shell@Internal@Windows@@H@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@12@@Z
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ?_OnDeferredSuspensionTimer@CortanaSharedExperienceManager@@AEAAJXZ
 *     ?_ResetActivationTimeoutPolicy@CortanaSharedExperienceManager@@AEAAJXZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?InternalRelease@?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CortanaSharedExperienceManager::_OnMessageHandler(
        RTL_SRWLOCK *this,
        int a2,
        CortanaSharedExperienceManager *a3,
        int a4)
{
  volatile signed __int32 **v4; // rbx
  volatile signed __int32 *v6[2]; // [rsp+20h] [rbp-30h] BYREF
  RTL_SRWLOCK *v7[2]; // [rsp+30h] [rbp-20h] BYREF
  RTL_SRWLOCK *v8; // [rsp+40h] [rbp-10h] BYREF
  int v9; // [rsp+68h] [rbp+18h] BYREF

  if ( a2 )
  {
    if ( a2 == LODWORD(this[56].Ptr) )
    {
      CortanaSharedExperienceManager::_ResetActivationTimeoutPolicy((CortanaSharedExperienceManager *)this);
    }
    else if ( a2 == LODWORD(this[58].Ptr) )
    {
      CortanaSharedExperienceManager::_OnDeferredSuspensionTimer((CortanaSharedExperienceManager *)this);
    }
  }
  else if ( a3 == (CortanaSharedExperienceManager *)this )
  {
    v4 = (volatile signed __int32 **)&this[39];
    v9 = a4;
    v8 = this;
    v6[0] = 0LL;
    wil::AcquireSRWLockExclusive(v7, this + 40);
    Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(v6, v4);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v7);
    if ( v6[0] )
    {
      v7[0] = (RTL_SRWLOCK *)&v8;
      v7[1] = (RTL_SRWLOCK *)&v9;
      Microsoft::WRL::InvokeTraits<2>::InvokeDelegates<_lambda_00e6cb6656eddfd32f7e15e711c38956_,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::CortanaExperienceManager *,int>>(
        v7,
        (__int64)v6[0],
        (RTL_SRWLOCK *)v4);
    }
    Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::InternalRelease(v6);
  }
  return 0LL;
}
