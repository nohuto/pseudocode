/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_030fbe7db36651955e73d30c4f56a899___::Run @ 0x18018B7D0
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180047520 (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180049CC0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18006FB28 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18008E8D4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??$InvokeDelegates@V_lambda_b67dfb3b7eb9416405382b8b79c5a836_@@UISettingChangedEventHandler@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SAJV_lambda_b67dfb3b7eb9416405382b8b79c5a836_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@UISettingChangedEventHandler@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z @ 0x18017E210 (--$InvokeDelegates@V_lambda_b67dfb3b7eb9416405382b8b79c5a836_@@UISettingChangedEventHandler@@@-$.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_030fbe7db36651955e73d30c4f56a899___::Run(
        __int64 a1)
{
  int v1; // eax
  __int64 v2; // rdi
  unsigned int *v3[3]; // [rsp+20h] [rbp-18h] BYREF
  int v4; // [rsp+50h] [rbp+18h] BYREF
  int v5; // [rsp+58h] [rbp+20h] BYREF
  volatile signed __int32 *v6; // [rsp+60h] [rbp+28h] BYREF
  RTL_SRWLOCK *v7; // [rsp+68h] [rbp+30h] BYREF

  v1 = *(_DWORD *)(a1 + 28);
  v2 = *(_QWORD *)(a1 + 16);
  v6 = 0LL;
  v5 = v1;
  v4 = *(_DWORD *)(a1 + 24);
  wil::AcquireSRWLockExclusive(&v7, (RTL_SRWLOCK *)(v2 + 672));
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(
    &v6,
    (volatile signed __int32 **)(v2 + 664));
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v7);
  if ( v6 )
  {
    v3[0] = (unsigned int *)&v4;
    v3[1] = (unsigned int *)&v5;
    Microsoft::WRL::InvokeTraits<-2>::InvokeDelegates<_lambda_b67dfb3b7eb9416405382b8b79c5a836_,ISettingChangedEventHandler>(
      v3,
      v6,
      v2 + 664);
    if ( v6 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v6);
  }
}
