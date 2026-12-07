/*
 * XREFs of ?Clear@?$Vector@PEAUIStorageFolder@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIStorageFolder@Storage@Windows@@@Internal@Collections@Foundation@3@UInterfaceLifetimeTraits@XWinRT@@U?$DefaultVectorOptions@PEAUIStorageFolder@Storage@Windows@@@5673@@Internal@Collections@Foundation@Windows@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ReentrancyGuard@$0A@@detail@XWinRT@@QEAA@ZZ
 *     ?_EraseAll@?$Vector@PEAUIStorageFolder@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIStorageFolder@Storage@Windows@@@Internal@Collections@Foundation@3@UInterfaceLifetimeTraits@XWinRT@@U?$DefaultVectorOptions@PEAUIStorageFolder@Storage@Windows@@@5673@@Internal@Collections@Foundation@Windows@@AEAAXPEAPEAPEAUIStorageFolder@Storage@5@PEAI@Z
 *     ?_Free@?$Vector@PEAUIStorageFolder@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIStorageFolder@Storage@Windows@@@Internal@Collections@Foundation@3@UInterfaceLifetimeTraits@XWinRT@@U?$DefaultVectorOptions@PEAUIStorageFolder@Storage@Windows@@@5673@@Internal@Collections@Foundation@Windows@@CAXPEAPEAUIStorageFolder@Storage@5@I@Z
 *     ?RaiseEvent@?$VectorOptions@PEAUIStorageFolder@Storage@Windows@@$0A@$0A@$0A@@Internal@Collections@Foundation@Windows@@SAJZZ
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<Windows::Storage::IStorageFolder *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::IStorageFolder *>,XWinRT::InterfaceLifetimeTraits,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Storage::IStorageFolder *>>::Clear(
        __int64 a1)
{
  DirectUI::DuiPVLTrigger *v2; // rbx
  unsigned int v3; // r14d
  bool v4; // r15
  int v5; // edi
  int v6; // ebx
  bool v7; // zf
  RTL_SRWLOCK *v8; // rcx
  int v10; // [rsp+70h] [rbp+38h] BYREF
  unsigned int v11; // [rsp+78h] [rbp+40h] BYREF
  DirectUI::DuiPVLTrigger *v12; // [rsp+80h] [rbp+48h] BYREF
  RTL_SRWLOCK *v13; // [rsp+88h] [rbp+50h] BYREF

  v10 = 0;
  v2 = 0LL;
  v3 = 0;
  v12 = 0LL;
  v11 = 0;
  v4 = 0;
  XWinRT::SerializingLockPolicy::Write(&v13, (RTL_SRWLOCK *)(a1 + 80), &v10);
  v5 = v10;
  if ( v10 >= 0 )
  {
    XWinRT::detail::ReentrancyGuard<0>::ReentrancyGuard<0>((__int64)&v10, *(unsigned __int8 *)(a1 + 101), a1 + 104);
    v6 = *(_DWORD *)(a1 + 48);
    v5 = 0;
    Windows::Foundation::Collections::Internal::Vector<Windows::Storage::IStorageFolder *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::IStorageFolder *>,XWinRT::InterfaceLifetimeTraits,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Storage::IStorageFolder *>>::_EraseAll(
      a1,
      &v12,
      &v11);
    v3 = v11;
    v7 = v6 == 0;
    v2 = v12;
    v4 = !v7;
  }
  if ( v13 )
  {
    v8 = v13 + 1;
    if ( LODWORD(v13->Ptr) == 1 )
    {
      LODWORD(v8->Ptr) += 0x10000000;
    }
    else
    {
      ReleaseSRWLockExclusive(v8);
    }
  }
  Windows::Foundation::Collections::Internal::Vector<Windows::Storage::IStorageFolder *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::IStorageFolder *>,XWinRT::InterfaceLifetimeTraits,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Storage::IStorageFolder *>>::_Free(
    v2,
    v3);
  if ( v5 >= 0 && v4 )
  {
    return (unsigned int)Windows::Foundation::Collections::Internal::VectorOptions<Windows::Storage::IStorageFolder *,0,0,0>::RaiseEvent(
                           (unsigned __int8)v10,
                           *(unsigned __int8 *)(a1 + 100),
                           a1,
                           0LL,
                           0LL);
  }
  return (unsigned int)v5;
}
