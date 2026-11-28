/*
 * XREFs of ?InsertAtInternal@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUHSTRING__@@_N@Z @ 0x1800D1640
 * Callers:
 *     ?Append@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAUHSTRING__@@@Z @ 0x1800D0290 (-Append@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections.c)
 *     ?GetProperty@AddVoicesAction@Speech@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800D0C00 (-GetProperty@AddVoicesAction@Speech@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 *     ?InsertAt@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJIPEAUHSTRING__@@@Z @ 0x1800D1630 (-InsertAt@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collectio.c)
 *     ?GetPossibleValues@ConsentMode@ContinuumSetting@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801EF200 (-GetPossibleValues@ConsentMode@ContinuumSetting@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetPossibleValues@DiscoveryMode@ContinuumSetting@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801EF350 (-GetPossibleValues@DiscoveryMode@ContinuumSetting@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetPossibleValues@PinMode@ContinuumSetting@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801EF4A0 (-GetPossibleValues@PinMode@ContinuumSetting@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ??0?$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z @ 0x18002BE54 (--0-$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z.c)
 *     ??4?$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z @ 0x18002FFC8 (--4-$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z.c)
 *     ?RaiseEvent@?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@Internal@Collections@Foundation@Windows@@SAJAEAU?$ReentrancyGuard@$00@detail@XWinRT@@AEAV?$GitEventSource@U?$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@25@PEAU?$IObservableVector@PEAUHSTRING__@@@345@W4CollectionChange@345@I@Z @ 0x180041780 (-RaiseEvent@-$VectorOptions@PEAUHSTRING__@@$00$00$0A@@Internal@Collections@Foundation@Windows@@S.c)
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x180045A78 (-Write@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@.c)
 *     ?hr@?$ReentrancyGuard@$00@detail@XWinRT@@QEAA?BJXZ @ 0x1800491A0 (-hr@-$ReentrancyGuard@$00@detail@XWinRT@@QEAA-BJXZ.c)
 *     memmove_s_0 @ 0x180049DD0 (memmove_s_0.c)
 *     ??$?0PEAUHSTRING__@@@?$AutoValue@PEAUHSTRING__@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@XWinRT@@QEAA@AEBQEAUHSTRING__@@PEAJ@Z @ 0x1800B6150 (--$-0PEAUHSTRING__@@@-$AutoValue@PEAUHSTRING__@@U-$DefaultLifetimeTraits@PEAUHSTRING__@@@Interna.c)
 *     ?ResizeStorage@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJI@Z @ 0x1800D236C (-ResizeStorage@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Coll.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::InsertAtInternal(
        __int64 a1,
        unsigned int a2,
        HSTRING a3,
        char a4)
{
  int v7; // ebx
  bool v8; // zf
  unsigned int *v9; // rsi
  int *v10; // r15
  __int64 v11; // rax
  int v12; // ecx
  int *v13; // r12
  unsigned int v14; // r9d
  int v15; // edx
  int v16; // eax
  RTL_SRWLOCK *v17; // rcx
  int v19; // [rsp+20h] [rbp-50h]
  HRESULT v20; // [rsp+30h] [rbp-40h] BYREF
  HSTRING string; // [rsp+38h] [rbp-38h] BYREF
  RTL_SRWLOCK *v22; // [rsp+40h] [rbp-30h] BYREF
  unsigned int v23; // [rsp+48h] [rbp-28h] BYREF
  _DWORD *v24; // [rsp+50h] [rbp-20h]
  char v25[24]; // [rsp+58h] [rbp-18h] BYREF
  HSTRING v26; // [rsp+B0h] [rbp+40h] BYREF

  v26 = a3;
  v20 = 0;
  v23 = -2147483627;
  v24 = 0LL;
  XWinRT::AutoValue<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>>::AutoValue<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>>(
    &string,
    &v26,
    &v20);
  v7 = v20;
  if ( v20 < 0 )
    goto LABEL_27;
  XWinRT::SerializingLockPolicy::Write(&v22, (RTL_SRWLOCK *)(a1 + 128), &v20);
  v7 = v20;
  if ( v20 >= 0 )
  {
    v8 = a4 == 0;
    v9 = (unsigned int *)(a1 + 96);
    if ( !v8 )
      a2 = *v9;
    if ( a2 <= *v9 )
    {
      v10 = (int *)(a1 + 96);
      if ( *v9 >= 0x7FFFFFFF )
      {
        v7 = -2147024882;
        v10 = (int *)(a1 + 96);
      }
      if ( v7 < 0 )
        goto LABEL_21;
      v11 = XWinRT::detail::ReentrancyGuard<1>::ReentrancyGuard<1>(
              (__int64)v25,
              *(_DWORD *)(a1 + 176),
              (_DWORD *)(a1 + 180));
      XWinRT::detail::ReentrancyGuard<1>::operator=((__int64)&v23, v11);
      v7 = XWinRT::detail::ReentrancyGuard<1>::hr(&v23);
      v12 = v7;
      v13 = v10;
      if ( v7 >= 0 )
      {
        v14 = *(_DWORD *)(a1 + 100);
        if ( *v9 + 1 > v14 )
        {
          v15 = 1;
          if ( v14 + 1 <= (v14 >> 1) + v14 )
            v15 = v14 >> 1;
          v7 = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::ResizeStorage(
                 a1,
                 v14 + v15);
          v13 = (int *)(a1 + 96);
          v12 = v7;
        }
      }
      if ( v12 < 0 )
        goto LABEL_21;
      if ( a2 >= *v10
        || !memmove_s_0(
              (void *const)(*(_QWORD *)(a1 + 112) + 8LL * (a2 + 1)),
              8LL * (*(_DWORD *)(a1 + 100) - a2 - 1),
              (const void *const)(*(_QWORD *)(a1 + 112) + 8LL * a2),
              8LL * (*v10 - a2)) )
      {
        *(_QWORD *)(*(_QWORD *)(a1 + 112) + 8LL * a2) = string;
        v16 = *(_DWORD *)(a1 + 96) + 1;
        string = 0LL;
        ++*(_DWORD *)(a1 + 144);
        *v13 = v16;
        goto LABEL_21;
      }
      v7 = -2147418113;
    }
    else
    {
      v7 = -2147483637;
    }
    RoOriginateError((unsigned int)v7, 0LL);
  }
LABEL_21:
  if ( v22 )
  {
    v17 = v22 + 1;
    if ( LODWORD(v22->Ptr) == 1 )
      LODWORD(v17->Ptr) += 0x10000000;
    else
      ReleaseSRWLockExclusive(v17);
  }
  if ( v7 >= 0 )
  {
    v19 = a2;
    v7 = Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>::RaiseEvent(
           (__int64)&v23,
           a1 + 152,
           (a1 + 16) & -(__int64)(a1 != 0),
           1,
           v19);
  }
LABEL_27:
  WindowsDeleteString(string);
  string = 0LL;
  if ( v24 )
    *v24 = 0;
  return (unsigned int)v7;
}
