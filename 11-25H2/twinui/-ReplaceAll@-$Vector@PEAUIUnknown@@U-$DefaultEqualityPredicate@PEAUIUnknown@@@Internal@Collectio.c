/*
 * XREFs of ?ReplaceAll@?$Vector@PEAUIUnknown@@U?$DefaultEqualityPredicate@PEAUIUnknown@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIUnknown@@@3456@U?$VectorOptions@PEAUIUnknown@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUIUnknown@@@Z @ 0x18021BB50
 * Callers:
 *     <none>
 * Callees:
 *     ?RaiseEvent@?$VectorOptions@PEAUIStorageFolder@Storage@Windows@@$0A@$0A@$0A@@Internal@Collections@Foundation@Windows@@SAJZZ @ 0x180074100 (-RaiseEvent@-$VectorOptions@PEAUIStorageFolder@Storage@Windows@@$0A@$0A@$0A@@Internal@Collection.c)
 *     ??0?$ReentrancyGuard@$0A@@detail@XWinRT@@QEAA@ZZ @ 0x18007423C (--0-$ReentrancyGuard@$0A@@detail@XWinRT@@QEAA@ZZ.c)
 *     ??$Construct@UIUnknown@@@InterfaceLifetimeTraits@XWinRT@@SAJPEAV?$GitStorageType@UIUnknown@@@detail@1@PEAUIUnknown@@@Z @ 0x180074258 (--$Construct@UIUnknown@@@InterfaceLifetimeTraits@XWinRT@@SAJPEAV-$GitStorageType@UIUnknown@@@det.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIInspectable@@@detail@XWinRT@@QEAAKXZ @ 0x18007439C (-Release@ReferencedGitCookie@-$GitStorageType@UIInspectable@@@detail@XWinRT@@QEAAKXZ.c)
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x1800AC0E0 (-Write@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<IUnknown *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IUnknown *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IUnknown *>,Windows::Foundation::Collections::Internal::VectorOptions<IUnknown *,0,1,0>>::ReplaceAll(
        __int64 a1,
        unsigned int a2,
        __int64 (__fastcall ****a3)(__int64 a1, GUID *a2, __int64 *a3))
{
  unsigned int v4; // r15d
  int v6; // r13d
  char *v7; // rax
  char *v8; // rdi
  int v9; // ebx
  __int64 v10; // rsi
  volatile signed __int32 **v11; // rbp
  unsigned int v12; // eax
  volatile signed __int32 **v13; // rax
  RTL_SRWLOCK *v14; // rcx
  volatile signed __int32 **v15; // rdi
  volatile signed __int32 *v16; // rcx
  RTL_SRWLOCK *v18; // [rsp+30h] [rbp-38h] BYREF
  int v19; // [rsp+88h] [rbp+20h] BYREF

  v4 = a2;
  v19 = 0;
  v6 = 0;
  if ( a2 )
  {
    v7 = (char *)malloc(16LL * a2);
    v8 = v7;
    if ( !v7 )
    {
      v9 = -2147024882;
      goto LABEL_26;
    }
    v10 = 0LL;
    v11 = (volatile signed __int32 **)v7;
    while ( 1 )
    {
      v9 = XWinRT::InterfaceLifetimeTraits::Construct<IUnknown>((__int64)&v11[2 * (unsigned int)v10], *a3);
      v19 = v9;
      if ( v9 < 0 )
        break;
      if ( v8[8] )
        ++v6;
      v10 = (unsigned int)(v10 + 1);
      ++a3;
      v8 += 16;
      if ( (unsigned int)v10 >= v4 )
        goto LABEL_11;
    }
  }
  else
  {
    v10 = 0LL;
    v11 = 0LL;
    v4 = 0;
LABEL_11:
    XWinRT::SerializingLockPolicy::Write(&v18, (RTL_SRWLOCK *)(a1 + 112), &v19);
    v9 = v19;
    if ( v19 >= 0 )
    {
      XWinRT::detail::ReentrancyGuard<0>::ReentrancyGuard<0>((__int64)&v19);
      v9 = 0;
      v12 = *(_DWORD *)(a1 + 80);
      *(_DWORD *)(a1 + 80) = v10;
      v10 = v12;
      *(_DWORD *)(a1 + 84) = v4;
      *(_DWORD *)(a1 + 88) = v6;
      v13 = *(volatile signed __int32 ***)(a1 + 96);
      *(_QWORD *)(a1 + 96) = v11;
      v11 = v13;
      ++*(_DWORD *)(a1 + 128);
    }
    if ( v18 )
    {
      v14 = v18 + 1;
      if ( LODWORD(v18->Ptr) == 1 )
        LODWORD(v14->Ptr) += 0x10000000;
      else
        ReleaseSRWLockExclusive(v14);
    }
  }
  if ( v11 )
  {
    if ( (_DWORD)v10 )
    {
      v15 = v11;
      do
      {
        v16 = *v15;
        if ( *((_BYTE *)v15 + 8) )
        {
          XWinRT::detail::GitStorageType<IInspectable>::ReferencedGitCookie::Release(v16);
        }
        else if ( v16 )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 16LL))(v16);
        }
        *((_BYTE *)v15 + 8) = 0;
        *v15 = 0LL;
        v15 += 2;
        --v10;
      }
      while ( v10 );
    }
    free(v11);
  }
LABEL_26:
  if ( v9 >= 0 )
    return (unsigned int)Windows::Foundation::Collections::Internal::VectorOptions<Windows::Storage::IStorageFolder *,0,0,0>::RaiseEvent();
  return (unsigned int)v9;
}
