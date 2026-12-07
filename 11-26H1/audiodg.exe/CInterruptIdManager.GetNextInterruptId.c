/*
 * XREFs of ?GetNextInterruptId@CInterruptIdManager@@QEAAIXZ
 * Callers:
 *     ?RegisterBufferCompletionEventHandle@CDspCrossProcessAudioEndpointBase@@UEAAJPEAX@Z
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 */

__int64 __fastcall CInterruptIdManager::GetNextInterruptId(CInterruptIdManager *this)
{
  unsigned __int64 v1; // rax
  __int64 v2; // rbx
  __int64 v4; // rdi
  RTL_SRWLOCK *v6; // [rsp+38h] [rbp+10h] BYREF

  AcquireSRWLockExclusive(&stru_1400E7300);
  v1 = 2LL;
  v6 = &stru_1400E7300;
  v2 = 0LL;
  while ( 1 )
  {
    while ( (v1 & *(_QWORD *)((char *)&stru_1400E7300 + 8 * v2 + 12)) != 0 )
    {
      v1 *= 2LL;
    }
    if ( _BitScanForward64((unsigned __int64 *)&v4, v1) )
    {
      break;
    }
    v2 = (unsigned int)(v2 + 1);
    v1 = 1LL;
    if ( (unsigned int)v2 >= 4 )
    {
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v6);
      return 0LL;
    }
  }
  *(_QWORD *)((char *)&stru_1400E7300 + 8 * v2 + 12) |= v1;
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v6);
  return (unsigned int)(v4 + ((_DWORD)v2 << 6));
}
