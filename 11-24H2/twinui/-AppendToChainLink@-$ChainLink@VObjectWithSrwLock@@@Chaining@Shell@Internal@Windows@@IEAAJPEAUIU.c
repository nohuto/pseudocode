/*
 * XREFs of ?AppendToChainLink@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IEAAJPEAUIUnknown@@@Z @ 0x1800AA2F4
 * Callers:
 *     _lambda_93dca31ea19bab29293211be26f69c10_::operator() @ 0x180266BE0 (_lambda_93dca31ea19bab29293211be26f69c10_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18006FDB4 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIEventInvocationContext@details@wil@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180076DF0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIEventInvocationC.c)
 *     ?LockExclusive@ObjectWithSrwLock@@IEAA?AVCAutoSRWExclusiveLock@@XZ @ 0x1800CBCA8 (-LockExclusive@ObjectWithSrwLock@@IEAA-AVCAutoSRWExclusiveLock@@XZ.c)
 *     ??4?$ComPtr@UIDCompositionVisual2@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800FD2C0 (--4-$ComPtr@UIDCompositionVisual2@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?AssertLockNotHeld@ObjectWithSrwLock@@IEAAXXZ @ 0x18010DDD8 (-AssertLockNotHeld@ObjectWithSrwLock@@IEAAXXZ.c)
 *     ??$Make@VChainLinkEventArgs@Chaining@Shell@Internal@Windows@@W4ChainLinkEventType@2345@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VChainLinkEventArgs@Chaining@Shell@Internal@Windows@@@12@$$QEAW4ChainLinkEventType@Chaining@Shell@Internal@Windows@@@Z @ 0x180264A30 (--$Make@VChainLinkEventArgs@Chaining@Shell@Internal@Windows@@W4ChainLinkEventType@2345@@Details@.c)
 *     ?DeliverChainLinkEventInternal@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@AEAAXW4ChainLinkEventTypeInternal@12345@@Z @ 0x18026802C (-DeliverChainLinkEventInternal@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::AppendToChainLink(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, __int64 *))
{
  __int64 (__fastcall *v4)(_QWORD, GUID *, __int64 *); // rbx
  int v5; // eax
  int v6; // ebx
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rcx
  int v10; // eax
  int v11; // edi
  __int64 v12; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+20h]
  int v15; // [rsp+50h] [rbp+28h] BYREF
  RTL_SRWLOCK *v16; // [rsp+58h] [rbp+30h] BYREF
  __int64 v17; // [rsp+60h] [rbp+38h] BYREF
  __int64 v18; // [rsp+68h] [rbp+40h] BYREF

  ObjectWithSrwLock::AssertLockNotHeld((PSRWLOCK)(*(int *)(*(_QWORD *)(a1 + 16) + 4LL) + a1 + 16));
  v17 = 0LL;
  v4 = **a2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  v5 = v4(a2, &GUID_602076f4_9793_429d_a999_f951052e28e9, &v17);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v17 + 72LL))(v17, a1);
    if ( v6 < 0 )
    {
LABEL_20:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
      return (unsigned int)v6;
    }
    ObjectWithSrwLock::LockExclusive(a1 + *(int *)(*(_QWORD *)(a1 + 16) + 4LL) + 16LL, &v16);
    v8 = *(_QWORD *)(a1 + 32);
    v9 = (*(_QWORD *)(a1 + 40) - v8) >> 3;
    if ( v9 )
    {
      v15 = 0;
      v10 = (*(__int64 (__fastcall **)(_QWORD, int *))(**(_QWORD **)(v8 + 8 * v9 - 8) + 48LL))(
              *(_QWORD *)(v8 + 8 * v9 - 8),
              &v15);
      v11 = v10;
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x18E,
          (__int64)"onecoreuap\\internal\\shell\\inc\\chaininghelpers.h",
          (const char *)(unsigned int)v10);
        CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v16);
        LODWORD(v16) = 1;
        Microsoft::WRL::Details::Make<Windows::Internal::Shell::Chaining::ChainLinkEventArgs,enum Windows::Internal::Shell::Chaining::ChainLinkEventType>(
          &v18,
          &v16);
        v12 = v18;
        if ( !v18 )
          goto LABEL_14;
        goto LABEL_10;
      }
      if ( !v15 )
      {
        v11 = -2147024811;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x18F,
          (__int64)"onecoreuap\\internal\\shell\\inc\\chaininghelpers.h",
          (const char *)0x80070055LL);
        CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v16);
        LODWORD(v16) = 1;
        Microsoft::WRL::Details::Make<Windows::Internal::Shell::Chaining::ChainLinkEventArgs,enum Windows::Internal::Shell::Chaining::ChainLinkEventType>(
          &v18,
          &v16);
        v12 = v18;
        if ( !v18 )
        {
LABEL_14:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x17E,
            (__int64)"onecoreuap\\internal\\shell\\inc\\chaininghelpers.h",
            (const char *)0x8007000ELL);
          goto LABEL_11;
        }
LABEL_10:
        (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v17 + 80LL))(v17, a1, v18);
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,wil::details::IEventInvocationContext,Microsoft::WRL::FtmBase>::Release(v12);
LABEL_11:
        v6 = v11;
        goto LABEL_20;
      }
    }
    if ( !*(_QWORD *)(a1 + 56) )
    {
      Microsoft::WRL::ComPtr<IDCompositionVisual2>::operator=(a1 + 56, &v17);
      *(_BYTE *)(a1 + 80) = 1;
      ++*(_DWORD *)(a1 + 64);
      CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v16);
      Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::DeliverChainLinkEventInternal(a1, 0LL);
      v6 = 0;
      goto LABEL_20;
    }
    v11 = -2147024811;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x192,
      (__int64)"onecoreuap\\internal\\shell\\inc\\chaininghelpers.h",
      (const char *)0x80070055LL);
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v16);
    LODWORD(v16) = 1;
    Microsoft::WRL::Details::Make<Windows::Internal::Shell::Chaining::ChainLinkEventArgs,enum Windows::Internal::Shell::Chaining::ChainLinkEventType>(
      &v18,
      &v16);
    v12 = v18;
    if ( !v18 )
      goto LABEL_14;
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x173,
    (__int64)"onecoreuap\\internal\\shell\\inc\\chaininghelpers.h",
    (const char *)(unsigned int)v5);
  v7 = v17;
  if ( v17 )
  {
    v17 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v6;
}
