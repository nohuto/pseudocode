/*
 * XREFs of ?SetAt@?$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@UEAAJIPEAUIContactActionControlItem@2Contacts@ApplicationModel@5@@Z @ 0x1801BE070
 * Callers:
 *     <none>
 * Callees:
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x1800AC0D0 (-Write@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@.c)
 *     ??0?$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z @ 0x1801AC464 (--0-$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z.c)
 *     ??4?$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z @ 0x1801ACC60 (--4-$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z.c)
 *     ?RaiseEvent@?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@Internal@Collections@Foundation@Windows@@SAJAEAU?$ReentrancyGuard@$00@detail@XWinRT@@AEAV?$GitEventSource@U?$VectorChangedEventHandler@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@25@PEAU?$IObservableVector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@345@W4CollectionChange@345@I@Z @ 0x1801AF7C0 (-RaiseEvent@-$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Win.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@QEAAKXZ @ 0x1801AFD00 (-Release@ReferencedGitCookie@-$GitStorageType@UIContactActionControl@Internal@Contacts@Applicati.c)
 *     ?hr@?$ReentrancyGuard@$00@detail@XWinRT@@QEAA?BJXZ @ 0x1801B15A4 (-hr@-$ReentrancyGuard@$00@detail@XWinRT@@QEAA-BJXZ.c)
 *     ??$?0PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@?$AutoValue@V?$GitStorageType@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Internal@Collections@Foundation@Windows@@@XWinRT@@QEAA@AEBQEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@PEAJ@Z @ 0x1801B9078 (--$-0PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@-$AutoValue@V-$G.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,1,1,0>>::SetAt(
        __int64 a1,
        unsigned int a2,
        __int64 a3)
{
  __int64 v3; // r13
  volatile signed __int32 *v5; // r14
  __int8 v6; // r15
  int v7; // ebx
  __int64 v8; // rax
  __int64 v9; // r8
  __int64 v10; // r12
  volatile signed __int32 *v11; // rsi
  RTL_SRWLOCK *v12; // rcx
  __int64 v13; // rax
  __int128 v14; // xmm0
  __int64 v15; // rax
  __m128i v16; // xmm1
  RTL_SRWLOCK *v18; // [rsp+30h] [rbp-39h] BYREF
  void *Block[2]; // [rsp+38h] [rbp-31h] BYREF
  unsigned int v20; // [rsp+48h] [rbp-21h] BYREF
  _DWORD *v21; // [rsp+50h] [rbp-19h]
  __m128i v22; // [rsp+60h] [rbp-9h]
  __m128i Destination; // [rsp+70h] [rbp+7h] BYREF
  char v24[64]; // [rsp+80h] [rbp+17h] BYREF
  __int64 v25; // [rsp+E0h] [rbp+77h] BYREF
  int v26; // [rsp+E8h] [rbp+7Fh] BYREF

  v25 = a3;
  v3 = a2;
  v26 = 0;
  v21 = 0LL;
  v20 = -2147483627;
  v5 = 0LL;
  v6 = 0;
  XWinRT::AutoValue<XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>>::AutoValue<XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>>(
    (__int64)Block,
    &v25,
    &v26);
  v7 = v26;
  if ( v26 < 0 )
  {
    v11 = (volatile signed __int32 *)Block[0];
    goto LABEL_20;
  }
  XWinRT::SerializingLockPolicy::Write(&v18, (RTL_SRWLOCK *)(a1 + 128), &v26);
  v7 = v26;
  if ( v26 >= 0 )
  {
    if ( (unsigned int)v3 >= *(_DWORD *)(a1 + 96) )
    {
      v7 = -2147483637;
      RoOriginateError(2147483659LL, 0LL);
      v26 = -2147483637;
    }
    if ( v7 >= 0 )
    {
      v8 = XWinRT::detail::ReentrancyGuard<1>::ReentrancyGuard<1>(
             (__int64)v24,
             *(_DWORD *)(a1 + 176),
             (_DWORD *)(a1 + 180));
      XWinRT::detail::ReentrancyGuard<1>::operator=((__int64)&v20, v8);
      v26 = XWinRT::detail::ReentrancyGuard<1>::hr(&v20);
      v7 = v26;
      if ( v26 >= 0 )
      {
        v9 = *(_QWORD *)(a1 + 112);
        Destination.m128i_i64[0] = 0LL;
        Destination.m128i_i8[8] = 0;
        v10 = 16 * v3;
        if ( !memmove_s(&Destination, 0x10uLL, (const void *const)(16 * v3 + v9), 0x10uLL) )
        {
          v13 = *(_QWORD *)(a1 + 112);
          v11 = 0LL;
          v14 = *(_OWORD *)Block;
          LOBYTE(Block[1]) = 0;
          *(_OWORD *)(v10 + v13) = v14;
          ++*(_DWORD *)(a1 + 144);
          v15 = *(_QWORD *)(a1 + 112);
          v16 = Destination;
          v22 = Destination;
          if ( (unsigned __int8)*(_DWORD *)(v10 + v15 + 8) )
            ++*(_DWORD *)(a1 + 104);
          v6 = v22.m128i_i8[8];
          v5 = (volatile signed __int32 *)v22.m128i_i64[0];
          if ( (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(v16, 8)) )
            --*(_DWORD *)(a1 + 104);
          goto LABEL_10;
        }
        v7 = -2147418113;
        RoOriginateError(2147549183LL, 0LL);
        v26 = -2147418113;
      }
    }
  }
  v11 = (volatile signed __int32 *)Block[0];
LABEL_10:
  if ( v18 )
  {
    v12 = v18 + 1;
    if ( LODWORD(v18->Ptr) == 1 )
      LODWORD(v12->Ptr) += 0x10000000;
    else
      ReleaseSRWLockExclusive(v12);
    v18 = 0LL;
  }
LABEL_20:
  if ( LOBYTE(Block[1]) )
  {
    XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControl>::ReferencedGitCookie::Release(v11);
  }
  else if ( v11 )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
  }
  LOBYTE(Block[1]) = 0;
  Block[0] = 0LL;
  if ( v6 )
  {
    XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControl>::ReferencedGitCookie::Release(v5);
  }
  else if ( v5 )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  if ( v7 >= 0 )
  {
    v7 = Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,1,1,0>::RaiseEvent(
           (__int64)&v20,
           a1 + 152,
           (a1 + 16) & -(__int64)(a1 != 0),
           3,
           v3);
    v26 = v7;
  }
  if ( v21 )
    *v21 = 0;
  return (unsigned int)v7;
}
