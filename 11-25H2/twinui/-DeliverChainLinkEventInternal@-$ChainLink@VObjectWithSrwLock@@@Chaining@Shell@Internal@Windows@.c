/*
 * XREFs of ?DeliverChainLinkEventInternal@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@AEAAXW4ChainLinkEventTypeInternal@12345@@Z @ 0x18026712C
 * Callers:
 *     ?AppendToChainLink@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IEAAJPEAUIUnknown@@@Z @ 0x1800AA304 (-AppendToChainLink@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IEAAJPEAUIU.c)
 *     ?Notify@ChainLinkNotifier@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@QEAAXXZ @ 0x180268864 (-Notify@ChainLinkNotifier@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@QEAA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18006FDC4 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?LockExclusive@ObjectWithSrwLock@@IEAA?AVCAutoSRWExclusiveLock@@XZ @ 0x1800CB778 (-LockExclusive@ObjectWithSrwLock@@IEAA-AVCAutoSRWExclusiveLock@@XZ.c)
 *     ??4?$ComPtr@UIDCompositionVisual2@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800FD210 (--4-$ComPtr@UIDCompositionVisual2@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?AssertLockNotHeld@ObjectWithSrwLock@@IEAAXXZ @ 0x18010DAE8 (-AssertLockNotHeld@ObjectWithSrwLock@@IEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::DeliverChainLinkEventInternal(
        __int64 a1,
        int a2)
{
  int v4; // ebx
  char v5; // r15
  _QWORD *v6; // rsi
  __int64 *v7; // rax
  unsigned int v8; // ebp
  __int64 v9; // rbx
  __int64 v10; // [rsp+50h] [rbp+8h] BYREF
  RTL_SRWLOCK *v11; // [rsp+60h] [rbp+18h] BYREF

  ObjectWithSrwLock::AssertLockNotHeld((PSRWLOCK)(*(int *)(*(_QWORD *)(a1 + 16) + 4LL) + a1 + 16));
  if ( a2 && (v4 = a2 - 1) != 0 )
  {
    if ( v4 == 1 )
      (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)a1 + 88LL))(a1, 0LL, 2LL);
  }
  else
  {
    v5 = 0;
    v6 = (_QWORD *)(a1 + 56);
    while ( 1 )
    {
      v10 = 0LL;
      ObjectWithSrwLock::LockExclusive((RTL_SRWLOCK *)(a1 + *(int *)(*(_QWORD *)(a1 + 16) + 4LL) + 16LL), &v11);
      if ( *(_BYTE *)(a1 + 81) )
      {
        v6 = (_QWORD *)(a1 + 56);
        if ( !v5 )
          break;
      }
      v5 = 1;
      *(_BYTE *)(a1 + 81) = 1;
      if ( !*(_BYTE *)(a1 + 80) )
        goto LABEL_15;
      *(_BYTE *)(a1 + 80) = 0;
      if ( *(_QWORD *)(a1 + 72) )
      {
        Microsoft::WRL::ComPtr<IDCompositionVisual2>::operator=(&v10, (_QWORD *)(a1 + 72));
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 72));
        *(_BYTE *)(a1 + 80) = *v6 != 0LL;
        v8 = 1;
      }
      else
      {
        if ( !*v6 )
          goto LABEL_15;
        v7 = Microsoft::WRL::ComPtr<IDCompositionVisual2>::operator=((__int64 *)(a1 + 72), v6);
        Microsoft::WRL::ComPtr<IDCompositionVisual2>::operator=(&v10, v7);
        v8 = 0;
      }
      v9 = v10;
      if ( !v10 )
      {
LABEL_15:
        *(_BYTE *)(a1 + 81) = 0;
        break;
      }
      CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v11);
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)a1 + 88LL))(a1, v9, v8);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    }
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v11);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  }
}
