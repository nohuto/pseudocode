/*
 * XREFs of ?DispatchToImmersiveShellThread@?$produce@UImmersiveShellThreadDispatcher@implementation@SnapComponent@Shell@Internal@Windows@winrt@@UIImmersiveShellThreadDispatcher@34567@@impl@winrt@@UEAAHPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     CreationThreadDispatcher::RunAsync__lambda_6016a4952a1cba8173ba454c267c23ee___
 */

__int64 __fastcall winrt::impl::produce<winrt::Windows::Internal::Shell::SnapComponent::implementation::ImmersiveShellThreadDispatcher,winrt::Windows::Internal::Shell::SnapComponent::IImmersiveShellThreadDispatcher>::DispatchToImmersiveShellThread(
        __int64 a1,
        winrt::impl::implements_delegate_base *a2)
{
  __int64 v2; // rax
  volatile int *v3; // rdi
  __int64 v4; // rax
  unsigned int v5; // ebx
  winrt::impl::implements_delegate_base *v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = a1 + 16;
  if ( !a1 )
  {
    v2 = 32LL;
  }
  v3 = *(volatile int **)v2;
  v4 = a1 + 8;
  if ( !a1 )
  {
    v4 = 24LL;
  }
  v5 = *(_DWORD *)v4;
  v7 = a2;
  winrt::Windows::Foundation::IUnknown::add_ref(&v7);
  CreationThreadDispatcher::RunAsync__lambda_6016a4952a1cba8173ba454c267c23ee___(v3, (volatile int *)&v7, v5);
  return 0LL;
}
