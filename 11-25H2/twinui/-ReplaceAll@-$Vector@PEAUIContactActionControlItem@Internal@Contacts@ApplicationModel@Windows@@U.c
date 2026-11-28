/*
 * XREFs of ?ReplaceAll@?$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUIContactActionControlItem@2Contacts@ApplicationModel@5@@Z @ 0x1801BD290
 * Callers:
 *     <none>
 * Callees:
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x1800AC0E0 (-Write@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@.c)
 *     free @ 0x180111C14 (free.c)
 *     _o_malloc_0 @ 0x180111C20 (_o_malloc_0.c)
 *     ??0?$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z @ 0x1801ABAD4 (--0-$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z.c)
 *     ??4?$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z @ 0x1801AC2D0 (--4-$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z.c)
 *     ?RaiseEvent@?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@Internal@Collections@Foundation@Windows@@SAJAEAU?$ReentrancyGuard@$00@detail@XWinRT@@AEAV?$GitEventSource@U?$VectorChangedEventHandler@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@25@PEAU?$IObservableVector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@345@W4CollectionChange@345@I@Z @ 0x1801AEE30 (-RaiseEvent@-$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Win.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@QEAAKXZ @ 0x1801AF370 (-Release@ReferencedGitCookie@-$GitStorageType@UIContactActionControl@Internal@Contacts@Applicati.c)
 *     ?hr@?$ReentrancyGuard@$00@detail@XWinRT@@QEAA?BJXZ @ 0x1801B0C14 (-hr@-$ReentrancyGuard@$00@detail@XWinRT@@QEAA-BJXZ.c)
 *     ?Initialize@?$GitStorageType@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@QEAAJPEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Z @ 0x1801BC9D0 (-Initialize@-$GitStorageType@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windo.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,1,1,0>>::ReplaceAll(
        __int64 a1,
        unsigned int a2,
        __int64 (__fastcall ****a3)(_QWORD, GUID *, __int64))
{
  _DWORD *v3; // r12
  int v4; // edi
  unsigned int v5; // r15d
  __int64 v6; // rsi
  volatile signed __int32 **v7; // rax
  __int64 v8; // rdi
  int v9; // ebx
  __int64 (__fastcall ****v10)(_QWORD, GUID *, __int64); // rsi
  __int64 v11; // r14
  volatile signed __int32 **v12; // r13
  __int64 (__fastcall ***v13)(_QWORD, GUID *, __int64); // rdx
  int v14; // eax
  __int64 v15; // rax
  int v16; // eax
  unsigned int v17; // eax
  volatile signed __int32 **v18; // rax
  RTL_SRWLOCK *v19; // rcx
  volatile signed __int32 **v20; // rdi
  volatile signed __int32 *v21; // rcx
  RTL_SRWLOCK *v23; // [rsp+30h] [rbp-30h] BYREF
  _DWORD *v24; // [rsp+38h] [rbp-28h] BYREF
  unsigned int v25; // [rsp+48h] [rbp-18h] BYREF
  _DWORD *v26; // [rsp+50h] [rbp-10h]
  int v29; // [rsp+B8h] [rbp+58h] BYREF

  v29 = 0;
  v3 = 0LL;
  v4 = 0;
  v5 = a2;
  v25 = -2147483627;
  v6 = a1;
  v24 = 0LL;
  v26 = 0LL;
  if ( !a2 )
  {
    v11 = 0LL;
    v12 = 0LL;
    v5 = 0;
LABEL_12:
    XWinRT::SerializingLockPolicy::Write(&v23, (RTL_SRWLOCK *)(v6 + 128), &v29);
    v9 = v29;
    if ( v29 >= 0 )
    {
      v15 = XWinRT::detail::ReentrancyGuard<1>::ReentrancyGuard<1>(
              (__int64)&v24,
              *(_DWORD *)(v6 + 176),
              (_DWORD *)(v6 + 180));
      XWinRT::detail::ReentrancyGuard<1>::operator=((__int64)&v25, v15);
      v16 = XWinRT::detail::ReentrancyGuard<1>::hr(&v25);
      v3 = v26;
      v9 = v16;
      v29 = v16;
      if ( v16 >= 0 )
      {
        v17 = *(_DWORD *)(v6 + 96);
        *(_DWORD *)(v6 + 96) = v11;
        v11 = v17;
        *(_DWORD *)(v6 + 100) = v5;
        *(_DWORD *)(v6 + 104) = v4;
        v18 = *(volatile signed __int32 ***)(v6 + 112);
        *(_QWORD *)(v6 + 112) = v12;
        v12 = v18;
        ++*(_DWORD *)(v6 + 144);
      }
    }
    if ( v23 )
    {
      v19 = v23 + 1;
      if ( LODWORD(v23->Ptr) == 1 )
        LODWORD(v19->Ptr) += 0x10000000;
      else
        ReleaseSRWLockExclusive(v19);
      v23 = 0LL;
    }
    goto LABEL_20;
  }
  v7 = (volatile signed __int32 **)o_malloc_0(16LL * a2);
  v8 = (__int64)v7;
  if ( !v7 )
  {
    v9 = -2147024882;
    v29 = -2147024882;
    goto LABEL_29;
  }
  v10 = a3;
  v11 = 0LL;
  v12 = v7;
  do
  {
    v13 = *v10;
    *(_QWORD *)v8 = 0LL;
    *(_BYTE *)(v8 + 8) = 0;
    v14 = XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem>::Initialize(
            v8,
            v13);
    v29 = v14;
    v9 = v14;
    if ( v14 < 0 )
      break;
    if ( *(_BYTE *)(v8 + 8) )
      LODWORD(v3) = (_DWORD)v3 + 1;
    v11 = (unsigned int)(v11 + 1);
    ++v10;
    v8 += 16LL;
  }
  while ( (unsigned int)v11 < v5 );
  v6 = a1;
  LODWORD(v23) = (_DWORD)v3;
  v3 = v24;
  if ( v14 >= 0 )
  {
    v4 = (int)v23;
    goto LABEL_12;
  }
LABEL_20:
  if ( v12 )
  {
    if ( (_DWORD)v11 )
    {
      v20 = v12;
      do
      {
        v21 = *v20;
        if ( *((_BYTE *)v20 + 8) )
        {
          XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControl>::ReferencedGitCookie::Release(v21);
        }
        else if ( v21 )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 16LL))(v21);
        }
        *v20 = 0LL;
        *((_BYTE *)v20 + 8) = 0;
        v20 += 2;
        --v11;
      }
      while ( v11 );
    }
    free(v12);
  }
LABEL_29:
  if ( v9 >= 0 )
  {
    v9 = Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,1,1,0>::RaiseEvent(
           (__int64)&v25,
           v6 + 152,
           (v6 + 16) & -(__int64)(v6 != 0),
           0,
           0);
    v29 = v9;
  }
  if ( v3 )
    *v3 = 0;
  return (unsigned int)v9;
}
