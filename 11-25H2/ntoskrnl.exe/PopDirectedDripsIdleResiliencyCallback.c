/*
 * XREFs of PopDirectedDripsIdleResiliencyCallback
 * Callers:
 *     <none>
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     PopDeepSleepSetDisengageReason
 *     PopDirectedDripsUmMarkTestDevices
 *     PopQueueDirectedDripsWork
 */

__int64 __fastcall PopDirectedDripsIdleResiliencyCallback(int a1, char a2)
{
  ULONG HandleAttributes; // eax
  ULONG v5; // ett
  __int64 *v6; // rax
  __int64 v7; // rcx
  signed __int8 v8; // cf
  __int64 *v9; // rbx
  unsigned int v10; // ebx

  _m_prefetchw(&PopDirectedDripsState);
  HandleAttributes = PopDirectedDripsState.HandleAttributes;
  do
  {
    v5 = HandleAttributes;
    HandleAttributes = _InterlockedCompareExchange(
                         (volatile signed __int32 *)&PopDirectedDripsState,
                         HandleAttributes,
                         HandleAttributes);
  }
  while ( v5 != HandleAttributes );
  if ( (HandleAttributes & 1) != 0 )
  {
    PopDeepSleepSetDisengageReason(8);
    v6 = KeAbPreAcquire((__int64)&qword_140F0EFE0, 0LL, 0LL);
    v8 = _interlockedbittestandset64((volatile signed __int32 *)&qword_140F0EFE0, 0LL);
    v9 = v6;
    if ( v8 )
    {
      ExfAcquirePushLockExclusiveEx(&qword_140F0EFE0, (char *)v6, (__int64)&qword_140F0EFE0);
    }
    if ( v9 )
    {
      *((_BYTE *)v9 + 10) = 1;
    }
    byte_140F0EFE9 = a2;
    dword_140F0EFEC = a1;
    byte_140F0EFF0 = 0;
    PopQueueDirectedDripsWork(v7, 0x400uLL);
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140F0EFE0, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&qword_140F0EFE0);
    }
    KeAbPostRelease((ULONG_PTR)&qword_140F0EFE0);
    v10 = 259;
    if ( a2 )
    {
      PopDirectedDripsUmMarkTestDevices();
    }
  }
  else
  {
    return 0;
  }
  return v10;
}
