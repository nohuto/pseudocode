/*
 * XREFs of IPSecIsOffloadStateValid
 * Callers:
 *     IPSecCheckSaForOffloadProcessing
 * Callees:
 *     IN6_IS_ADDR_TEREDO
 *     IPSecDeRefItomIf
 *     IPSecFindAndRefUpInterface
 *     IPSecIsRunningOnXboxOne
 *     WPP_SF_d
 */

char __fastcall IPSecIsOffloadStateValid(__int64 a1)
{
  int v2; // edx
  __int64 v3; // rcx
  _QWORD *v4; // r9
  __int64 v6; // rcx
  int v7; // esi
  unsigned int v8; // ebx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  __int64 *v10; // [rsp+60h] [rbp+18h] BYREF

  if ( IPSecIsRunningOnXboxOne()
    && *(_DWORD *)(v3 + 120) == 6
    && (IN6_IS_ADDR_TEREDO((const IN6_ADDR *)(v3 + 1068)) || IN6_IS_ADDR_TEREDO((const IN6_ADDR *)(a1 + 1084))) )
  {
    return 1;
  }
  if ( *(_QWORD *)(a1 + 872) == *v4 )
  {
    if ( *(_DWORD *)(a1 + 864) == gIPSecIfdbEpoch )
    {
      return 1;
    }
    v10 = 0LL;
    memset(&LockHandle, 0, sizeof(LockHandle));
    if ( !IPSecFindAndRefUpInterface(v4, v2, &v10) )
    {
      v7 = gIPSecIfdbEpoch;
      v8 = *((_DWORD *)v10 + 31);
      IPSecDeRefItomIf(v6, (PVOID *)&v10);
      if ( *(_DWORD *)(a1 + 864) >= v8 )
      {
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 496), &LockHandle);
        *(_DWORD *)(a1 + 864) = v7;
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        return 1;
      }
    }
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 4u
    && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0 )
  {
    WPP_SF_d(
      WPP_GLOBAL_Control->Logger,
      0xCu,
      (__int64)&WPP_4c5907e8e9233d3850ad087eb60b0175_Traceguids,
      *(_DWORD *)(a1 + 216));
  }
  return 0;
}
