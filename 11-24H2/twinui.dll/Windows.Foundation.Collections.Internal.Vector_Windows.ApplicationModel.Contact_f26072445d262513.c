/*
 * XREFs of ?RemoveAtInternal@?$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@AEAAJI_N@Z
 * Callers:
 *     ?RemoveAt@?$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@UEAAJI@Z
 *     ?RemoveAtEnd@?$Vector@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@UEAAJXZ
 * Callees:
 *     ??0?$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z
 *     ??4?$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z
 *     ?hr@?$ReentrancyGuard@$00@detail@XWinRT@@QEAA?BJXZ
 *     ?RaiseEvent@?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@Internal@Collections@Foundation@Windows@@SAJAEAU?$ReentrancyGuard@$00@detail@XWinRT@@AEAV?$GitEventSource@U?$VectorChangedEventHandler@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@25@PEAU?$IObservableVector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@345@W4CollectionChange@345@I@Z
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@QEAAKXZ
 *     ?ResizeStorage@?$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@AEAAJI@Z
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,1,1,0>>::RemoveAtInternal(
        __int64 a1,
        unsigned int a2,
        char a3)
{
  volatile signed __int32 *v6; // rsi
  int v7; // ebx
  unsigned int *v8; // r15
  __int64 v9; // rax
  __int64 v10; // r9
  _BYTE *v11; // rcx
  unsigned int v12; // r9d
  unsigned int v13; // ecx
  unsigned int v14; // edx
  __int64 v15; // r8
  RTL_SRWLOCK *v16; // rcx
  __int128 v18; // [rsp+30h] [rbp-30h]
  unsigned int v19; // [rsp+40h] [rbp-20h] BYREF
  _DWORD *v20; // [rsp+48h] [rbp-18h]
  _BYTE v21[16]; // [rsp+50h] [rbp-10h] BYREF
  int v22; // [rsp+90h] [rbp+30h] BYREF
  RTL_SRWLOCK *v23; // [rsp+A8h] [rbp+48h] BYREF

  v22 = 0;
  v20 = 0LL;
  v19 = -2147483627;
  v6 = 0LL;
  BYTE8(v18) = 0;
  XWinRT::SerializingLockPolicy::Write(&v23, (RTL_SRWLOCK *)(a1 + 128), &v22);
  v7 = v22;
  if ( v22 >= 0 )
  {
    v8 = (unsigned int *)(a1 + 96);
    if ( a3 )
    {
      a2 = *v8 - 1;
    }
    if ( a2 >= *v8 )
    {
      v7 = -2147483637;
      RoOriginateError(2147483659LL, 0LL);
      v22 = -2147483637;
    }
    if ( v7 >= 0 )
    {
      v9 = XWinRT::detail::ReentrancyGuard<1>::ReentrancyGuard<1>(
             (__int64)v21,
             *(_DWORD *)(a1 + 176),
             (_DWORD *)(a1 + 180));
      XWinRT::detail::ReentrancyGuard<1>::operator=((__int64)&v19, v9);
      v22 = XWinRT::detail::ReentrancyGuard<1>::hr(&v19);
      v7 = v22;
      if ( v22 >= 0 )
      {
        v10 = *(_QWORD *)(a1 + 112);
        v11 = (_BYTE *)(v10 + 16LL * a2);
        if ( v11[8] )
        {
          --*(_DWORD *)(a1 + 104);
        }
        v18 = *(_OWORD *)v11;
        if ( a2 < *v8 - 1
          && memmove_s(v11, 16LL * (*v8 - a2 - 1), (const void *const)(v10 + 16LL * (a2 + 1)), 16LL * (*v8 - a2 - 1)) )
        {
          v7 = -2147418113;
          RoOriginateError(2147549183LL, 0LL);
          v22 = -2147418113;
        }
        else
        {
          v12 = *(_DWORD *)(a1 + 100);
          v13 = *(_DWORD *)(a1 + 96) - 1;
          ++*(_DWORD *)(a1 + 144);
          *(_DWORD *)(a1 + 96) = v13;
          v14 = v12 / 3;
          if ( v13 < v12 / 3 )
          {
            v15 = 1LL;
            if ( v12 - 1 >= v12 - v14 )
            {
              v15 = v14;
            }
            v7 = Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,1,1,0>>::ResizeStorage(
                   a1,
                   v12 - (unsigned int)v15,
                   v15);
            v22 = v7;
          }
        }
        v6 = (volatile signed __int32 *)v18;
      }
    }
  }
  if ( v23 )
  {
    v16 = v23 + 1;
    if ( LODWORD(v23->Ptr) == 1 )
    {
      LODWORD(v16->Ptr) += 0x10000000;
    }
    else
    {
      ReleaseSRWLockExclusive(v16);
    }
    v23 = 0LL;
  }
  if ( BYTE8(v18) )
  {
    XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControl>::ReferencedGitCookie::Release(v6);
  }
  else if ( v6 )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  if ( v7 >= 0 )
  {
    v7 = Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,1,1,0>::RaiseEvent(
           (__int64)&v19,
           a1 + 152,
           (a1 + 16) & -(__int64)(a1 != 0),
           2,
           a2);
    v22 = v7;
  }
  if ( v20 )
  {
    *v20 = 0;
  }
  return (unsigned int)v7;
}
