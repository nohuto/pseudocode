/*
 * XREFs of PopDirectedDripsSuspendDevices
 * Callers:
 *     PopDirectedDripsHandleResiliencyNotification
 *     PopDirectedDripsRefreshDisengageState
 *     PopDirectedDripsWorkerRoutine
 * Callees:
 *     PoBroadcastSystemState
 *     PopDirectedDripsAcquireTransitionLock
 *     PopDirectedDripsDestroyBroadcast
 *     PopDirectedDripsDiagTraceNotifyDevices
 *     PopDirectedDripsInitializeBroadcast
 *     PopDirectedDripsReleaseTransitionLock
 */

__int64 __fastcall PopDirectedDripsSuspendDevices(signed __int32 *a1)
{
  signed __int32 v2; // eax
  signed __int32 v3; // ett
  int v4; // esi
  int v5; // eax
  unsigned int v6; // edi
  signed __int32 v7; // eax
  signed __int32 v8; // ett
  int v10; // eax

  _m_prefetchw(a1);
  v2 = *a1;
  do
  {
    v3 = v2;
    v2 = _InterlockedCompareExchange(a1, v2, v2);
  }
  while ( v3 != v2 );
  if ( a1[37] || (v2 & 0x3000) == 0 || (v2 & 0x10) != 0 )
  {
    v6 = -1073741823;
  }
  else
  {
    v4 = v2 & 0x800;
    if ( (v2 & 0x800) == 0 || (v2 & 8) != 0 )
    {
      PopDirectedDripsAcquireTransitionLock(a1);
      a1[21] = 0;
      a1[15] = 1;
      a1[16] = 5;
      a1[17] = 5;
      a1[20] = a1[14];
      a1[18] = 1;
      a1[19] = 2;
      v5 = PopDirectedDripsInitializeBroadcast(a1);
      v6 = v5;
      if ( v5 >= 0 )
      {
        _InterlockedOr(a1, 0x80u);
        if ( v4 )
        {
          *((_BYTE *)a1 + 86) = 3;
          PoBroadcastSystemState((__int64)(a1 + 15));
        }
        *((_BYTE *)a1 + 588) = 0;
        *((_BYTE *)a1 + 86) = 2;
        v10 = PoBroadcastSystemState((__int64)(a1 + 15));
        a1[35] = v10;
        v6 = v10;
        if ( v10 >= 0 )
        {
          _InterlockedOr(a1, 0x10u);
          _InterlockedAnd(a1, 0xFFFFFFDF);
          ++a1[36];
          v6 = 0;
          goto LABEL_14;
        }
      }
      else
      {
        a1[35] = v5;
      }
    }
    else
    {
      v6 = -1073741536;
    }
  }
  _m_prefetchw(a1);
  v7 = *a1;
  do
  {
    v8 = v7;
    v7 = _InterlockedCompareExchange(a1, v7, v7);
  }
  while ( v8 != v7 );
  if ( (v7 & 0x80u) != 0 )
  {
    PopDirectedDripsDestroyBroadcast();
    _InterlockedAnd(a1, 0xFFFFFF7F);
  }
  PopDirectedDripsReleaseTransitionLock(a1);
LABEL_14:
  PopDirectedDripsDiagTraceNotifyDevices(1u, v6, 0LL);
  return v6;
}
