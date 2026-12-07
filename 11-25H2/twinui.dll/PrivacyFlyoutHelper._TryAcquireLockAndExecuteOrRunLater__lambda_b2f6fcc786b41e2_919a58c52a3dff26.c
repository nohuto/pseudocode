/*
 * XREFs of PrivacyFlyoutHelper::_TryAcquireLockAndExecuteOrRunLater__lambda_b2f6fcc786b41e2b75e40243883e93c6___
 * Callers:
 *     ?OnDesktopVisibilityChanged@PrivacyFlyoutHelper@@UEAAJPEAUIImmersiveMonitor@@H@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_b2f6fcc786b41e2b75e40243883e93c6_::operator()
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c6645da0c52969c293bc56868c86ae79_____lambda_c6645da0c52969c293bc56868c86ae79___
 */

__int64 __fastcall PrivacyFlyoutHelper::_TryAcquireLockAndExecuteOrRunLater__lambda_b2f6fcc786b41e2b75e40243883e93c6___(
        __int64 a1,
        __int128 *a2)
{
  volatile int *v4; // rdx
  Microsoft::WRL::Details *v5; // rcx
  unsigned int v6; // edi
  volatile signed __int32 **v7; // rax
  __int64 v8; // rbx
  volatile signed __int32 *v9; // rcx
  int v10; // edi
  volatile signed __int32 *v12; // [rsp+30h] [rbp-20h] BYREF
  __int128 v13; // [rsp+38h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  volatile signed __int32 *v15; // [rsp+70h] [rbp+20h] BYREF
  volatile signed __int32 *v16; // [rsp+80h] [rbp+30h] BYREF
  RTL_SRWLOCK *v17; // [rsp+88h] [rbp+38h] BYREF

  v17 = (RTL_SRWLOCK *)((a1 + 88) & -(__int64)(TryAcquireSRWLockExclusive((PSRWLOCK)(a1 + 88)) != 0));
  if ( v17 )
  {
    lambda_b2f6fcc786b41e2b75e40243883e93c6_::operator()((__int64)a2);
LABEL_14:
    v10 = 0;
    goto LABEL_15;
  }
  v16 = (volatile signed __int32 *)a1;
  v5 = (Microsoft::WRL::Details *)(a1 + 60);
  if ( a1 )
  {
    Microsoft::WRL::Details::SafeUnknownIncrementReference(v5, v4);
  }
  v12 = (volatile signed __int32 *)a1;
  if ( a1 )
  {
    Microsoft::WRL::Details::SafeUnknownIncrementReference(v5, v4);
  }
  v13 = *a2;
  v6 = *(_DWORD *)(a1 + 184);
  v7 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c6645da0c52969c293bc56868c86ae79_____lambda_c6645da0c52969c293bc56868c86ae79___(
         &v15,
         (__int64)&v12);
  v8 = (__int64)*v7;
  *v7 = 0LL;
  v9 = v15;
  if ( v15 )
  {
    v15 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v9);
  }
  v10 = SHTaskPoolQueueTask(3LL, 2LL, v6, 0LL, v8, 0LL);
  if ( v8 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease(&v12);
  if ( v10 >= 0 )
  {
    Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease(&v16);
    goto LABEL_14;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    379LL,
    (__int64)"shell\\twinui\\tdbn\\lib\\privacyflyouthelper.cpp",
    (const char *)(unsigned int)v10);
  Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease(&v16);
LABEL_15:
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v17);
  return (unsigned int)v10;
}
