/*
 * XREFs of NotificationDispatcher::RunAsync__lambda_03cd8f9c11c3b75e9e31d9155b53654a___
 * Callers:
 *     _lambda_5f803f865b4b07caa2d72f9fc7ffab60_::operator()
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@VFtmBase@23@@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_CoTaskMemSize@CTCoAllocPolicy@@CA_KPEAX@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VApplicationViewManagerVisibilityDebouncer@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall NotificationDispatcher::RunAsync__lambda_03cd8f9c11c3b75e9e31d9155b53654a___(
        __int64 a1,
        volatile signed __int32 **a2)
{
  volatile signed __int32 *v3; // rdi
  volatile signed __int32 *v4; // rsi
  void *v5; // rax
  __int64 v6; // rbx
  __int64 v7; // rdi
  int v8; // esi
  __int64 v9; // r8
  unsigned __int64 v10; // r15
  unsigned __int64 v11; // r8
  __int64 v12; // rax
  unsigned __int64 v13; // r15
  unsigned __int64 v14; // rsi
  char *v16; // rax
  char *v17; // r13
  unsigned __int64 v18; // rax
  __int64 v19; // rcx
  char *v20; // rdx
  __int64 v21; // rdx
  char v22; // [rsp+20h] [rbp-20h] BYREF
  volatile signed __int32 *v23[3]; // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]
  RTL_SRWLOCK *v25; // [rsp+88h] [rbp+48h] BYREF
  __int64 v26; // [rsp+90h] [rbp+50h] BYREF

  v23[0] = 0LL;
  v3 = 0LL;
  if ( v23 != a2 )
  {
    v3 = *a2;
    v23[0] = *a2;
    *a2 = 0LL;
  }
  v4 = a2[1];
  v23[1] = v4;
  v5 = operator new(64LL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = (__int64)v5;
  if ( v5 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase>((__int64)v5);
    *(_QWORD *)(v6 + 48) = 0LL;
    if ( (volatile signed __int32 **)(v6 + 48) != v23 )
    {
      *(_QWORD *)(v6 + 48) = v3;
      v23[0] = 0LL;
    }
    *(_QWORD *)(v6 + 56) = v4;
    *(_QWORD *)v6 = off_1807800B0;
    *(_QWORD *)(v6 + 8) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  }
  else
  {
    v6 = 0LL;
  }
  v26 = v6;
  Microsoft::WRL::ComPtr<ApplicationViewManagerVisibilityDebouncer>::InternalRelease(v23);
  if ( !v6 )
  {
    v8 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      28LL,
      (__int64)"pcshell\\twinui\\appviewmanager\\lib\\NotificationDispatcher.h",
      (const char *)0x8007000ELL);
    return (unsigned int)v8;
  }
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 80));
  v25 = (RTL_SRWLOCK *)(a1 + 80);
  if ( !*(_QWORD *)(a1 + 40) )
  {
    v8 = -2147467260;
    v21 = 105LL;
    goto LABEL_44;
  }
  v7 = v6;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
  v8 = 0;
  v9 = *(_QWORD *)(a1 + 56);
  v10 = *(_QWORD *)(a1 + 72);
  if ( v9 != v10 )
  {
    goto LABEL_38;
  }
  v11 = v9 + 1;
  v8 = -2147024774;
  if ( v11 > 0xFFFFFFFE || (v8 = 0, v11 <= v10) )
  {
    if ( v8 < 0 )
    {
      goto LABEL_19;
    }
    goto LABEL_38;
  }
  v12 = 2 * v10;
  if ( is_mul_ok(v10, 2uLL) )
  {
    v13 = v10 + 4096;
    if ( *(_QWORD *)(a1 + 72) <= 0x1000uLL )
    {
      v13 = v12;
    }
    if ( v11 <= v13 )
    {
      if ( v13 > 0xFFFFFFFE )
      {
        v13 = 4294967294LL;
      }
    }
    else
    {
      v13 = v11;
    }
    v14 = 8 * v13;
    if ( is_mul_ok(v13, 8uLL) )
    {
      v16 = (char *)CoTaskMemRealloc(*(LPVOID *)(a1 + 48), 8 * v13);
      v17 = v16;
      if ( !v16 )
      {
        v8 = -2147024882;
        goto LABEL_19;
      }
      v18 = CTCoAllocPolicy::_CoTaskMemSize(v16);
      if ( v18 > v14 )
      {
        memset_0(&v17[v14], 0, v18 - v14);
      }
      v8 = 0;
      *(_QWORD *)(a1 + 72) = v13;
      *(_QWORD *)(a1 + 48) = v17;
LABEL_38:
      v19 = *(_QWORD *)(a1 + 56);
      *(_QWORD *)(a1 + 56) = v19 + 1;
      v20 = (char *)(*(_QWORD *)(a1 + 48) + 8 * v19);
      if ( v20 )
      {
        *(_QWORD *)v20 = 0LL;
        if ( v20 != &v22 )
        {
          *(_QWORD *)v20 = v6;
          v7 = 0LL;
        }
      }
      goto LABEL_19;
    }
  }
  v8 = -2147024362;
LABEL_19:
  if ( v7 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  if ( v8 >= 0 )
  {
    PostMessageW(*(HWND *)(a1 + 40), 0x401u, 0LL, 0LL);
    if ( a1 != -80 )
    {
      ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 80));
    }
    v8 = 0;
    goto LABEL_25;
  }
  v21 = 106LL;
LABEL_44:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v21,
    (__int64)"pcshell\\twinui\\appviewmanager\\lib\\notificationdispatcher.cpp",
    (const char *)(unsigned int)v8);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v25);
LABEL_25:
  if ( v8 >= 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    29LL,
    (__int64)"pcshell\\twinui\\appviewmanager\\lib\\NotificationDispatcher.h",
    (const char *)(unsigned int)v8);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
  return (unsigned int)v8;
}
