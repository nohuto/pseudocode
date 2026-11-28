/*
 * XREFs of IPSecIsOffloadStateValid @ 0x14026DCE0
 * Callers:
 *     IPSecCheckSaForOffloadProcessing @ 0x14026D7D4 (IPSecCheckSaForOffloadProcessing.c)
 * Callees:
 *     IN6_IS_ADDR_TEREDO @ 0x14007FD00 (IN6_IS_ADDR_TEREDO.c)
 *     IPSecDeRefItomIf @ 0x14011A930 (IPSecDeRefItomIf.c)
 *     WPP_SF_d @ 0x14013F870 (WPP_SF_d.c)
 *     IPSecIsRunningOnXboxOne @ 0x14018D4E4 (IPSecIsRunningOnXboxOne.c)
 *     IPSecFindAndRefUpInterface @ 0x14027E004 (IPSecFindAndRefUpInterface.c)
 */

char __fastcall IPSecIsOffloadStateValid(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  _QWORD *v4; // r9
  __int64 v6; // rcx
  int v7; // esi
  unsigned int v8; // ebx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+60h] [rbp+18h] BYREF

  if ( IPSecIsRunningOnXboxOne()
    && *(_DWORD *)(v3 + 120) == 6
    && (IN6_IS_ADDR_TEREDO((_DWORD *)(v3 + 1068)) || IN6_IS_ADDR_TEREDO((_DWORD *)(a1 + 1084))) )
  {
    return 1;
  }
  if ( *(_QWORD *)(a1 + 872) == *v4 )
  {
    if ( *(_DWORD *)(a1 + 864) == gIPSecIfdbEpoch )
      return 1;
    v10 = 0LL;
    memset(&LockHandle, 0, sizeof(LockHandle));
    if ( !IPSecFindAndRefUpInterface(v4, v2, &v10) )
    {
      v7 = gIPSecIfdbEpoch;
      v8 = *(_DWORD *)(v10 + 124);
      IPSecDeRefItomIf(v6, (__int64)&v10);
      if ( *(_DWORD *)(a1 + 864) >= v8 )
      {
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 496), &LockHandle);
        *(_DWORD *)(a1 + 864) = v7;
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        return 1;
      }
    }
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xCu,
      (__int64)&WPP_4c5907e8e9233d3850ad087eb60b0175_Traceguids,
      *(_DWORD *)(a1 + 216));
  }
  return 0;
}
