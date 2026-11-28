/*
 * XREFs of PrivacyFlyoutHelper::_TryAcquireLockAndExecuteOrRunLater__lambda_b2f6fcc786b41e2b75e40243883e93c6___ @ 0x18035E53C
 * Callers:
 *     ?OnDesktopVisibilityChanged@PrivacyFlyoutHelper@@UEAAJPEAUIImmersiveMonitor@@H@Z @ 0x18035EBA0 (-OnDesktopVisibilityChanged@PrivacyFlyoutHelper@@UEAAJPEAUIImmersiveMonitor@@H@Z.c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800138B0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180050770 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18008E8D4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ @ 0x1800948B4 (-InternalRelease@-$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c6645da0c52969c293bc56868c86ae79_____lambda_c6645da0c52969c293bc56868c86ae79___ @ 0x18035E2A0 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_c6645da0c5296.c)
 *     _lambda_b2f6fcc786b41e2b75e40243883e93c6_::operator() @ 0x18035E794 (_lambda_b2f6fcc786b41e2b75e40243883e93c6_--operator().c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall PrivacyFlyoutHelper::_TryAcquireLockAndExecuteOrRunLater__lambda_b2f6fcc786b41e2b75e40243883e93c6___(
        __int64 a1,
        __int128 *a2)
{
  volatile int *v4; // rdx
  Microsoft::WRL::Details *v5; // rcx
  unsigned int v6; // edi
  volatile signed __int32 **v7; // rax
  volatile signed __int32 *v8; // rbx
  volatile signed __int32 *v9; // rcx
  int v10; // edi
  __int64 v12; // [rsp+30h] [rbp-20h] BYREF
  __int128 v13; // [rsp+38h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  volatile signed __int32 *v15; // [rsp+70h] [rbp+20h] BYREF
  __int64 v16; // [rsp+80h] [rbp+30h] BYREF
  RTL_SRWLOCK *v17; // [rsp+88h] [rbp+38h] BYREF

  v17 = (RTL_SRWLOCK *)((a1 + 88) & -(__int64)(TryAcquireSRWLockExclusive((PSRWLOCK)(a1 + 88)) != 0));
  if ( v17 )
  {
    lambda_b2f6fcc786b41e2b75e40243883e93c6_::operator()(a2);
LABEL_14:
    v10 = 0;
    goto LABEL_15;
  }
  v16 = a1;
  v5 = (Microsoft::WRL::Details *)(a1 + 60);
  if ( a1 )
    Microsoft::WRL::Details::SafeUnknownIncrementReference(v5, v4);
  v12 = a1;
  if ( a1 )
    Microsoft::WRL::Details::SafeUnknownIncrementReference(v5, v4);
  v13 = *a2;
  v6 = *(_DWORD *)(a1 + 184);
  v7 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c6645da0c52969c293bc56868c86ae79_____lambda_c6645da0c52969c293bc56868c86ae79___(
         &v15,
         (__int64)&v12);
  v8 = *v7;
  *v7 = 0LL;
  v9 = v15;
  if ( v15 )
  {
    v15 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v9);
  }
  v10 = SHTaskPoolQueueTask(3LL, 2LL, v6);
  if ( v8 )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
  Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease(&v12);
  if ( v10 >= 0 )
  {
    Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease(&v16);
    goto LABEL_14;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x17B,
    (__int64)"shell\\twinui\\tdbn\\lib\\privacyflyouthelper.cpp",
    (const char *)(unsigned int)v10);
  Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease(&v16);
LABEL_15:
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v17);
  return (unsigned int)v10;
}
