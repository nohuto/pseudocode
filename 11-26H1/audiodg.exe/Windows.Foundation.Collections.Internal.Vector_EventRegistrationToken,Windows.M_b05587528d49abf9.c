/*
 * XREFs of ?InsertAtInternal@?$Vector@UEventRegistrationToken@@UEventRegistrationTokenEqual@Internal@Devices@Media@Windows@@UPodLifetimeTraits@XWinRT@@U?$DefaultVectorOptions@UEventRegistrationToken@@@3Collections@Foundation@6@@Internal@Collections@Foundation@Windows@@AEAAJIUEventRegistrationToken@@_N@Z
 * Callers:
 *     ?Append@?$Vector@UEventRegistrationToken@@UEventRegistrationTokenEqual@Internal@Devices@Media@Windows@@UPodLifetimeTraits@XWinRT@@U?$DefaultVectorOptions@UEventRegistrationToken@@@3Collections@Foundation@6@@Internal@Collections@Foundation@Windows@@UEAAJUEventRegistrationToken@@@Z
 *     ?InsertAt@?$Vector@UEventRegistrationToken@@UEventRegistrationTokenEqual@Internal@Devices@Media@Windows@@UPodLifetimeTraits@XWinRT@@U?$DefaultVectorOptions@UEventRegistrationToken@@@3Collections@Foundation@6@@Internal@Collections@Foundation@Windows@@UEAAJIUEventRegistrationToken@@@Z
 * Callees:
 *     ??0?$ReentrancyGuard@$0A@@detail@XWinRT@@QEAA@ZZ
 *     ?RaiseEvent@?$VectorOptions@UEventRegistrationToken@@$0A@$0A@$0A@@Internal@Collections@Foundation@Windows@@SAJZZ
 *     ?ResizeStorage@?$Vector@UEventRegistrationToken@@UEventRegistrationTokenEqual@Internal@Devices@Media@Windows@@UPodLifetimeTraits@XWinRT@@U?$DefaultVectorOptions@UEventRegistrationToken@@@3Collections@Foundation@6@@Internal@Collections@Foundation@Windows@@AEAAJI@Z
 *     memmove_s
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<EventRegistrationToken,Windows::Media::Devices::Internal::EventRegistrationTokenEqual,XWinRT::PodLifetimeTraits,Windows::Foundation::Collections::Internal::DefaultVectorOptions<EventRegistrationToken>>::InsertAtInternal(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        char a4)
{
  RTL_SRWLOCK *v4; // r15
  unsigned int *v9; // r14
  unsigned int v10; // eax
  int v11; // esi
  __int64 v12; // r9
  __int64 v13; // r8
  unsigned int v14; // edx
  __int64 v16; // [rsp+20h] [rbp-48h]
  unsigned __int8 v17; // [rsp+80h] [rbp+18h] BYREF

  v4 = (RTL_SRWLOCK *)(a1 + 88);
  if ( *(_DWORD *)(a1 + 80) == 1 )
  {
    if ( !LODWORD(v4->Ptr) )
    {
      LODWORD(v4->Ptr) = -268435456;
    }
  }
  else
  {
    AcquireSRWLockExclusive((PSRWLOCK)(a1 + 88));
  }
  v9 = (unsigned int *)(a1 + 48);
  if ( a4 )
  {
    a2 = *v9;
    v10 = *v9;
  }
  else
  {
    v10 = *v9;
    if ( a2 > *v9 )
    {
      v11 = -2147483637;
      goto LABEL_22;
    }
  }
  if ( v10 >= 0x7FFFFFFF )
  {
    v11 = -2147024882;
    goto LABEL_11;
  }
  XWinRT::detail::ReentrancyGuard<0>::ReentrancyGuard<0>((__int64)&v17, *(unsigned __int8 *)(a1 + 101), a1 + 104);
  v11 = 0;
  v12 = *(unsigned int *)(a1 + 52);
  if ( *v9 + 1 <= (unsigned int)v12 )
  {
    goto LABEL_28;
  }
  v13 = (unsigned int)v12 >> 1;
  v14 = 1;
  if ( (int)v12 + 1 <= (unsigned int)(v12 + v13) )
  {
    v14 = (unsigned int)v12 >> 1;
  }
  v11 = Windows::Foundation::Collections::Internal::Vector<EventRegistrationToken,Windows::Media::Devices::Internal::EventRegistrationTokenEqual,XWinRT::PodLifetimeTraits,Windows::Foundation::Collections::Internal::DefaultVectorOptions<EventRegistrationToken>>::ResizeStorage(
          a1,
          (unsigned int)v12 + v14,
          v13,
          v12);
  if ( v11 >= 0 )
  {
LABEL_28:
    if ( a2 >= *v9
      || !memmove_s(
            (void *const)(*(_QWORD *)(a1 + 64) + 8LL * (a2 + 1)),
            8LL * (*(_DWORD *)(a1 + 52) - a2 - 1),
            (const void *const)(*(_QWORD *)(a1 + 64) + 8LL * a2),
            8LL * (*v9 - a2)) )
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 64) + 8LL * a2) = a3;
      ++*v9;
      ++*(_DWORD *)(a1 + 96);
      goto LABEL_11;
    }
    v11 = -2147418113;
LABEL_22:
    RoOriginateError((unsigned int)v11, 0LL);
  }
LABEL_11:
  if ( *(_DWORD *)(a1 + 80) == 1 )
  {
    LODWORD(v4->Ptr) += 0x10000000;
  }
  else
  {
    ReleaseSRWLockExclusive(v4);
  }
  if ( v11 >= 0 )
  {
    LODWORD(v16) = a2;
    return (unsigned int)Windows::Foundation::Collections::Internal::VectorOptions<EventRegistrationToken,0,0,0>::RaiseEvent(
                           v17,
                           *(unsigned __int8 *)(a1 + 100),
                           a1,
                           1LL,
                           v16);
  }
  return (unsigned int)v11;
}
