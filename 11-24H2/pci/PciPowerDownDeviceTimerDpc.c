/*
 * XREFs of PciPowerDownDeviceTimerDpc @ 0x140027860
 * Callers:
 *     <none>
 * Callees:
 *     ExpressCheckForPendingTransactions @ 0x140009B80 (ExpressCheckForPendingTransactions.c)
 *     PciSetHardwarePowerStateDispatch @ 0x14000BFCC (PciSetHardwarePowerStateDispatch.c)
 */

void __fastcall PciPowerDownDeviceTimerDpc(__int64 a1, __int64 a2)
{
  _IRP *v3; // rcx

  if ( *(_BYTE *)(a2 + 1555) < 0xAu && ExpressCheckForPendingTransactions(*(_QWORD *)(a2 + 216)) )
  {
    ++*(_BYTE *)(a2 + 1555);
    KeSetTimer((PKTIMER)(a2 + 1424), (LARGE_INTEGER)-500000LL, (PKDPC)(a2 + 1488));
  }
  else
  {
    if ( (*(_DWORD *)(a2 + 1688) & 0x40000000) != 0 )
    {
      *(_DWORD *)(a2 + 1380) = 0;
      PciSetHardwarePowerStateDispatch(a2, *(_DWORD *)(a2 + 1368));
      _InterlockedAnd64((volatile signed __int64 *)(a2 + 1688), 0xFFFFFFFFBFFFFFFFuLL);
    }
    v3 = *(_IRP **)(a2 + 1400);
    *(_QWORD *)(a2 + 1400) = 0LL;
    v3->IoStatus.Status = 0;
    IofCompleteRequest(v3, 0);
  }
}
