/*
 * XREFs of ParentSetD0 @ 0x140004C78
 * Callers:
 *     DispatchPdoSetPower @ 0x140004624 (DispatchPdoSetPower.c)
 *     DispatchFdoDeviceControl @ 0x140009B0C (DispatchFdoDeviceControl.c)
 *     DispatchFdoPnp @ 0x140028260 (DispatchFdoPnp.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x140003A78 (WPP_RECORDER_SF_q.c)
 *     DisableIdleTimer @ 0x140004E90 (DisableIdleTimer.c)
 *     EnableIdleTimer @ 0x140004FE4 (EnableIdleTimer.c)
 *     CancelFdoIdleIrp @ 0x140005268 (CancelFdoIdleIrp.c)
 *     FdoSendSetPowerRequest @ 0x1400068D0 (FdoSendSetPowerRequest.c)
 *     WaitForSignal @ 0x1400287A4 (WaitForSignal.c)
 */

__int64 __fastcall ParentSetD0(__int64 a1, __int64 a2, _QWORD *a3, __int64 a4, __int64 a5)
{
  char v7; // bp
  unsigned int v9; // esi
  char v10; // r15
  __int64 v11; // rdx
  __int64 v12; // rdx
  unsigned int v14; // eax
  KIRQL v15; // r8
  _QWORD *v16; // rax
  _QWORD *v17; // rdx

  v7 = a2;
  v9 = 0;
  DisableIdleTimer(a1, a2, 1347634224LL);
  v10 = 1;
  LOBYTE(v11) = 1;
  CancelFdoIdleIrp(a1, v11);
  if ( *(_DWORD *)(a1 + 4) == 1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_q(
        *(_QWORD *)(a1 + 1376),
        4u,
        3u,
        0x3Fu,
        (__int64)&WPP_b50e73756b023cc2d26c2a6c976163de_Traceguids,
        *(_QWORD *)(a1 + 32));
    goto LABEL_4;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_q(
      *(_QWORD *)(a1 + 1376),
      4u,
      3u,
      0x3Eu,
      (__int64)&WPP_b50e73756b023cc2d26c2a6c976163de_Traceguids,
      *(_QWORD *)(a1 + 32));
  v14 = FdoSendSetPowerRequest((POWER_STATE)1, 0LL);
  v9 = v14;
  if ( v14 != 259 && v14 != -2147483631 )
    goto LABEL_4;
  if ( v7 )
  {
    WaitForSignal((PVOID)(a1 + 312));
    v9 = *(_DWORD *)(a1 + 4) != 1 ? 0xC000009C : 0;
LABEL_4:
    LOBYTE(v12) = 1;
    EnableIdleTimer(a1, v12, 1347634224LL);
    return v9;
  }
  v15 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 344));
  if ( *(_BYTE *)(a1 + 352) )
  {
    *(_BYTE *)(*(_QWORD *)(a4 + 184) + 3LL) |= 1u;
    a3[45] = a5;
    v16 = a3 + 43;
    a3[42] = a4;
    v17 = *(_QWORD **)(a1 + 368);
    if ( *v17 != a1 + 360 )
      __fastfail(3u);
    *v16 = a1 + 360;
    v9 = 259;
    a3[44] = v17;
    v10 = 0;
    *v17 = v16;
    *(_QWORD *)(a1 + 368) = v16;
  }
  else
  {
    v9 = *(_DWORD *)(a1 + 4) != 1 ? 0xC000009C : 0;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 344), v15);
  if ( v10 )
    goto LABEL_4;
  return v9;
}
