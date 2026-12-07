/*
 * XREFs of ?InsertAtInternal@?$Vector@PEAUIInspectable@@UPropertyValueUInt32EqualityPredicate@Personalization@SystemSettings@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@6789@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIInspectable@@_N@Z
 * Callers:
 *     ?Append@?$Vector@PEAUIInspectable@@UPropertyValueUInt32EqualityPredicate@Personalization@SystemSettings@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@6789@@Internal@Collections@Foundation@Windows@@UEAAJPEAUIInspectable@@@Z
 *     ?GetPossibleValues@ColorSetting_RecentColors@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 *     ?GetPossibleValues@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 *     ?InsertAt@?$Vector@PEAUIInspectable@@UPropertyValueUInt32EqualityPredicate@Personalization@SystemSettings@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@6789@@Internal@Collections@Foundation@Windows@@UEAAJIPEAUIInspectable@@@Z
 * Callees:
 *     ??$?0PEAUIInspectable@@@?$AutoValue@V?$GitStorageType@UIInspectable@@@detail@XWinRT@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@@XWinRT@@QEAA@AEBQEAUIInspectable@@PEAJ@Z
 *     ??0?$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z
 *     ??4?$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z
 *     ?hr@?$ReentrancyGuard@$00@detail@XWinRT@@QEAA?BJXZ
 *     ?RaiseEvent@?$VectorOptions@PEAUIInspectable@@$00$00$0A@@Internal@Collections@Foundation@Windows@@SAJAEAU?$ReentrancyGuard@$00@detail@XWinRT@@AEAV?$GitEventSource@U?$VectorChangedEventHandler@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@25@PEAU?$IObservableVector@PEAUIInspectable@@@345@W4CollectionChange@345@I@Z
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIInspectable@@@detail@XWinRT@@QEAAKXZ
 *     ?ResizeStorage@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJI@Z
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memmove_s_1
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<IInspectable *,SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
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
  __int64 v16; // r9
  __int64 v17; // r8
  unsigned int v18; // edx
  int v20; // [rsp+30h] [rbp-40h] BYREF
  RTL_SRWLOCK *v21; // [rsp+38h] [rbp-38h] BYREF
  void *Block[2]; // [rsp+40h] [rbp-30h] BYREF
  unsigned int v23; // [rsp+50h] [rbp-20h] BYREF
  _DWORD *v24; // [rsp+58h] [rbp-18h]
  _BYTE v25[16]; // [rsp+60h] [rbp-10h] BYREF
  __int64 v26; // [rsp+B0h] [rbp+40h] BYREF

  v26 = a3;
  v20 = 0;
  v23 = -2147483627;
  v24 = 0LL;
  XWinRT::AutoValue<XWinRT::detail::GitStorageType<IInspectable>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>::AutoValue<XWinRT::detail::GitStorageType<IInspectable>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>(
    (__int64)Block,
    &v26,
    &v20);
  v7 = v20;
  if ( v20 < 0 )
  {
    v10 = (volatile signed __int32 *)Block[0];
    goto LABEL_31;
  }
  XWinRT::SerializingLockPolicy::Write(&v21, (RTL_SRWLOCK *)(a1 + 128), &v20);
  v7 = v20;
  if ( v20 < 0 )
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
      v20 = -2147024882;
      v12 = (unsigned int *)(a1 + 96);
    }
    if ( v7 < 0 )
    {
      goto LABEL_8;
    }
    v13 = XWinRT::detail::ReentrancyGuard<1>::ReentrancyGuard<1>(
            (__int64)v25,
            *(_DWORD *)(a1 + 176),
            (_DWORD *)(a1 + 180));
    XWinRT::detail::ReentrancyGuard<1>::operator=((__int64)&v23, v13);
    v7 = XWinRT::detail::ReentrancyGuard<1>::hr(&v23);
    v20 = v7;
    v14 = v7;
    v15 = v12;
    if ( v7 >= 0 )
    {
      v16 = *(unsigned int *)(a1 + 100);
      if ( *v9 + 1 > (unsigned int)v16 )
      {
        v17 = (unsigned int)v16 >> 1;
        v18 = 1;
        if ( (int)v16 + 1 <= (unsigned int)(v17 + v16) )
        {
          v18 = (unsigned int)v16 >> 1;
        }
        v7 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::ResizeStorage(
               a1,
               (unsigned int)v16 + v18,
               v17,
               v16);
        v20 = v7;
        v14 = v7;
        v15 = (unsigned int *)(a1 + 96);
      }
    }
    if ( v14 < 0 )
    {
      goto LABEL_8;
    }
    if ( a2 >= *v12
      || !memmove_s_1(
            (void *const)(*(_QWORD *)(a1 + 112) + 16LL * (a2 + 1)),
            16LL * (*(_DWORD *)(a1 + 100) - a2 - 1),
            (const void *const)(*(_QWORD *)(a1 + 112) + 16LL * a2),
            16LL * (*v12 - a2)) )
    {
      *(_OWORD *)(*(_QWORD *)(a1 + 112) + 16LL * a2) = *(_OWORD *)Block;
      v10 = 0LL;
      LOBYTE(Block[1]) = 0;
      *v15 = *(_DWORD *)(a1 + 96) + 1;
      ++*(_DWORD *)(a1 + 144);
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
  v20 = v7;
LABEL_8:
  v10 = (volatile signed __int32 *)Block[0];
LABEL_9:
  if ( v21 )
  {
    v11 = v21 + 1;
    if ( LODWORD(v21->Ptr) == 1 )
    {
      LODWORD(v11->Ptr) += 0x10000000;
    }
    else
    {
      ReleaseSRWLockExclusive(v11);
    }
    v21 = 0LL;
  }
  if ( v7 >= 0 )
  {
    v7 = Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>::RaiseEvent(
           (__int64)&v23,
           (RTL_SRWLOCK *)(a1 + 152),
           (a1 + 16) & -(__int64)(a1 != 0),
           1,
           a2);
    v20 = v7;
  }
LABEL_31:
  if ( LOBYTE(Block[1]) )
  {
    XWinRT::detail::GitStorageType<IInspectable>::ReferencedGitCookie::Release(v10);
  }
  else if ( v10 )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  LOBYTE(Block[1]) = 0;
  Block[0] = 0LL;
  if ( v24 )
  {
    *v24 = 0;
  }
  return (unsigned int)v7;
}
