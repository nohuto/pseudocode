/*
 * XREFs of ?ViewVirtualDesktopChanged@VirtualDesktop@@UEAAJPEAUIApplicationView@@@Z
 * Callers:
 *     ??R_lambda_1a746a469b397f96443d5d0dd1083225_@@QEBA@XZ
 * Callees:
 *     ??$InvokeDelegates@V_lambda_57dacf7fd65ae5979a4de013971663d7_@@U?$ITypedEventHandler@PEAUIVirtualDesktop@Multitasking@ComposableShell@Internal@Windows@@W4VirtualDesktopProperty@2345@@Foundation@Windows@@@?$InvokeTraits@$01@WRL@Microsoft@@SAJV_lambda_57dacf7fd65ae5979a4de013971663d7_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@U?$ITypedEventHandler@PEAUIVirtualDesktop@Multitasking@ComposableShell@Internal@Windows@@W4VirtualDesktopProperty@2345@@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@12@@Z
 *     ?InternalRelease@?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@IEAAKXZ
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall VirtualDesktop::ViewVirtualDesktopChanged(RTL_SRWLOCK *this, struct IApplicationView *a2)
{
  RTL_SRWLOCK *v2; // r14
  volatile int *v3; // rbx
  RTL_SRWLOCK *v4; // rsi
  volatile int *v5; // rdx
  volatile int *v6; // rdi
  volatile signed __int32 *v7; // r8
  volatile signed __int32 *v9; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v10[5]; // [rsp+30h] [rbp-28h] BYREF
  int v11; // [rsp+60h] [rbp+8h] BYREF
  volatile signed __int32 *v12; // [rsp+70h] [rbp+18h] BYREF
  RTL_SRWLOCK *v13; // [rsp+78h] [rbp+20h] BYREF

  v2 = this + 8;
  v11 = 3;
  v13 = this - 3;
  v10[0] = &v13;
  v10[1] = &v11;
  v3 = 0LL;
  v12 = 0LL;
  v4 = this + 9;
  AcquireSRWLockExclusive(this + 9);
  v6 = 0LL;
  if ( v2->Ptr )
  {
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)((char *)v2->Ptr + 12), v5);
    v3 = v7;
    v9 = 0LL;
    v12 = v7;
    Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::InternalRelease(&v9);
    v6 = v3;
  }
  if ( v4 )
  {
    ReleaseSRWLockExclusive(v4);
  }
  if ( v6 )
  {
    Microsoft::WRL::InvokeTraits<2>::InvokeDelegates<_lambda_57dacf7fd65ae5979a4de013971663d7_,Windows::Foundation::ITypedEventHandler<Windows::Internal::ComposableShell::Multitasking::IVirtualDesktop *,enum Windows::Internal::ComposableShell::Multitasking::VirtualDesktopProperty>>(
      v10,
      v3,
      v2);
  }
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::InternalRelease(&v12);
  return 0LL;
}
