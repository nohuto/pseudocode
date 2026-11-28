/*
 * XREFs of ?ReplaceAll@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUIInspectable@@@Z @ 0x18008D320
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z @ 0x18003BD1C (--4-$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z.c)
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x18004002C (-Write@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@.c)
 *     ?RaiseEvent@?$VectorOptions@PEAUIInspectable@@$00$00$0A@@Internal@Collections@Foundation@Windows@@SAJAEAU?$ReentrancyGuard@$00@detail@XWinRT@@AEAV?$GitEventSource@U?$VectorChangedEventHandler@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@25@PEAU?$IObservableVector@PEAUIInspectable@@@345@W4CollectionChange@345@I@Z @ 0x18005BE04 (-RaiseEvent@-$VectorOptions@PEAUIInspectable@@$00$00$0A@@Internal@Collections@Foundation@Windows.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIInspectable@@@detail@XWinRT@@QEAAKXZ @ 0x18005BF88 (-Release@ReferencedGitCookie@-$GitStorageType@UIInspectable@@@detail@XWinRT@@QEAAKXZ.c)
 *     ??0?$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z @ 0x180075278 (--0-$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z.c)
 *     ?Initialize@?$GitStorageType@UIInspectable@@@detail@XWinRT@@QEAAJPEAUIInspectable@@@Z @ 0x180082F20 (-Initialize@-$GitStorageType@UIInspectable@@@detail@XWinRT@@QEAAJPEAUIInspectable@@@Z.c)
 *     ?hr@?$ReentrancyGuard@$00@detail@XWinRT@@QEAA?BJXZ @ 0x180093BD0 (-hr@-$ReentrancyGuard@$00@detail@XWinRT@@QEAA-BJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::ReplaceAll(
        __int64 a1,
        unsigned int a2,
        __int64 *a3)
{
  unsigned int v3; // r15d
  __int64 v4; // rsi
  _DWORD *v5; // r12
  int v6; // edi
  volatile signed __int32 **v7; // rax
  __int64 v8; // rdi
  int v9; // ebx
  __int64 v10; // r14
  volatile signed __int32 **v11; // r13
  __int64 *v12; // rsi
  __int64 v13; // rdx
  int v14; // eax
  __int64 v15; // rax
  unsigned int v16; // eax
  volatile signed __int32 **v17; // rax
  RTL_SRWLOCK *v18; // rcx
  volatile signed __int32 **v19; // rdi
  volatile signed __int32 *v20; // rcx
  RTL_SRWLOCK *v22; // [rsp+30h] [rbp-30h] BYREF
  _DWORD *v23; // [rsp+38h] [rbp-28h] BYREF
  int v24; // [rsp+48h] [rbp-18h] BYREF
  _DWORD *v25; // [rsp+50h] [rbp-10h]
  int v28; // [rsp+B8h] [rbp+58h] BYREF

  v3 = a2;
  v4 = a1;
  v28 = 0;
  v24 = -2147483627;
  v5 = 0LL;
  v23 = 0LL;
  v25 = 0LL;
  v6 = 0;
  if ( !a2 )
  {
    v10 = 0LL;
    v11 = 0LL;
    v3 = 0;
LABEL_12:
    XWinRT::SerializingLockPolicy::Write(&v22, (RTL_SRWLOCK *)(v4 + 128), &v28);
    v9 = v28;
    if ( v28 >= 0 )
    {
      v15 = XWinRT::detail::ReentrancyGuard<1>::ReentrancyGuard<1>(
              (__int64)&v23,
              *(_DWORD *)(v4 + 176),
              (_DWORD *)(v4 + 180));
      XWinRT::detail::ReentrancyGuard<1>::operator=((__int64)&v24, v15);
      v9 = XWinRT::detail::ReentrancyGuard<1>::hr(&v24);
      v28 = v9;
      v5 = v25;
      if ( v9 >= 0 )
      {
        v16 = *(_DWORD *)(v4 + 96);
        *(_DWORD *)(v4 + 96) = v10;
        v10 = v16;
        *(_DWORD *)(v4 + 100) = v3;
        *(_DWORD *)(v4 + 104) = v6;
        v17 = *(volatile signed __int32 ***)(v4 + 112);
        *(_QWORD *)(v4 + 112) = v11;
        v11 = v17;
        ++*(_DWORD *)(v4 + 144);
      }
    }
    if ( v22 )
    {
      v18 = v22 + 1;
      if ( LODWORD(v22->Ptr) == 1 )
        LODWORD(v18->Ptr) += 0x10000000;
      else
        ReleaseSRWLockExclusive(v18);
      v22 = 0LL;
    }
    goto LABEL_20;
  }
  v7 = (volatile signed __int32 **)malloc(16LL * a2);
  v8 = (__int64)v7;
  if ( !v7 )
  {
    v9 = -2147024882;
    v28 = -2147024882;
    goto LABEL_29;
  }
  v10 = 0LL;
  v11 = v7;
  v12 = a3;
  do
  {
    v13 = *v12;
    *(_QWORD *)v8 = 0LL;
    *(_BYTE *)(v8 + 8) = 0;
    v14 = XWinRT::detail::GitStorageType<IInspectable>::Initialize(v8, v13);
    v9 = v14;
    v28 = v14;
    if ( v14 < 0 )
      break;
    if ( *(_BYTE *)(v8 + 8) )
      LODWORD(v5) = (_DWORD)v5 + 1;
    v10 = (unsigned int)(v10 + 1);
    ++v12;
    v8 += 16LL;
  }
  while ( (unsigned int)v10 < v3 );
  LODWORD(v22) = (_DWORD)v5;
  v4 = a1;
  v5 = v23;
  if ( v14 >= 0 )
  {
    v6 = (int)v22;
    goto LABEL_12;
  }
LABEL_20:
  if ( v11 )
  {
    if ( (_DWORD)v10 )
    {
      v19 = v11;
      do
      {
        v20 = *v19;
        if ( *((_BYTE *)v19 + 8) )
        {
          XWinRT::detail::GitStorageType<IInspectable>::ReferencedGitCookie::Release(v20);
        }
        else if ( v20 )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 16LL))(v20);
        }
        *((_BYTE *)v19 + 8) = 0;
        *v19 = 0LL;
        v19 += 2;
        --v10;
      }
      while ( v10 );
    }
    free(v11);
  }
LABEL_29:
  if ( v9 >= 0 )
  {
    v9 = Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>::RaiseEvent(
           (__int64)&v24,
           (RTL_SRWLOCK *)(v4 + 152),
           (v4 + 16) & -(__int64)(v4 != 0),
           0,
           0);
    v28 = v9;
  }
  if ( v5 )
    *v5 = 0;
  return (unsigned int)v9;
}
