/*
 * XREFs of RaUnitUnlockForwardIo
 * Callers:
 *     RaidBusEnumeratorGetUnit
 *     RaidDeleteDeviceQueueEntry
 *     RaidLunQueueCheckWaitTimeout
 *     RaidRemovePendingDeviceQueue
 *     RaidResumeAndRestartUnitQueue
 *     RaidUnitProcessSetDevicePowerIrpComplete
 *     RaidUnitTestDeviceQueue
 *     RaUnitFlushQueueSrb
 *     RaUnitReleaseQueueSrb
 *     RaUnitStartDeviceIrp
 * Callees:
 *     __security_check_cookie
 *     RaCallMiniportUnitControl
 *     RaidIsUnitControlSupported
 */

void __fastcall RaUnitUnlockForwardIo(__int64 a1, int a2)
{
  KIRQL v4; // si
  int v5; // edi
  int v6; // edi
  int v7; // edi
  __int64 v8; // rcx
  int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // rcx
  _OWORD v12[2]; // [rsp+20h] [rbp-48h] BYREF
  __int128 v13; // [rsp+40h] [rbp-28h]
  __int64 v14; // [rsp+50h] [rbp-18h]

  memset(v12, 0, sizeof(v12));
  v14 = 0LL;
  v13 = 0LL;
  if ( *(_QWORD *)(a1 + 32) && RaidIsUnitControlSupported(a1, 31) )
  {
    v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)(a1 + 32) + 24LL));
    if ( a2 )
    {
      v5 = a2 - 1;
      if ( v5 )
      {
        v6 = v5 - 1;
        if ( v6 )
        {
          v7 = v6 - 1;
          if ( v7 )
          {
            if ( v7 == 1 )
            {
              --*(_DWORD *)(*(_QWORD *)(a1 + 32) + 84LL);
            }
          }
          else
          {
            *(_DWORD *)(*(_QWORD *)(a1 + 32) + 80LL) &= ~0x80u;
          }
        }
        else
        {
          *(_DWORD *)(*(_QWORD *)(a1 + 32) + 80LL) &= ~0x40u;
        }
      }
      else
      {
        *(_DWORD *)(*(_QWORD *)(a1 + 32) + 80LL) &= ~0x20u;
      }
    }
    else
    {
      *(_DWORD *)(*(_QWORD *)(a1 + 32) + 80LL) &= ~0x100u;
    }
    v8 = *(_QWORD *)(a1 + 32);
    v9 = *(_DWORD *)(v8 + 80);
    if ( (v9 & 0x20) == 0 && (v9 & 0x40) == 0 && (v9 & 0x80u) == 0 && (v9 & 0x100) == 0 && *(int *)(v8 + 84) <= 0 )
    {
      v10 = *(_QWORD *)(a1 + 24);
      WORD4(v13) = 1;
      *(_QWORD *)&v12[0] = 0x3800000038LL;
      DWORD2(v12[0]) = 3;
      HIDWORD(v13) = 4;
      WORD5(v13) = *(_WORD *)(v10 + 56);
      LOWORD(v14) = *(_WORD *)(a1 + 104);
      BYTE2(v14) = *(_BYTE *)(a1 + 106);
      if ( *(_DWORD *)v10 == 1094997074 )
      {
        v11 = v10 + 376;
      }
      else if ( *(_DWORD *)v10 == 1314275652 )
      {
        v11 = v10 + 168;
      }
      else
      {
        v11 = 0LL;
      }
      RaCallMiniportUnitControl(v11, 31LL, (__int64)v12);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(*(_QWORD *)(a1 + 32) + 24LL), v4);
  }
}
