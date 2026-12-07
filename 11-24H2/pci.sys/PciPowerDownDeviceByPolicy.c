/*
 * XREFs of PciPowerDownDeviceByPolicy
 * Callers:
 *     PciKsrRecoveryCallback
 *     PciPowerDownDevice
 * Callees:
 *     ExpressCheckForPendingTransactions
 *     ExpressWaitForPendingTransactions
 *     PciDisableInterrupts
 *     PciDisconnectDevice
 *     PciReadDeviceConfig
 *     PciSetHardwarePowerStateDispatch
 *     PciWriteDeviceConfig
 */

__int64 __fastcall PciPowerDownDeviceByPolicy(__int64 a1, int a2, int a3, __int64 a4)
{
  __int64 v5; // rcx
  int v7; // edi
  __int64 v9; // r8
  bool v10; // cf
  bool v12; // cl
  char v13; // dl
  bool v15; // zf
  unsigned int v16; // r8d
  __int16 v17; // [rsp+50h] [rbp+18h] BYREF

  v5 = *(_QWORD *)(a1 + 1712);
  v17 = 0;
  v7 = 1;
  v9 = *(_QWORD *)(a1 + 1688);
  v10 = (v5 & 0x40000000) != 0;
  v12 = (v5 & 0x100C0) != 0;
  if ( v10 )
  {
    v12 = 1;
  }
  v13 = v12;
  if ( (v9 & 4) != 0 )
  {
    v13 = 1;
  }
  if ( a3 == 3 && (*(_DWORD *)(a1 + 16) || *(_DWORD *)(a1 + 20)) )
  {
    v13 = 1;
  }
  if ( *(_BYTE *)(a1 + 45) == 6 && *(_BYTE *)(a1 + 46) == 4 && a2 == 4 && a3 == 5 )
  {
    v13 = 1;
  }
  if ( (v9 & 0x4000000) != 0 && a2 == 4 && (unsigned int)(a3 - 3) <= 3 )
  {
    v13 = 1;
  }
  if ( PciKsrShutdown )
  {
    if ( (v9 & 0x100000000000LL) != 0 )
    {
      if ( *(_BYTE *)(a1 + 52) )
      {
        PciDisableInterrupts(a1);
      }
      return 0LL;
    }
    if ( *(_DWORD *)(a1 + 20) )
    {
      return 0LL;
    }
  }
  if ( v13 )
  {
    return 0LL;
  }
  if ( a2 != 4 || *(_BYTE *)(a1 + 52) != 1 || (*(_DWORD *)(a1 + 1708) & 1) == 0 )
  {
    v7 = 0;
  }
  PciDisableInterrupts(a1);
  PciDisconnectDevice(a1);
  if ( !*(_QWORD *)(a1 + 216) )
  {
    goto LABEL_15;
  }
  if ( KeGetCurrentIrql() < 2u )
  {
    ExpressWaitForPendingTransactions(*(_QWORD *)(a1 + 216));
    goto LABEL_15;
  }
  if ( PciSystemPrepareRebootForRecovery || !a4 || !ExpressCheckForPendingTransactions(*(_QWORD *)(a1 + 216)) )
  {
LABEL_15:
    if ( !v7 )
    {
      v15 = PciSystemPrepareRebootForRecovery == 0;
      *(_DWORD *)(a1 + 1380) = 0;
      if ( v15 )
      {
        PciSetHardwarePowerStateDispatch(a1, a2);
      }
      else if ( _bittest64((const signed __int64 *)(a1 + 1712), 0x36u) )
      {
        PciReadDeviceConfig(a1, (unsigned __int8 *)&v17, *(unsigned __int8 *)(a1 + 55) + 4, 2u);
        v16 = *(unsigned __int8 *)(a1 + 55) + 4;
        v17 &= 0xFFFCu;
        PciWriteDeviceConfig(a1, (unsigned __int8 *)&v17, v16, 2u);
      }
    }
    return 0LL;
  }
  if ( !v7 )
  {
    _InterlockedOr64((volatile signed __int64 *)(a1 + 1688), 0x40000000uLL);
  }
  *(_QWORD *)(a1 + 1400) = a4;
  *(_BYTE *)(*(_QWORD *)(a4 + 184) + 3LL) |= 1u;
  *(_BYTE *)(a1 + 1555) = 0;
  KeSetTimer((PKTIMER)(a1 + 1424), (LARGE_INTEGER)-500000LL, (PKDPC)(a1 + 1488));
  return 259LL;
}
