/*
 * XREFs of ACPIDeviceIrpWaitWakeRequestPending
 * Callers:
 *     <none>
 * Callees:
 *     ACPIDereferenceWaitWakePowerRequest
 *     ACPIDeviceCancelWaitWakeIrp
 *     ACPIDeviceIrpWaitWakeRequestComplete
 *     ACPIWakeRemoveDevicesAndUpdate
 *     WPP_RECORDER_SF_qLqss
 */

__int64 __fastcall ACPIDeviceIrpWaitWakeRequestPending(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  _QWORD *v4; // rdi
  const char *v5; // rcx
  __int64 v6; // rsi
  char v7; // r8
  const char *v10; // rdx
  __int64 v11; // rax
  __int64 *v12; // rax
  KIRQL Irql; // [rsp+88h] [rbp+10h] BYREF

  v4 = *(_QWORD **)(a4 + 40);
  v5 = byte_140073290;
  v6 = *(_QWORD *)(a4 + 200);
  v7 = 0;
  Irql = 0;
  v10 = byte_140073290;
  if ( v4 )
  {
    v11 = v4[1];
    v7 = (char)v4;
    if ( (v11 & 0x200000000000LL) != 0 )
    {
      v5 = (const char *)v4[76];
      if ( (v11 & 0x400000000000LL) != 0 )
      {
        v10 = (const char *)v4[77];
      }
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qLqss(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x11u,
      0x23u,
      (GUID *)&WPP_2c64a3eb75823feba16c7995e2df05b8_Traceguids,
      a4,
      a2,
      v7,
      v5,
      v10);
  }
  IoAcquireCancelSpinLock(&Irql);
  KeAcquireSpinLockAtDpcLevel(&AcpiPowerLock);
  ++*(_DWORD *)(a4 + 112);
  if ( a2 < 0 )
  {
    KeReleaseSpinLockFromDpcLevel(&AcpiPowerLock);
    IoReleaseCancelSpinLock(Irql);
    *(_DWORD *)(a4 + 256) = a2;
    ACPIDeviceIrpWaitWakeRequestComplete(a4);
    goto LABEL_9;
  }
  v12 = (__int64 *)qword_14008DCD8;
  if ( *(__int64 **)qword_14008DCD8 != &AcpiPowerWaitWakeList )
  {
    __fastfail(3u);
  }
  *(_QWORD *)a4 = &AcpiPowerWaitWakeList;
  *(_QWORD *)(a4 + 8) = v12;
  *v12 = a4;
  qword_14008DCD8 = a4;
  if ( !*(_BYTE *)(v6 + 68) )
  {
    *(_DWORD *)(a4 + 56) |= 0x40u;
    ACPIWakeRemoveDevicesAndUpdate(0LL, 0LL);
    _InterlockedExchange64((volatile __int64 *)(v6 + 104), (__int64)ACPIDeviceCancelWaitWakeIrp);
    KeReleaseSpinLockFromDpcLevel(&AcpiPowerLock);
    IoReleaseCancelSpinLock(Irql);
LABEL_9:
    ACPIDereferenceWaitWakePowerRequest((char *)a4);
    return 259LL;
  }
  KeReleaseSpinLockFromDpcLevel(&AcpiPowerLock);
  ACPIDeviceCancelWaitWakeIrp(v4[96], v6);
  ACPIDereferenceWaitWakePowerRequest((char *)a4);
  return 3221225760LL;
}
