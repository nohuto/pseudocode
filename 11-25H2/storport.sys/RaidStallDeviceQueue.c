/*
 * XREFs of RaidStallDeviceQueue
 * Callers:
 *     RaidUnitProcessBusyRequest
 * Callees:
 *     __security_check_cookie
 *     DbgLogRequest
 *     RaCallMiniportUnitControl
 *     RaidIsUnitControlSupported
 *     RaidPauseDeviceQueue
 *     RaidSetUnitPauseTimer
 *     RiDisableDeviceQueueFastPath
 *     RiIsDeviceQueueBusy
 *     WPP_SF_d
 *     WPP_SF_DD
 */

void __fastcall RaidStallDeviceQueue(__int64 a1, int a2, unsigned int a3, __int64 a4)
{
  LONG *v8; // r12
  KIRQL v9; // r9
  int v10; // eax
  __int64 v11; // rax
  unsigned __int8 v12; // cl
  int v13; // r13d
  KIRQL v14; // si
  char v15; // al
  __int64 v16; // rdx
  __int16 v17; // cx
  __int64 v18; // rcx
  unsigned int v19; // r9d
  __int64 v20; // [rsp+20h] [rbp-59h]
  KIRQL OldIrql; // [rsp+40h] [rbp-39h]
  _OWORD v22[2]; // [rsp+48h] [rbp-31h] BYREF
  __int128 v23; // [rsp+68h] [rbp-11h]
  __int64 v24; // [rsp+78h] [rbp-1h]
  __int64 retaddr; // [rsp+D8h] [rbp+5Fh]

  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_DD(WPP_GLOBAL_Control->Logger, 0xBu, (__int64)&WPP_8caebbd4c5873d312df975b29bd71ee6_Traceguids, a2, a3);
  }
  if ( a2 && a3 )
  {
    v8 = (LONG *)(a1 + 72);
    v9 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 72));
    OldIrql = v9;
    if ( *(int *)(a1 + 24) > 0 || (LOBYTE(v10) = RiIsDeviceQueueBusy(a1), v10 == 1) )
    {
      ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 72), v9);
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
        && WPP_GLOBAL_Control->Level >= 4u )
      {
        LODWORD(v20) = a3;
        WPP_SF_DD(WPP_GLOBAL_Control->Logger, 0xCu, (__int64)&WPP_8caebbd4c5873d312df975b29bd71ee6_Traceguids, a2, v20);
      }
    }
    else
    {
      if ( a2 == 1 )
      {
        v11 = *(_QWORD *)(a4 + 24);
        if ( v11 )
        {
          v12 = *(_BYTE *)(v11 + 56);
        }
        else
        {
          v12 = -1;
        }
        v13 = (unsigned __int8)BYTE2(*(_DWORD *)(a4 + 104)) | (((unsigned __int8)BYTE1(*(_DWORD *)(a4 + 104)) | (((unsigned __int8)*(_DWORD *)(a4 + 104) | (v12 << 8)) << 8)) << 8);
        RaidPauseDeviceQueue(a1);
        memset(v22, 0, sizeof(v22));
        v24 = 0LL;
        v23 = 0LL;
        if ( *(_QWORD *)(a4 + 32) && RaidIsUnitControlSupported(a4, 31) )
        {
          v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)(a4 + 32) + 24LL));
          ++*(_DWORD *)(*(_QWORD *)(a4 + 32) + 84LL);
          *(_QWORD *)&v22[0] = 0x3800000038LL;
          v15 = *(_BYTE *)(a4 + 104);
          WORD4(v23) = 1;
          v16 = *(_QWORD *)(a4 + 24);
          DWORD2(v22[0]) = 2;
          HIDWORD(v23) = 4;
          v17 = *(_WORD *)(v16 + 56);
          LOBYTE(v24) = v15;
          *(_WORD *)((char *)&v24 + 1) = *(_WORD *)(a4 + 105);
          WORD5(v23) = v17;
          if ( *(_DWORD *)v16 == 1094997074 )
          {
            v18 = v16 + 376;
          }
          else
          {
            v18 = v16 + 168;
            if ( *(_DWORD *)v16 != 1314275652 )
            {
              v18 = 0LL;
            }
          }
          RaCallMiniportUnitControl(v18, 31LL, (__int64)v22);
          KeReleaseSpinLock((PKSPIN_LOCK)(*(_QWORD *)(a4 + 32) + 24LL), v14);
        }
        if ( (qword_140175460 & 0x200) != 0 )
        {
          DbgLogRequest(*(_QWORD *)(a4 + 24), 4, retaddr, v13, *(int *)(a4 + 744), 0LL, 0LL);
        }
      }
      else if ( a2 == 2 )
      {
        RiDisableDeviceQueueFastPath((_EX_RUNDOWN_REF *)a1, 1);
        if ( (((__int64)*(unsigned int *)(a1 + 88) >> 2) & 0x3FFFFFFF) != 0 )
        {
          v19 = (unsigned __int64)(a3 * (((__int64)*(unsigned int *)(a1 + 88) >> 2) & 0x3FFFFFFF)) / 0x64;
          if ( !v19 )
          {
            v19 = 1;
          }
          *(_DWORD *)(a1 + 28) = v19;
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
            && WPP_GLOBAL_Control->Level >= 3u )
          {
            WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xDu, (__int64)&WPP_8caebbd4c5873d312df975b29bd71ee6_Traceguids, v19);
          }
        }
      }
      ExReleaseSpinLockExclusive(v8, OldIrql);
      if ( a2 == 1 )
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
          && WPP_GLOBAL_Control->Level >= 3u )
        {
          WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xEu, (__int64)&WPP_8caebbd4c5873d312df975b29bd71ee6_Traceguids, a3);
        }
        RaidSetUnitPauseTimer(a4, a3);
      }
    }
  }
}
