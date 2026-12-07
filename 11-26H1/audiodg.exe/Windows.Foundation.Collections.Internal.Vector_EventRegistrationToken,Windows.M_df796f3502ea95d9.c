/*
 * XREFs of ?GetAt@?$Vector@UEventRegistrationToken@@UEventRegistrationTokenEqual@Internal@Devices@Media@Windows@@UPodLifetimeTraits@XWinRT@@U?$DefaultVectorOptions@UEventRegistrationToken@@@3Collections@Foundation@6@@Internal@Collections@Foundation@Windows@@UEAAJIPEAUEventRegistrationToken@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<EventRegistrationToken,Windows::Media::Devices::Internal::EventRegistrationTokenEqual,XWinRT::PodLifetimeTraits,Windows::Foundation::Collections::Internal::DefaultVectorOptions<EventRegistrationToken>>::GetAt(
        __int64 a1,
        unsigned int a2,
        _QWORD *a3)
{
  __int64 v3; // rdi
  RTL_SRWLOCK *v4; // rbx
  __int64 v7; // rcx
  int v8; // edi
  __int64 result; // rax

  v3 = a2;
  *a3 = 0LL;
  v4 = (RTL_SRWLOCK *)(a1 + 88);
  if ( *(_DWORD *)(a1 + 80) == 1 )
  {
    if ( SLODWORD(v4->Ptr) >= 0 )
    {
      ++LODWORD(v4->Ptr);
    }
  }
  else
  {
    AcquireSRWLockShared((PSRWLOCK)(a1 + 88));
  }
  if ( (unsigned int)v3 >= *(_DWORD *)(a1 + 48) )
  {
    v8 = -2147483637;
    RoOriginateError(2147483659LL, 0LL);
  }
  else
  {
    v7 = *(_QWORD *)(*(_QWORD *)(a1 + 64) + 8 * v3);
    v8 = 0;
    *a3 = v7;
  }
  if ( *(_DWORD *)(a1 + 80) == 1 )
  {
    --LODWORD(v4->Ptr);
  }
  else
  {
    ReleaseSRWLockShared(v4);
  }
  result = 0LL;
  if ( v8 < 0 )
  {
    return (unsigned int)v8;
  }
  return result;
}
