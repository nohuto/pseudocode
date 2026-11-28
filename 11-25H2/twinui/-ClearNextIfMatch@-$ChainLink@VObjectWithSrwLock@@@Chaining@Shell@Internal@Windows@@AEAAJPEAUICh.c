/*
 * XREFs of ?ClearNextIfMatch@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@AEAAJPEAUIChainLink@2345@@Z @ 0x180266D24
 * Callers:
 *     ?HandleChainLinkEvent@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@MEAAJPEAUIChainLink@2345@PEAUIChainLinkEventArgs@2345@@Z @ 0x1802685C0 (-HandleChainLinkEvent@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@MEAAJPEA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x1800547E4 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18006FDC4 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIEventInvocationContext@details@wil@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180076E00 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIEventInvocationC.c)
 *     ?LockExclusive@ObjectWithSrwLock@@IEAA?AVCAutoSRWExclusiveLock@@XZ @ 0x1800CB778 (-LockExclusive@ObjectWithSrwLock@@IEAA-AVCAutoSRWExclusiveLock@@XZ.c)
 *     ??4?$ComPtr@UIDCompositionVisual2@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800FD210 (--4-$ComPtr@UIDCompositionVisual2@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?AssertLockNotHeld@ObjectWithSrwLock@@IEAAXXZ @ 0x18010DAE8 (-AssertLockNotHeld@ObjectWithSrwLock@@IEAAXXZ.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1801EF314 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??$Make@VChainLinkEventArgs@Chaining@Shell@Internal@Windows@@W4ChainLinkEventType@2345@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VChainLinkEventArgs@Chaining@Shell@Internal@Windows@@@12@$$QEAW4ChainLinkEventType@Chaining@Shell@Internal@Windows@@@Z @ 0x180263B30 (--$Make@VChainLinkEventArgs@Chaining@Shell@Internal@Windows@@W4ChainLinkEventType@2345@@Details@.c)
 *     ??4?$ComPtr@UIChainLink@Chaining@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x18026586C (--4-$ComPtr@UIChainLink@Chaining@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::ClearNextIfMatch(
        __int64 a1,
        struct IUnknown *a2)
{
  unsigned int v4; // ebp
  struct IUnknown **v5; // rdi
  struct IUnknown **i; // rbx
  struct IUnknown **v7; // rdi
  __int64 v8; // rdi
  __int64 v9; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  RTL_SRWLOCK *v12; // [rsp+50h] [rbp+8h] BYREF
  __int64 v13; // [rsp+58h] [rbp+10h] BYREF
  __int64 v14; // [rsp+60h] [rbp+18h] BYREF

  ObjectWithSrwLock::AssertLockNotHeld((PSRWLOCK)(*(int *)(*(_QWORD *)(a1 + 16) + 4LL) + a1 + 16));
  v4 = 0;
  v13 = 0LL;
  ObjectWithSrwLock::LockExclusive((RTL_SRWLOCK *)(*(int *)(*(_QWORD *)(a1 + 16) + 4LL) + a1 + 16), &v12);
  v5 = *(struct IUnknown ***)(a1 + 40);
  for ( i = *(struct IUnknown ***)(a1 + 32); i != v5 && !(unsigned int)SHIsSameObject(*i, a2); ++i )
    ;
  v7 = *(struct IUnknown ***)(a1 + 40);
  if ( i == v7 )
  {
    v4 = -2147483636;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x24E,
      (__int64)"onecoreuap\\internal\\shell\\inc\\chaininghelpers.h",
      (const char *)0x8000000CLL);
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v12);
  }
  else
  {
    while ( ++i != v7 )
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::IChainLink>::operator=((__int64 *)i - 1, (__int64 *)i);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(*(_QWORD *)(a1 + 40) - 8LL));
    *(_QWORD *)(a1 + 40) -= 8LL;
    Microsoft::WRL::ComPtr<IDCompositionVisual2>::operator=(&v13, (_QWORD *)(a1 + 56));
    ++*(_DWORD *)(a1 + 64);
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v12);
    v8 = v13;
    if ( v13 )
    {
      LODWORD(v12) = 2;
      Microsoft::WRL::Details::Make<Windows::Internal::Shell::Chaining::ChainLinkEventArgs,enum Windows::Internal::Shell::Chaining::ChainLinkEventType>(
        &v14,
        (unsigned int *)&v12);
      v9 = v14;
      if ( v14 )
        (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v8 + 80LL))(v8, a1, v14);
      else
        wil::details::in1diag3::Log_Hr(
          retaddr,
          (void *)0x263,
          (__int64)"onecoreuap\\internal\\shell\\inc\\chaininghelpers.h",
          (const char *)0x8007000ELL);
      if ( v9 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,wil::details::IEventInvocationContext,Microsoft::WRL::FtmBase>::Release(v9);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  return v4;
}
