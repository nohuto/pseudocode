/*
 * XREFs of ?InsertAtInternal@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUHSTRING__@@_N@Z
 * Callers:
 *     ?Append@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAUHSTRING__@@@Z
 *     ?GetPossibleValues@ConsentMode@ContinuumSetting@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 *     ?GetPossibleValues@DiscoveryMode@ContinuumSetting@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 *     ?GetPossibleValues@PinMode@ContinuumSetting@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 *     ?GetProperty@AddVoicesAction@Speech@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?InsertAt@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJIPEAUHSTRING__@@@Z
 * Callees:
 *     ??$?0PEAUHSTRING__@@@?$AutoValue@PEAUHSTRING__@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@XWinRT@@QEAA@AEBQEAUHSTRING__@@PEAJ@Z
 *     ??0?$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z
 *     ??4?$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z
 *     ?hr@?$ReentrancyGuard@$00@detail@XWinRT@@QEAA?BJXZ
 *     ?RaiseEvent@?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@Internal@Collections@Foundation@Windows@@SAJAEAU?$ReentrancyGuard@$00@detail@XWinRT@@AEAV?$GitEventSource@U?$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@25@PEAU?$IObservableVector@PEAUHSTRING__@@@345@W4CollectionChange@345@I@Z
 *     ?ResizeStorage@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJI@Z
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z
 *     memmove_s_0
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
  unsigned int *v10; // r15
  __int64 v11; // rax
  int v12; // ecx
  unsigned int *v13; // r12
  __int64 v14; // r9
  __int64 v15; // r8
  unsigned int v16; // edx
  int v17; // eax
  RTL_SRWLOCK *v18; // rcx
  HRESULT v20; // [rsp+30h] [rbp-40h] BYREF
  HSTRING string; // [rsp+38h] [rbp-38h] BYREF
  RTL_SRWLOCK *v22; // [rsp+40h] [rbp-30h] BYREF
  unsigned int v23; // [rsp+48h] [rbp-28h] BYREF
  _DWORD *v24; // [rsp+50h] [rbp-20h]
  char v25[24]; // [rsp+58h] [rbp-18h] BYREF
  HSTRING v26; // [rsp+B0h] [rbp+40h] BYREF

  v26 = a3;
  v20 = 0;
  v24 = 0LL;
  v23 = -2147483627;
  XWinRT::AutoValue<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>>::AutoValue<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>>(
    &string,
    &v26,
    &v20);
  v7 = v20;
  if ( v20 < 0 )
  {
    goto LABEL_28;
  }
  XWinRT::SerializingLockPolicy::Write(&v22, (RTL_SRWLOCK *)(a1 + 128), &v20);
  v7 = v20;
  if ( v20 >= 0 )
  {
    v8 = a4 == 0;
    v9 = (unsigned int *)(a1 + 96);
    if ( !v8 )
    {
      a2 = *v9;
    }
    if ( a2 <= *v9 )
    {
      v10 = (unsigned int *)(a1 + 96);
      if ( *v9 >= 0x7FFFFFFF )
      {
        v7 = -2147024882;
        v10 = (unsigned int *)(a1 + 96);
        v20 = -2147024882;
      }
      if ( v7 < 0 )
      {
        goto LABEL_21;
      }
      v11 = XWinRT::detail::ReentrancyGuard<1>::ReentrancyGuard<1>(
              (__int64)v25,
              *(_DWORD *)(a1 + 176),
              (_DWORD *)(a1 + 180));
      XWinRT::detail::ReentrancyGuard<1>::operator=((__int64)&v23, v11);
      v20 = XWinRT::detail::ReentrancyGuard<1>::hr(&v23);
      v7 = v20;
      v12 = v20;
      v13 = v10;
      if ( v20 >= 0 )
      {
        v14 = *(unsigned int *)(a1 + 100);
        if ( *v9 + 1 > (unsigned int)v14 )
        {
          v15 = (unsigned int)v14 >> 1;
          v16 = 1;
          if ( (int)v14 + 1 <= (unsigned int)(v15 + v14) )
          {
            v16 = (unsigned int)v14 >> 1;
          }
          v7 = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::ResizeStorage(
                 a1,
                 (unsigned int)v14 + v16,
                 v15,
                 v14);
          v20 = v7;
          v12 = v7;
          v13 = (unsigned int *)(a1 + 96);
        }
      }
      if ( v12 < 0 )
      {
        goto LABEL_21;
      }
      if ( a2 >= *v10
        || !memmove_s_0(
              (void *const)(*(_QWORD *)(a1 + 112) + 8LL * (a2 + 1)),
              8LL * (*(_DWORD *)(a1 + 100) - a2 - 1),
              (const void *const)(*(_QWORD *)(a1 + 112) + 8LL * a2),
              8LL * (*v10 - a2)) )
      {
        *(_QWORD *)(*(_QWORD *)(a1 + 112) + 8LL * a2) = string;
        v17 = *(_DWORD *)(a1 + 96);
        string = 0LL;
        ++*(_DWORD *)(a1 + 144);
        *v13 = v17 + 1;
        goto LABEL_21;
      }
      v7 = -2147418113;
    }
    else
    {
      v7 = -2147483637;
    }
    RoOriginateError((unsigned int)v7, 0LL);
    v20 = v7;
  }
LABEL_21:
  if ( v22 )
  {
    v18 = v22 + 1;
    if ( LODWORD(v22->Ptr) == 1 )
    {
      LODWORD(v18->Ptr) += 0x10000000;
    }
    else
    {
      ReleaseSRWLockExclusive(v18);
    }
    v22 = 0LL;
  }
  if ( v7 >= 0 )
  {
    v7 = Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>::RaiseEvent(
           (__int64)&v23,
           (RTL_SRWLOCK *)(a1 + 152),
           (a1 + 16) & -(__int64)(a1 != 0),
           1,
           a2);
    v20 = v7;
  }
LABEL_28:
  WindowsDeleteString(string);
  string = 0LL;
  if ( v24 )
  {
    *v24 = 0;
  }
  return (unsigned int)v7;
}
