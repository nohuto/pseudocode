/*
 * XREFs of ?InsertAtInternal@?$Vector@PEAUIStorageFolder@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIStorageFolder@Storage@Windows@@@Internal@Collections@Foundation@3@UInterfaceLifetimeTraits@XWinRT@@U?$DefaultVectorOptions@PEAUIStorageFolder@Storage@Windows@@@5673@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIStorageFolder@Storage@5@_N@Z
 * Callers:
 *     ?Append@?$Vector@PEAUIStorageFolder@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIStorageFolder@Storage@Windows@@@Internal@Collections@Foundation@3@UInterfaceLifetimeTraits@XWinRT@@U?$DefaultVectorOptions@PEAUIStorageFolder@Storage@Windows@@@5673@@Internal@Collections@Foundation@Windows@@UEAAJPEAUIStorageFolder@Storage@5@@Z
 *     ?InsertAt@?$Vector@PEAUIStorageFolder@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIStorageFolder@Storage@Windows@@@Internal@Collections@Foundation@3@UInterfaceLifetimeTraits@XWinRT@@U?$DefaultVectorOptions@PEAUIStorageFolder@Storage@Windows@@@5673@@Internal@Collections@Foundation@Windows@@UEAAJIPEAUIStorageFolder@Storage@5@@Z
 * Callees:
 *     ??$?0PEAUIStorageFolder@Storage@Windows@@@?$AutoValue@PEAUIStorageFolder@Storage@Windows@@UInterfaceLifetimeTraits@XWinRT@@@XWinRT@@QEAA@AEBQEAUIStorageFolder@Storage@Windows@@PEAJ@Z
 *     ??0?$ReentrancyGuard@$0A@@detail@XWinRT@@QEAA@ZZ
 *     ??1DuiPVLTrigger@DirectUI@@QEAA@XZ
 *     ?RaiseEvent@?$VectorOptions@PEAUIStorageFolder@Storage@Windows@@$0A@$0A@$0A@@Internal@Collections@Foundation@Windows@@SAJZZ
 *     ?ResizeStorage@?$Vector@PEAUIStorageFolder@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIStorageFolder@Storage@Windows@@@Internal@Collections@Foundation@3@UInterfaceLifetimeTraits@XWinRT@@U?$DefaultVectorOptions@PEAUIStorageFolder@Storage@Windows@@@5673@@Internal@Collections@Foundation@Windows@@AEAAJI@Z
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z
 *     memmove_s_0
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<Windows::Storage::IStorageFolder *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::IStorageFolder *>,XWinRT::InterfaceLifetimeTraits,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Storage::IStorageFolder *>>::InsertAtInternal(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        char a4)
{
  int v7; // ebx
  bool v8; // zf
  unsigned int *v9; // rsi
  unsigned int *v10; // r15
  unsigned int v11; // r9d
  int v12; // ecx
  int v13; // edx
  __int64 v14; // rax
  __int64 v15; // rcx
  RTL_SRWLOCK *v16; // rcx
  __int64 v18; // [rsp+20h] [rbp-30h]
  _BYTE v19[4]; // [rsp+30h] [rbp-20h] BYREF
  int v20; // [rsp+34h] [rbp-1Ch] BYREF
  __int64 v21; // [rsp+38h] [rbp-18h] BYREF
  RTL_SRWLOCK *v22; // [rsp+40h] [rbp-10h] BYREF
  __int64 v23; // [rsp+80h] [rbp+30h] BYREF

  v23 = a3;
  v20 = 0;
  XWinRT::AutoValue<Windows::Storage::IStorageFolder *,XWinRT::InterfaceLifetimeTraits>::AutoValue<Windows::Storage::IStorageFolder *,XWinRT::InterfaceLifetimeTraits>(
    &v21,
    &v23,
    &v20);
  v7 = v20;
  if ( v20 < 0 )
  {
    goto LABEL_26;
  }
  XWinRT::SerializingLockPolicy::Write(&v22, (RTL_SRWLOCK *)(a1 + 80), &v20);
  v7 = v20;
  if ( v20 >= 0 )
  {
    v8 = a4 == 0;
    v9 = (unsigned int *)(a1 + 48);
    if ( !v8 )
    {
      a2 = *v9;
    }
    if ( a2 <= *v9 )
    {
      v10 = (unsigned int *)(a1 + 48);
      if ( *v9 >= 0x7FFFFFFF )
      {
        v7 = -2147024882;
        v10 = (unsigned int *)(a1 + 48);
      }
      if ( v7 < 0 )
      {
        goto LABEL_20;
      }
      XWinRT::detail::ReentrancyGuard<0>::ReentrancyGuard<0>((__int64)v19, *(unsigned __int8 *)(a1 + 101), a1 + 104);
      v7 = 0;
      v11 = *(_DWORD *)(a1 + 52);
      v12 = 0;
      if ( *v9 + 1 > v11 )
      {
        v13 = 1;
        if ( v11 + 1 <= (v11 >> 1) + v11 )
        {
          v13 = v11 >> 1;
        }
        v7 = Windows::Foundation::Collections::Internal::Vector<Windows::Storage::IStorageFolder *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::IStorageFolder *>,XWinRT::InterfaceLifetimeTraits,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Storage::IStorageFolder *>>::ResizeStorage(
               a1,
               v11 + v13);
        v12 = v7;
        v9 = v10;
      }
      if ( v12 < 0 )
      {
        goto LABEL_20;
      }
      if ( a2 >= *v9
        || !memmove_s_0(
              (void *const)(*(_QWORD *)(a1 + 64) + 8LL * (a2 + 1)),
              8LL * (*(_DWORD *)(a1 + 52) - a2 - 1),
              (const void *const)(*(_QWORD *)(a1 + 64) + 8LL * a2),
              8LL * (*v9 - a2)) )
      {
        v14 = v21;
        v15 = *(_QWORD *)(a1 + 64);
        v21 = 0LL;
        *(_QWORD *)(v15 + 8LL * a2) = v14;
        ++*v9;
        ++*(_DWORD *)(a1 + 96);
        goto LABEL_20;
      }
      v7 = -2147418113;
    }
    else
    {
      v7 = -2147483637;
    }
    RoOriginateError((unsigned int)v7, 0LL);
  }
LABEL_20:
  if ( v22 )
  {
    v16 = v22 + 1;
    if ( LODWORD(v22->Ptr) == 1 )
    {
      LODWORD(v16->Ptr) += 0x10000000;
    }
    else
    {
      ReleaseSRWLockExclusive(v16);
    }
  }
  if ( v7 >= 0 )
  {
    LODWORD(v18) = a2;
    v7 = Windows::Foundation::Collections::Internal::VectorOptions<Windows::Storage::IStorageFolder *,0,0,0>::RaiseEvent(
           v19[0],
           *(unsigned __int8 *)(a1 + 100),
           a1,
           1LL,
           v18);
  }
LABEL_26:
  DirectUI::DuiPVLTrigger::~DuiPVLTrigger((DirectUI::DuiPVLTrigger *)&v21);
  return (unsigned int)v7;
}
