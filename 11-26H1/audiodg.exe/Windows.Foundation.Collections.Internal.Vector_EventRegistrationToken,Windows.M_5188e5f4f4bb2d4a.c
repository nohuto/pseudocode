/*
 * XREFs of ?ReplaceAll@?$Vector@UEventRegistrationToken@@UEventRegistrationTokenEqual@Internal@Devices@Media@Windows@@UPodLifetimeTraits@XWinRT@@U?$DefaultVectorOptions@UEventRegistrationToken@@@3Collections@Foundation@6@@Internal@Collections@Foundation@Windows@@UEAAJIPEAUEventRegistrationToken@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ReentrancyGuard@$0A@@detail@XWinRT@@QEAA@ZZ
 *     ?RaiseEvent@?$VectorOptions@UEventRegistrationToken@@$0A@$0A@$0A@@Internal@Collections@Foundation@Windows@@SAJZZ
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<EventRegistrationToken,Windows::Media::Devices::Internal::EventRegistrationTokenEqual,XWinRT::PodLifetimeTraits,Windows::Foundation::Collections::Internal::DefaultVectorOptions<EventRegistrationToken>>::ReplaceAll(
        __int64 a1,
        unsigned int a2,
        __int64 a3)
{
  unsigned int v3; // ebp
  _QWORD *v6; // rdi
  int v7; // ebx
  __int64 v8; // r14
  _QWORD *v9; // rax
  RTL_SRWLOCK *v10; // rcx
  RTL_SRWLOCK *v12; // [rsp+30h] [rbp-28h] BYREF
  int v13; // [rsp+78h] [rbp+20h] BYREF

  v3 = a2;
  v13 = 0;
  if ( a2 )
  {
    v6 = malloc(8LL * a2);
    if ( !v6 )
    {
      return (unsigned int)-2147024882;
    }
    v13 = 0;
    v8 = 0LL;
    do
    {
      v6[v8] = *(_QWORD *)(a3 + 8 * v8);
      v8 = (unsigned int)(v8 + 1);
    }
    while ( (unsigned int)v8 < v3 );
  }
  else
  {
    v3 = 0;
    v6 = 0LL;
    LODWORD(v8) = 0;
  }
  XWinRT::SerializingLockPolicy::Write(&v12, (RTL_SRWLOCK *)(a1 + 80), &v13);
  v7 = v13;
  if ( v13 >= 0 )
  {
    XWinRT::detail::ReentrancyGuard<0>::ReentrancyGuard<0>((__int64)&v13, *(unsigned __int8 *)(a1 + 101), a1 + 104);
    *(_DWORD *)(a1 + 48) = v8;
    v7 = 0;
    *(_DWORD *)(a1 + 52) = v3;
    v9 = *(_QWORD **)(a1 + 64);
    *(_QWORD *)(a1 + 64) = v6;
    v6 = v9;
    ++*(_DWORD *)(a1 + 96);
  }
  if ( v12 )
  {
    v10 = v12 + 1;
    if ( LODWORD(v12->Ptr) == 1 )
    {
      LODWORD(v10->Ptr) += 0x10000000;
    }
    else
    {
      ReleaseSRWLockExclusive(v10);
    }
  }
  if ( v6 )
  {
    free(v6);
  }
  if ( v7 >= 0 )
  {
    return (unsigned int)Windows::Foundation::Collections::Internal::VectorOptions<EventRegistrationToken,0,0,0>::RaiseEvent(
                           (unsigned __int8)v13,
                           *(unsigned __int8 *)(a1 + 100),
                           a1,
                           0LL,
                           0LL);
  }
  return (unsigned int)v7;
}
