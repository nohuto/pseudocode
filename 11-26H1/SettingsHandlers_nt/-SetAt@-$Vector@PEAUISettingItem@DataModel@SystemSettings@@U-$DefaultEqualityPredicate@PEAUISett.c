/*
 * XREFs of ?SetAt@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x180043530
 * Callers:
 *     ?AddWidgetAndPositionToLockScreenWidgetSetting@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXAEBUhstring@winrt@@@Z @ 0x1801580D0 (-AddWidgetAndPositionToLockScreenWidgetSetting@LockScreenWidgetsList@Personalization@SystemSetti.c)
 *     SystemSettings::Personalization::LockScreenWidgetsList::ReloadLockScreenWidgetsList$_ResumeCoro$1 @ 0x180168BD0 (SystemSettings--Personalization--LockScreenWidgetsList--ReloadLockScreenWidgetsList$_ResumeCoro$.c)
 *     ?ReorderWidgetsInUIList@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXH@Z @ 0x180169B20 (-ReorderWidgetsInUIList@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXH@Z.c)
 *     _SystemSettings::Personalization::LockScreenWidgetsList::ReorderWidgetsInUIList_::_1_::catch$34 @ 0x180283B0D (_SystemSettings--Personalization--LockScreenWidgetsList--ReorderWidgetsInUIList_--_1_--catch$34.c)
 * Callees:
 *     ??$?0PEAUISettingItem@DataModel@SystemSettings@@@?$AutoValue@V?$GitStorageType@UISettingItem@DataModel@SystemSettings@@@detail@XWinRT@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@@XWinRT@@QEAA@AEBQEAUISettingItem@DataModel@SystemSettings@@PEAJ@Z @ 0x180025124 (--$-0PEAUISettingItem@DataModel@SystemSettings@@@-$AutoValue@V-$GitStorageType@UISettingItem@Dat.c)
 *     ??0?$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z @ 0x18002BE54 (--0-$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z.c)
 *     ??4?$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z @ 0x18002FFC8 (--4-$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z.c)
 *     ?RaiseEvent@?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@Internal@Collections@Foundation@Windows@@SAJAEAU?$ReentrancyGuard@$00@detail@XWinRT@@AEAV?$GitEventSource@U?$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@25@PEAU?$IObservableVector@PEAUHSTRING__@@@345@W4CollectionChange@345@I@Z @ 0x180041780 (-RaiseEvent@-$VectorOptions@PEAUHSTRING__@@$00$00$0A@@Internal@Collections@Foundation@Windows@@S.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UISettingItem@DataModel@SystemSettings@@@detail@XWinRT@@QEAAKXZ @ 0x180041FD0 (-Release@ReferencedGitCookie@-$GitStorageType@UISettingItem@DataModel@SystemSettings@@@detail@XW.c)
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x180045A78 (-Write@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@.c)
 *     ?hr@?$ReentrancyGuard@$00@detail@XWinRT@@QEAA?BJXZ @ 0x1800491A0 (-hr@-$ReentrancyGuard@$00@detail@XWinRT@@QEAA-BJXZ.c)
 *     memmove_s_0 @ 0x180049DD0 (memmove_s_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::SetAt(
        __int64 a1,
        unsigned int a2,
        __int64 a3)
{
  __int64 v3; // r13
  volatile signed __int32 *v5; // r14
  __int8 v6; // r15
  int v7; // ebx
  __int64 v8; // rax
  __int64 v9; // r12
  volatile signed __int32 *v10; // rsi
  RTL_SRWLOCK *v11; // rcx
  __m128i v12; // xmm1
  RTL_SRWLOCK *v14; // [rsp+30h] [rbp-40h] BYREF
  void *Block[2]; // [rsp+38h] [rbp-38h] BYREF
  int v16; // [rsp+48h] [rbp-28h] BYREF
  _DWORD *v17; // [rsp+50h] [rbp-20h]
  __m128i Destination; // [rsp+60h] [rbp-10h] BYREF
  __int64 v19; // [rsp+C0h] [rbp+50h] BYREF
  int v20; // [rsp+C8h] [rbp+58h] BYREF

  v19 = a3;
  v3 = a2;
  v20 = 0;
  v16 = -2147483627;
  v17 = 0LL;
  v5 = 0LL;
  v6 = 0;
  XWinRT::AutoValue<XWinRT::detail::GitStorageType<SystemSettings::DataModel::ISettingItem>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>>::AutoValue<XWinRT::detail::GitStorageType<SystemSettings::DataModel::ISettingItem>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>>(
    (__int64)Block,
    &v19,
    &v20);
  v7 = v20;
  if ( v20 < 0 )
  {
    v10 = (volatile signed __int32 *)Block[0];
    goto LABEL_19;
  }
  XWinRT::SerializingLockPolicy::Write(&v14, a1 + 128, &v20);
  v7 = v20;
  if ( v20 >= 0 )
  {
    if ( (unsigned int)v3 >= *(_DWORD *)(a1 + 96) )
    {
      v7 = -2147483637;
      RoOriginateError(2147483659LL, 0LL);
    }
    if ( v7 >= 0 )
    {
      v8 = XWinRT::detail::ReentrancyGuard<1>::ReentrancyGuard<1>(
             (__int64)&Destination,
             *(_DWORD *)(a1 + 176),
             (_DWORD *)(a1 + 180));
      XWinRT::detail::ReentrancyGuard<1>::operator=((__int64)&v16, v8);
      v7 = XWinRT::detail::ReentrancyGuard<1>::hr(&v16);
      if ( v7 >= 0 )
      {
        Destination.m128i_i64[0] = 0LL;
        Destination.m128i_i8[8] = 0;
        v9 = 16 * v3;
        if ( !memmove_s_0(&Destination, 0x10uLL, (const void *const)(16 * v3 + *(_QWORD *)(a1 + 112)), 0x10uLL) )
        {
          *(_OWORD *)(v9 + *(_QWORD *)(a1 + 112)) = *(_OWORD *)Block;
          v10 = 0LL;
          LOBYTE(Block[1]) = 0;
          ++*(_DWORD *)(a1 + 144);
          v12 = Destination;
          if ( (unsigned __int8)*(_QWORD *)(v9 + *(_QWORD *)(a1 + 112) + 8) )
            ++*(_DWORD *)(a1 + 104);
          v6 = Destination.m128i_i8[8];
          v5 = (volatile signed __int32 *)Destination.m128i_i64[0];
          if ( (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(v12, 8)) )
            --*(_DWORD *)(a1 + 104);
          goto LABEL_10;
        }
        v7 = -2147418113;
        RoOriginateError(2147549183LL, 0LL);
      }
    }
  }
  v10 = (volatile signed __int32 *)Block[0];
LABEL_10:
  if ( v14 )
  {
    v11 = v14 + 1;
    if ( LODWORD(v14->Ptr) == 1 )
      LODWORD(v11->Ptr) += 0x10000000;
    else
      ReleaseSRWLockExclusive(v11);
  }
LABEL_19:
  if ( LOBYTE(Block[1]) )
  {
    XWinRT::detail::GitStorageType<SystemSettings::DataModel::ISettingItem>::ReferencedGitCookie::Release(v10);
  }
  else if ( v10 )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  if ( v6 )
  {
    XWinRT::detail::GitStorageType<SystemSettings::DataModel::ISettingItem>::ReferencedGitCookie::Release(v5);
  }
  else if ( v5 )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  if ( v7 >= 0 )
    v7 = Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>::RaiseEvent(
           (__int64)&v16,
           a1 + 152,
           (a1 + 16) & -(__int64)(a1 != 0),
           3,
           v3);
  if ( v17 )
    *v17 = 0;
  return (unsigned int)v7;
}
