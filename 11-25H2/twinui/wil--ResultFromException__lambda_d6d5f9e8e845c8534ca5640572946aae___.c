/*
 * XREFs of wil::ResultFromException__lambda_d6d5f9e8e845c8534ca5640572946aae___ @ 0x18029835C
 * Callers:
 *     ?ResizeSplashScreen@ComponentUIHostedActivationManager@@AEAAJUtagRECT@@@Z @ 0x18029B520 (-ResizeSplashScreen@ComponentUIHostedActivationManager@@AEAAJUtagRECT@@@Z.c)
 * Callees:
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18006FB38 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18008E8E4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?ReconcileVisual@CSplashScreenDCompVisual@SplashScreen@@AEAAXXZ @ 0x1803950B0 (-ReconcileVisual@CSplashScreenDCompVisual@SplashScreen@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::ResultFromException__lambda_d6d5f9e8e845c8534ca5640572946aae___(_QWORD *a1)
{
  __int64 v1; // rdi
  _QWORD *v2; // rbx
  wil *v3; // rcx
  __int64 result; // rax
  RTL_SRWLOCK *v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(*a1 + 368LL);
  v2 = (_QWORD *)a1[1];
  wil::AcquireSRWLockExclusive(&v5, (RTL_SRWLOCK *)(v1 + 160));
  *(_QWORD *)(v1 + 32) = *v2;
  (*(void (__fastcall **)(_QWORD, _QWORD *))(**(_QWORD **)(v1 + 104) + 16LL))(*(_QWORD *)(v1 + 104), v2);
  try
  {
    SplashScreen::CSplashScreenDCompVisual::ReconcileVisual((SplashScreen::CSplashScreenDCompVisual *)v1);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v5);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v3);
  }
  return result;
}
