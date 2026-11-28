/*
 * XREFs of ?ReplaceAll@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x180042820
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z @ 0x18002BE54 (--0-$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z.c)
 *     ??4?$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z @ 0x18002FFC8 (--4-$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z.c)
 *     ?Initialize@?$GitStorageType@UISettingItem@DataModel@SystemSettings@@@detail@XWinRT@@QEAAJPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x18003A0D8 (-Initialize@-$GitStorageType@UISettingItem@DataModel@SystemSettings@@@detail@XWinRT@@QEAAJPEAUIS.c)
 *     ?RaiseEvent@?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@Internal@Collections@Foundation@Windows@@SAJAEAU?$ReentrancyGuard@$00@detail@XWinRT@@AEAV?$GitEventSource@U?$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@25@PEAU?$IObservableVector@PEAUHSTRING__@@@345@W4CollectionChange@345@I@Z @ 0x180041780 (-RaiseEvent@-$VectorOptions@PEAUHSTRING__@@$00$00$0A@@Internal@Collections@Foundation@Windows@@S.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UISettingItem@DataModel@SystemSettings@@@detail@XWinRT@@QEAAKXZ @ 0x180041FD0 (-Release@ReferencedGitCookie@-$GitStorageType@UISettingItem@DataModel@SystemSettings@@@detail@XW.c)
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x180045A78 (-Write@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@.c)
 *     ?hr@?$ReentrancyGuard@$00@detail@XWinRT@@QEAA?BJXZ @ 0x1800491A0 (-hr@-$ReentrancyGuard@$00@detail@XWinRT@@QEAA-BJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::ReplaceAll(
        __int64 a1,
        unsigned int a2,
        __int64 *a3)
{
  unsigned int v3; // r12d
  __int64 v4; // rsi
  _DWORD *v5; // r13
  int v6; // edi
  char *v7; // rax
  char *v8; // rdi
  int v9; // ebx
  __int64 v10; // r14
  volatile signed __int32 **v11; // r15
  __int64 *v12; // r13
  int v13; // esi
  __int64 v14; // rdx
  int v15; // eax
  __int64 v16; // rax
  unsigned int v17; // eax
  volatile signed __int32 **v18; // rax
  RTL_SRWLOCK *v19; // rcx
  volatile signed __int32 **v20; // rdi
  volatile signed __int32 *v21; // rcx
  int v23; // [rsp+30h] [rbp-30h] BYREF
  int v24; // [rsp+38h] [rbp-28h] BYREF
  _DWORD *v25; // [rsp+40h] [rbp-20h]
  char v26[24]; // [rsp+48h] [rbp-18h] BYREF
  RTL_SRWLOCK *v29; // [rsp+B8h] [rbp+58h] BYREF

  v3 = a2;
  v4 = a1;
  v23 = 0;
  v24 = -2147483627;
  v5 = 0LL;
  v25 = 0LL;
  v6 = 0;
  if ( !a2 )
  {
    v10 = 0LL;
    v11 = 0LL;
    v3 = 0;
LABEL_12:
    XWinRT::SerializingLockPolicy::Write(&v29, v4 + 128, &v23);
    v9 = v23;
    if ( v23 >= 0 )
    {
      v16 = XWinRT::detail::ReentrancyGuard<1>::ReentrancyGuard<1>(
              (__int64)v26,
              *(_DWORD *)(v4 + 176),
              (_DWORD *)(v4 + 180));
      XWinRT::detail::ReentrancyGuard<1>::operator=((__int64)&v24, v16);
      v9 = XWinRT::detail::ReentrancyGuard<1>::hr(&v24);
      v5 = v25;
      if ( v9 >= 0 )
      {
        v17 = *(_DWORD *)(v4 + 96);
        *(_DWORD *)(v4 + 96) = v10;
        v10 = v17;
        *(_DWORD *)(v4 + 100) = v3;
        *(_DWORD *)(v4 + 104) = v6;
        v18 = *(volatile signed __int32 ***)(v4 + 112);
        *(_QWORD *)(v4 + 112) = v11;
        v11 = v18;
        ++*(_DWORD *)(v4 + 144);
      }
    }
    if ( v29 )
    {
      v19 = v29 + 1;
      if ( LODWORD(v29->Ptr) == 1 )
        LODWORD(v19->Ptr) += 0x10000000;
      else
        ReleaseSRWLockExclusive(v19);
    }
    goto LABEL_19;
  }
  v7 = (char *)malloc(16LL * a2);
  v8 = v7;
  if ( !v7 )
    return (unsigned int)-2147024882;
  v10 = 0LL;
  v11 = (volatile signed __int32 **)v7;
  v12 = a3;
  v13 = 0;
  do
  {
    v14 = *v12;
    *(_QWORD *)v8 = 0LL;
    v8[8] = 0;
    v15 = XWinRT::detail::GitStorageType<SystemSettings::DataModel::ISettingItem>::Initialize(
            (__int64)&v11[2 * (unsigned int)v10],
            v14);
    v9 = v15;
    v23 = v15;
    if ( v15 < 0 )
      break;
    if ( v8[8] )
      ++v13;
    v10 = (unsigned int)(v10 + 1);
    ++v12;
    v8 += 16;
  }
  while ( (unsigned int)v10 < v3 );
  LODWORD(v29) = v13;
  v4 = a1;
  v5 = v25;
  if ( v15 >= 0 )
  {
    v6 = (int)v29;
    goto LABEL_12;
  }
LABEL_19:
  if ( v11 )
  {
    if ( (_DWORD)v10 )
    {
      v20 = v11;
      do
      {
        v21 = *v20;
        if ( *((_BYTE *)v20 + 8) )
        {
          XWinRT::detail::GitStorageType<SystemSettings::DataModel::ISettingItem>::ReferencedGitCookie::Release(v21);
        }
        else if ( v21 )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 16LL))(v21);
        }
        *((_BYTE *)v20 + 8) = 0;
        *v20 = 0LL;
        v20 += 2;
        --v10;
      }
      while ( v10 );
    }
    free(v11);
  }
  if ( v9 >= 0 )
    v9 = Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>::RaiseEvent(
           (__int64)&v24,
           v4 + 152,
           (v4 + 16) & -(__int64)(v4 != 0),
           0,
           0);
  if ( v5 )
    *v5 = 0;
  return (unsigned int)v9;
}
