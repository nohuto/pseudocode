/*
 * XREFs of ?InsertAtInternal@?$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIContactActionControlItem@2Contacts@ApplicationModel@5@_N@Z
 * Callers:
 *     ?Append@?$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@UEAAJPEAUIContactActionControlItem@2Contacts@ApplicationModel@5@@Z
 *     ?InsertAt@?$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@UEAAJIPEAUIContactActionControlItem@2Contacts@ApplicationModel@5@@Z
 * Callees:
 *     ??$?0PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@?$AutoValue@V?$GitStorageType@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Internal@Collections@Foundation@Windows@@@XWinRT@@QEAA@AEBQEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@PEAJ@Z
 *     ??0?$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z
 *     ??4?$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z
 *     ?hr@?$ReentrancyGuard@$00@detail@XWinRT@@QEAA?BJXZ
 *     ?RaiseEvent@?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@Internal@Collections@Foundation@Windows@@SAJAEAU?$ReentrancyGuard@$00@detail@XWinRT@@AEAV?$GitEventSource@U?$VectorChangedEventHandler@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@25@PEAU?$IObservableVector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@345@W4CollectionChange@345@I@Z
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@QEAAKXZ
 *     ?ResizeStorage@?$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@AEAAJI@Z
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,1,1,0>>::InsertAtInternal(
        __int64 a1,
        unsigned int a2,
        _QWORD **a3,
        char a4)
{
  int v7; // ebx
  bool v8; // zf
  unsigned int *v9; // rsi
  volatile signed __int32 *v10; // rsi
  RTL_SRWLOCK *v11; // rcx
  unsigned int *v12; // r15
  __int64 v13; // rax
  int v14; // ecx
  unsigned int *v15; // r12
  unsigned int v16; // r9d
  __int64 v17; // r8
  int v18; // edx
  __int64 v19; // rax
  __int128 v20; // xmm0
  int v22; // [rsp+30h] [rbp-40h] BYREF
  RTL_SRWLOCK *v23; // [rsp+38h] [rbp-38h] BYREF
  void *Block[2]; // [rsp+40h] [rbp-30h] BYREF
  unsigned int v25; // [rsp+50h] [rbp-20h] BYREF
  _DWORD *v26; // [rsp+58h] [rbp-18h]
  _BYTE v27[16]; // [rsp+60h] [rbp-10h] BYREF
  _QWORD **v28; // [rsp+B0h] [rbp+40h] BYREF

  v28 = a3;
  v22 = 0;
  v26 = 0LL;
  v25 = -2147483627;
  XWinRT::AutoValue<XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>>::AutoValue<XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>>(
    (__int64)Block,
    &v28,
    &v22);
  v7 = v22;
  if ( v22 < 0 )
  {
    v10 = (volatile signed __int32 *)Block[0];
    goto LABEL_31;
  }
  XWinRT::SerializingLockPolicy::Write(&v23, (RTL_SRWLOCK *)(a1 + 128), &v22);
  v7 = v22;
  if ( v22 < 0 )
  {
    goto LABEL_8;
  }
  v8 = a4 == 0;
  v9 = (unsigned int *)(a1 + 96);
  if ( !v8 )
  {
    a2 = *v9;
  }
  if ( a2 <= *v9 )
  {
    v12 = (unsigned int *)(a1 + 96);
    if ( *v9 >= 0x7FFFFFFF )
    {
      v7 = -2147024882;
      v12 = (unsigned int *)(a1 + 96);
      v22 = -2147024882;
    }
    if ( v7 < 0 )
    {
      goto LABEL_8;
    }
    v13 = XWinRT::detail::ReentrancyGuard<1>::ReentrancyGuard<1>(
            (__int64)v27,
            *(_DWORD *)(a1 + 176),
            (_DWORD *)(a1 + 180));
    XWinRT::detail::ReentrancyGuard<1>::operator=((__int64)&v25, v13);
    v22 = XWinRT::detail::ReentrancyGuard<1>::hr(&v25);
    v7 = v22;
    v14 = v22;
    v15 = v12;
    if ( v22 >= 0 )
    {
      v16 = *(_DWORD *)(a1 + 100);
      if ( *v9 + 1 > v16 )
      {
        v17 = v16 >> 1;
        v18 = 1;
        if ( v16 + 1 <= (unsigned int)v17 + v16 )
        {
          v18 = v16 >> 1;
        }
        v7 = Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,1,1,0>>::ResizeStorage(
               a1,
               v16 + v18,
               v17);
        v22 = v7;
        v14 = v7;
        v15 = (unsigned int *)(a1 + 96);
      }
    }
    if ( v14 < 0 )
    {
      goto LABEL_8;
    }
    if ( a2 >= *v12
      || !memmove_s(
            (void *const)(*(_QWORD *)(a1 + 112) + 16LL * (a2 + 1)),
            16LL * (*(_DWORD *)(a1 + 100) - a2 - 1),
            (const void *const)(*(_QWORD *)(a1 + 112) + 16LL * a2),
            16LL * (*v12 - a2)) )
    {
      v19 = *(_QWORD *)(a1 + 112);
      v10 = 0LL;
      v20 = *(_OWORD *)Block;
      LOBYTE(Block[1]) = 0;
      *(_OWORD *)(v19 + 16LL * a2) = v20;
      LODWORD(v19) = *(_DWORD *)(a1 + 96);
      ++*(_DWORD *)(a1 + 144);
      *v15 = v19 + 1;
      if ( (unsigned __int8)*(_DWORD *)(*(_QWORD *)(a1 + 112) + 16LL * a2 + 8) )
      {
        ++*(_DWORD *)(a1 + 104);
      }
      goto LABEL_9;
    }
    v7 = -2147418113;
  }
  else
  {
    v7 = -2147483637;
  }
  RoOriginateError((unsigned int)v7, 0LL);
  v22 = v7;
LABEL_8:
  v10 = (volatile signed __int32 *)Block[0];
LABEL_9:
  if ( v23 )
  {
    v11 = v23 + 1;
    if ( LODWORD(v23->Ptr) == 1 )
    {
      LODWORD(v11->Ptr) += 0x10000000;
    }
    else
    {
      ReleaseSRWLockExclusive(v11);
    }
    v23 = 0LL;
  }
  if ( v7 >= 0 )
  {
    v7 = Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,1,1,0>::RaiseEvent(
           (__int64)&v25,
           a1 + 152,
           (a1 + 16) & -(__int64)(a1 != 0),
           1,
           a2);
    v22 = v7;
  }
LABEL_31:
  if ( LOBYTE(Block[1]) )
  {
    XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControl>::ReferencedGitCookie::Release(v10);
  }
  else if ( v10 )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  Block[0] = 0LL;
  LOBYTE(Block[1]) = 0;
  if ( v26 )
  {
    *v26 = 0;
  }
  return (unsigned int)v7;
}
