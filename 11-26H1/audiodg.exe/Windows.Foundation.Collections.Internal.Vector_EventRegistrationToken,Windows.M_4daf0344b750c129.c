/*
 * XREFs of ?GetMany@?$Vector@UEventRegistrationToken@@UEventRegistrationTokenEqual@Internal@Devices@Media@Windows@@UPodLifetimeTraits@XWinRT@@U?$DefaultVectorOptions@UEventRegistrationToken@@@3Collections@Foundation@6@@Internal@Collections@Foundation@Windows@@UEAAJIIPEAUEventRegistrationToken@@PEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     ?Read@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z
 *     memset_0
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<EventRegistrationToken,Windows::Media::Devices::Internal::EventRegistrationTokenEqual,XWinRT::PodLifetimeTraits,Windows::Foundation::Collections::Internal::DefaultVectorOptions<EventRegistrationToken>>::GetMany(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        void *a4,
        RTL_SRWLOCK *a5)
{
  __int64 v5; // rdi
  RTL_SRWLOCK *v10; // r15
  int v11; // ebx
  unsigned int v12; // r14d
  RTL_SRWLOCK *v13; // rcx
  int v15; // [rsp+80h] [rbp+18h] BYREF

  v5 = 0LL;
  v15 = 0;
  if ( a3 )
  {
    memset_0(a4, 0, 8LL * a3);
  }
  v10 = a5;
  LODWORD(a5->Ptr) = 0;
  XWinRT::SerializingLockPolicy::Read(&a5, (RTL_SRWLOCK *)(a1 + 80), &v15);
  v11 = v15;
  if ( v15 >= 0 )
  {
    v12 = *(_DWORD *)(a1 + 48);
    if ( a2 > v12 )
    {
      v11 = -2147483637;
      RoOriginateError(2147483659LL, 0LL);
    }
    if ( v11 >= 0 && a3 )
    {
      do
      {
        if ( (unsigned int)v5 + a2 >= v12 )
        {
          break;
        }
        v11 = 0;
        *((_QWORD *)a4 + v5) = *(_QWORD *)(*(_QWORD *)(a1 + 64) + 8LL * ((unsigned int)v5 + a2));
        v5 = (unsigned int)(v5 + 1);
      }
      while ( (unsigned int)v5 < a3 );
    }
  }
  if ( a5 )
  {
    v13 = a5 + 1;
    if ( LODWORD(a5->Ptr) == 1 )
    {
      --LODWORD(v13->Ptr);
    }
    else
    {
      ReleaseSRWLockShared(v13);
    }
  }
  if ( v11 >= 0 )
  {
    LODWORD(v10->Ptr) = v5;
  }
  operator delete(0LL);
  return (unsigned int)v11;
}
