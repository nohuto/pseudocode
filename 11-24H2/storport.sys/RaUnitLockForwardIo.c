/*
 * XREFs of RaUnitLockForwardIo
 * Callers:
 *     RaidFreezeUnitQueue
 *     RaidPauseAdapterQueue
 *     RaidUnitProcessSetDevicePowerIrpComplete
 *     RaidUnitTestDeviceQueue
 *     RaUnitStopDeviceIrp
 *     StorPortAdapterIdleCondition
 *     StorProcessNVMeNewUnit
 * Callees:
 *     __security_check_cookie
 *     RaCallMiniportUnitControl
 *     RaidIsUnitControlSupported
 */

void __fastcall RaUnitLockForwardIo(__int64 a1, int a2)
{
  __int64 v2; // rbx
  KIRQL v5; // bp
  int v6; // esi
  int v7; // esi
  int v8; // esi
  __int64 v9; // rcx
  int v10; // eax
  __int64 v11; // rcx
  _DWORD v12[3]; // [rsp+30h] [rbp-48h] BYREF
  __int128 v13; // [rsp+3Ch] [rbp-3Ch]
  __int64 v14; // [rsp+4Ch] [rbp-2Ch]
  int v15; // [rsp+54h] [rbp-24h]
  __int16 v16; // [rsp+58h] [rbp-20h]
  __int16 v17; // [rsp+5Ah] [rbp-1Eh]
  int v18; // [rsp+5Ch] [rbp-1Ch]
  char v19; // [rsp+60h] [rbp-18h]
  char v20; // [rsp+61h] [rbp-17h]
  char v21; // [rsp+62h] [rbp-16h]
  int v22; // [rsp+63h] [rbp-15h]
  char v23; // [rsp+67h] [rbp-11h]

  v2 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0;
  v22 = 0;
  v23 = 0;
  if ( *(_QWORD *)(a1 + 32) && RaidIsUnitControlSupported(a1, 31) )
  {
    v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)(a1 + 32) + 24LL));
    if ( a2 )
    {
      v6 = a2 - 1;
      if ( v6 )
      {
        v7 = v6 - 1;
        if ( v7 )
        {
          v8 = v7 - 1;
          if ( v8 )
          {
            if ( v8 == 1 )
            {
              ++*(_DWORD *)(*(_QWORD *)(a1 + 32) + 84LL);
            }
          }
          else
          {
            *(_DWORD *)(*(_QWORD *)(a1 + 32) + 80LL) |= 0x80u;
          }
        }
        else
        {
          *(_DWORD *)(*(_QWORD *)(a1 + 32) + 80LL) |= 0x40u;
        }
      }
      else
      {
        *(_DWORD *)(*(_QWORD *)(a1 + 32) + 80LL) |= 0x20u;
      }
    }
    else
    {
      *(_DWORD *)(*(_QWORD *)(a1 + 32) + 80LL) |= 0x100u;
      v9 = *(_QWORD *)(a1 + 32);
      v10 = *(_DWORD *)(v9 + 80);
      if ( (v10 & 1) != 0 && (v10 & 0x200) == 0 )
      {
        *(_DWORD *)(v9 + 80) = v10 | 0x200;
        KeSetCoalescableTimer(
          (PKTIMER)(*(_QWORD *)(a1 + 32) + 88LL),
          (LARGE_INTEGER)-20000000LL,
          0,
          0x12Cu,
          (PKDPC)(*(_QWORD *)(a1 + 32) + 152LL));
      }
    }
    v11 = *(_QWORD *)(a1 + 24);
    v16 = 1;
    v12[0] = 56;
    v12[1] = 56;
    v12[2] = 2;
    v18 = 4;
    v17 = *(_WORD *)(v11 + 56);
    v19 = *(_BYTE *)(a1 + 104);
    v20 = *(_BYTE *)(a1 + 105);
    v21 = *(_BYTE *)(a1 + 106);
    if ( *(_DWORD *)v11 == 1094997074 )
    {
      v2 = v11 + 376;
    }
    else if ( *(_DWORD *)v11 == 1314275652 )
    {
      v2 = v11 + 168;
    }
    RaCallMiniportUnitControl(v2, 31LL, (__int64)v12);
    KeReleaseSpinLock((PKSPIN_LOCK)(*(_QWORD *)(a1 + 32) + 24LL), v5);
  }
}
