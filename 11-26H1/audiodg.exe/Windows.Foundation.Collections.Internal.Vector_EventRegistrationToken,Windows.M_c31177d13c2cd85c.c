/*
 * XREFs of ?RemoveAtInternal@?$Vector@UEventRegistrationToken@@UEventRegistrationTokenEqual@Internal@Devices@Media@Windows@@UPodLifetimeTraits@XWinRT@@U?$DefaultVectorOptions@UEventRegistrationToken@@@3Collections@Foundation@6@@Internal@Collections@Foundation@Windows@@AEAAJI_N@Z
 * Callers:
 *     ?RemoveAt@?$Vector@UEventRegistrationToken@@UEventRegistrationTokenEqual@Internal@Devices@Media@Windows@@UPodLifetimeTraits@XWinRT@@U?$DefaultVectorOptions@UEventRegistrationToken@@@3Collections@Foundation@6@@Internal@Collections@Foundation@Windows@@UEAAJI@Z
 *     ?RemoveAtEnd@?$Vector@UEventRegistrationToken@@UEventRegistrationTokenEqual@Internal@Devices@Media@Windows@@UPodLifetimeTraits@XWinRT@@U?$DefaultVectorOptions@UEventRegistrationToken@@@3Collections@Foundation@6@@Internal@Collections@Foundation@Windows@@UEAAJXZ
 * Callees:
 *     ??0?$ReentrancyGuard@$0A@@detail@XWinRT@@QEAA@ZZ
 *     ?RaiseEvent@?$VectorOptions@UEventRegistrationToken@@$0A@$0A@$0A@@Internal@Collections@Foundation@Windows@@SAJZZ
 *     ?ResizeStorage@?$Vector@UEventRegistrationToken@@UEventRegistrationTokenEqual@Internal@Devices@Media@Windows@@UPodLifetimeTraits@XWinRT@@U?$DefaultVectorOptions@UEventRegistrationToken@@@3Collections@Foundation@6@@Internal@Collections@Foundation@Windows@@AEAAJI@Z
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z
 *     memmove_s
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<EventRegistrationToken,Windows::Media::Devices::Internal::EventRegistrationTokenEqual,XWinRT::PodLifetimeTraits,Windows::Foundation::Collections::Internal::DefaultVectorOptions<EventRegistrationToken>>::RemoveAtInternal(
        __int64 a1,
        unsigned int a2,
        char a3)
{
  int v6; // edi
  int v7; // ecx
  unsigned int v8; // r9d
  unsigned int v9; // edx
  __int64 v10; // r8
  RTL_SRWLOCK *v11; // rcx
  __int64 v13; // [rsp+20h] [rbp-28h]
  int v14; // [rsp+50h] [rbp+8h] BYREF
  RTL_SRWLOCK *v15; // [rsp+68h] [rbp+20h] BYREF

  v14 = 0;
  XWinRT::SerializingLockPolicy::Write(&v15, (RTL_SRWLOCK *)(a1 + 80), &v14);
  v6 = v14;
  if ( v14 >= 0 )
  {
    if ( a3 )
    {
      a2 = *(_DWORD *)(a1 + 48) - 1;
    }
    if ( a2 >= *(_DWORD *)(a1 + 48) )
    {
      v6 = -2147483637;
      RoOriginateError(2147483659LL, 0LL);
    }
    if ( v6 >= 0 )
    {
      XWinRT::detail::ReentrancyGuard<0>::ReentrancyGuard<0>((__int64)&v14, *(unsigned __int8 *)(a1 + 101), a1 + 104);
      v7 = *(_DWORD *)(a1 + 48);
      v6 = 0;
      if ( a2 < v7 - 1
        && memmove_s(
             (void *const)(*(_QWORD *)(a1 + 64) + 8LL * a2),
             8LL * (v7 - a2 - 1),
             (const void *const)(*(_QWORD *)(a1 + 64) + 8LL * (a2 + 1)),
             8LL * (v7 - a2 - 1)) )
      {
        v6 = -2147418113;
        RoOriginateError(2147549183LL, 0LL);
      }
      else
      {
        v8 = *(_DWORD *)(a1 + 52);
        ++*(_DWORD *)(a1 + 96);
        --*(_DWORD *)(a1 + 48);
        v9 = v8 / 3;
        if ( *(_DWORD *)(a1 + 48) < v8 / 3 )
        {
          v10 = 1LL;
          if ( v8 - 1 >= v8 - v9 )
          {
            v10 = v9;
          }
          v6 = Windows::Foundation::Collections::Internal::Vector<EventRegistrationToken,Windows::Media::Devices::Internal::EventRegistrationTokenEqual,XWinRT::PodLifetimeTraits,Windows::Foundation::Collections::Internal::DefaultVectorOptions<EventRegistrationToken>>::ResizeStorage(
                 a1,
                 v8 - (unsigned int)v10,
                 v10,
                 v8 - (unsigned int)v10);
        }
      }
    }
  }
  if ( v15 )
  {
    v11 = v15 + 1;
    if ( LODWORD(v15->Ptr) == 1 )
    {
      LODWORD(v11->Ptr) += 0x10000000;
    }
    else
    {
      ReleaseSRWLockExclusive(v11);
    }
  }
  if ( v6 >= 0 )
  {
    LODWORD(v13) = a2;
    return (unsigned int)Windows::Foundation::Collections::Internal::VectorOptions<EventRegistrationToken,0,0,0>::RaiseEvent(
                           (unsigned __int8)v14,
                           *(unsigned __int8 *)(a1 + 100),
                           a1,
                           2LL,
                           v13);
  }
  return (unsigned int)v6;
}
