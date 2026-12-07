/*
 * XREFs of PopDirectedDripsNotify
 * Callers:
 *     PopAcquireTransitionLock
 *     PopCaptureSleepStudyStatistics
 *     PopDirectedDripsUmMarkTestDevices
 *     PopDripsWatchdogCallbackHandler
 *     PopPowerAggregatorEngageModernStandby
 *     PopReleaseTransitionLock
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     PopDirectedDripsClearDisengageReason
 *     PopDirectedDripsDiagNotifySessionStart
 *     PopDirectedDripsEngage
 *     PopDirectedDripsNotifyAppsAndServices
 *     PopDirectedDripsQueryMitigationStatus
 *     PopDirectedDripsSendSessionData
 *     PopDirectedDripsSetDisengageReason
 *     PopQueueDirectedDripsWork
 */

void __fastcall PopDirectedDripsNotify(int a1, char *a2)
{
  ULONG HandleAttributes; // eax
  ULONG v4; // ett
  int v5; // edi
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // edi
  __int64 *v10; // rax
  signed __int8 v11; // cf
  __int64 *v12; // rbp
  __int64 v13; // rcx
  __int64 v14; // rsi
  __int64 *v15; // rax
  __int64 *v16; // rdi
  __int64 *v17; // rax
  __int64 *v18; // rdi
  ULONG v19; // eax
  __int64 v20; // rcx
  ULONG v21; // ett
  int v22; // ecx
  int v23; // ecx
  __int64 *v24; // rax
  __int64 *v25; // rdi
  __int64 *v26; // rax
  __int64 *v27; // rdi
  ULONG v28; // eax
  ULONG v29; // ett
  int v30; // [rsp+40h] [rbp+18h] BYREF

  v30 = 0;
  _m_prefetchw(&PopDirectedDripsState);
  HandleAttributes = PopDirectedDripsState.HandleAttributes;
  do
  {
    v4 = HandleAttributes;
    HandleAttributes = _InterlockedCompareExchange(
                         (volatile signed __int32 *)&PopDirectedDripsState,
                         HandleAttributes,
                         HandleAttributes);
  }
  while ( v4 != HandleAttributes );
  if ( (HandleAttributes & 1) == 0 )
  {
    return;
  }
  v5 = 0;
  if ( a1 > 5 )
  {
    v13 = (unsigned int)(a1 - 6);
    if ( !(_DWORD)v13 )
    {
      PopDirectedDripsEngage(v13, *a2);
      return;
    }
    v22 = v13 - 1;
    if ( v22 )
    {
      v23 = v22 - 1;
      if ( v23 )
      {
        if ( v23 != 1 )
        {
          return;
        }
        v24 = KeAbPreAcquire((__int64)&qword_140F0EFE0, 0LL, 0LL);
        v11 = _interlockedbittestandset64((volatile signed __int32 *)&qword_140F0EFE0, 0LL);
        v25 = v24;
        if ( v11 )
        {
          ExfAcquirePushLockExclusiveEx(&qword_140F0EFE0, (char *)v24, (__int64)&qword_140F0EFE0);
        }
        if ( v25 )
        {
          *((_BYTE *)v25 + 10) = 1;
        }
        if ( !--dword_140F0F020 )
        {
          PopDirectedDripsClearDisengageReason(1);
        }
      }
      else
      {
        v26 = KeAbPreAcquire((__int64)&qword_140F0EFE0, 0LL, 0LL);
        v11 = _interlockedbittestandset64((volatile signed __int32 *)&qword_140F0EFE0, 0LL);
        v27 = v26;
        if ( v11 )
        {
          ExfAcquirePushLockExclusiveEx(&qword_140F0EFE0, (char *)v26, (__int64)&qword_140F0EFE0);
        }
        if ( v27 )
        {
          *((_BYTE *)v27 + 10) = 1;
        }
        if ( ++dword_140F0F020 == 1 )
        {
          PopDirectedDripsSetDisengageReason(1);
        }
      }
      goto LABEL_15;
    }
    _m_prefetchw(&PopDirectedDripsState);
    v28 = PopDirectedDripsState.HandleAttributes;
    do
    {
      v29 = v28;
      v28 = _InterlockedCompareExchange((volatile signed __int32 *)&PopDirectedDripsState, v28, v28);
    }
    while ( v29 != v28 );
    if ( (v28 & 0x800) != 0 )
    {
      PopDirectedDripsNotifyAppsAndServices((__int64)&PopDirectedDripsState, dword_140F0EF78, 0);
    }
  }
  else
  {
    if ( a1 == 5 )
    {
      v5 = 0x2000;
      goto LABEL_10;
    }
    if ( a1 )
    {
      v6 = a1 - 1;
      if ( v6 )
      {
        v7 = v6 - 1;
        if ( v7 )
        {
          v8 = v7 - 1;
          if ( !v8 )
          {
LABEL_10:
            v9 = v5 | 0x1000;
            v10 = KeAbPreAcquire((__int64)&qword_140F0EFE0, 0LL, 0LL);
            v11 = _interlockedbittestandset64((volatile signed __int32 *)&qword_140F0EFE0, 0LL);
            v12 = v10;
            if ( v11 )
            {
              ExfAcquirePushLockExclusiveEx(&qword_140F0EFE0, (char *)v10, (__int64)&qword_140F0EFE0);
            }
            if ( v12 )
            {
              *((_BYTE *)v12 + 10) = 1;
            }
            if ( qword_140F0F168 == *(_QWORD *)a2 )
            {
              if ( dword_140F0F170 )
              {
                _m_prefetchw(&PopDirectedDripsState);
                v19 = PopDirectedDripsState.HandleAttributes;
                do
                {
                  v20 = v9 | v19;
                  v21 = v19;
                  v19 = _InterlockedCompareExchange((volatile signed __int32 *)&PopDirectedDripsState, v20, v19);
                }
                while ( v21 != v19 );
                if ( (v9 & v19) != v9 || dword_140F0EF74 )
                {
                  PopQueueDirectedDripsWork(v20, 0x800uLL);
                }
              }
            }
LABEL_15:
            if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140F0EFE0, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
            {
              ExfTryToWakePushLock((volatile signed __int64 *)&qword_140F0EFE0);
            }
            KeAbPostRelease((ULONG_PTR)&qword_140F0EFE0);
            return;
          }
          if ( v8 != 1 )
          {
            return;
          }
        }
        dword_140F0EF74 = 0;
        return;
      }
      v14 = *(_QWORD *)a2;
      v15 = KeAbPreAcquire((__int64)&qword_140F0EFE0, 0LL, 0LL);
      v11 = _interlockedbittestandset64((volatile signed __int32 *)&qword_140F0EFE0, 0LL);
      v16 = v15;
      if ( v11 )
      {
        ExfAcquirePushLockExclusiveEx(&qword_140F0EFE0, (char *)v15, (__int64)&qword_140F0EFE0);
      }
      if ( v16 )
      {
        *((_BYTE *)v16 + 10) = 1;
      }
      *(_DWORD *)(v14 + 220) = dword_140F0EFD0;
      qword_140F0F168 = 0LL;
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140F0EFE0, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)&qword_140F0EFE0);
      }
      KeAbPostRelease((ULONG_PTR)&qword_140F0EFE0);
      PopDirectedDripsSendSessionData();
    }
    else
    {
      dword_140F0EFD0 = 0;
      v17 = KeAbPreAcquire((__int64)&qword_140F0EFE0, 0LL, 0LL);
      v11 = _interlockedbittestandset64((volatile signed __int32 *)&qword_140F0EFE0, 0LL);
      v18 = v17;
      if ( v11 )
      {
        ExfAcquirePushLockExclusiveEx(&qword_140F0EFE0, (char *)v17, (__int64)&qword_140F0EFE0);
      }
      if ( v18 )
      {
        *((_BYTE *)v18 + 10) = 1;
      }
      qword_140F0F168 = *(_QWORD *)a2;
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140F0EFE0, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)&qword_140F0EFE0);
      }
      KeAbPostRelease((ULONG_PTR)&qword_140F0EFE0);
      PopDirectedDripsQueryMitigationStatus(&v30, 0LL, 0LL);
      PopDirectedDripsDiagNotifySessionStart(*(_QWORD *)a2, v30);
    }
  }
}
