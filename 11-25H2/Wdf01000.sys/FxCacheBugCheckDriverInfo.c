/*
 * XREFs of FxCacheBugCheckDriverInfo
 * Callers:
 *     FxInitialize
 * Callees:
 *     memmove
 */

void __fastcall FxCacheBugCheckDriverInfo(_FX_DRIVER_GLOBALS *FxDriverGlobals)
{
  KIRQL v2; // bp
  int v3; // r14d
  PVOID Pool2; // rax
  void *v5; // rsi
  PVOID v6; // rbx
  char *v7; // rdx
  _WDF_BIND_INFO *WdfBindInfo; // rax

  FxDriverGlobals->BugCheckDriverInfoIndex = 0;
  if ( qword_1400C7FF0 )
  {
    v2 = KeAcquireSpinLockRaiseToDpc(&qword_1400C7FD0);
    if ( dword_1400C7FE8 >= dword_1400C7FEC )
    {
      if ( dword_1400C7FEC > 0x23F )
      {
        goto $Done_43;
      }
      v3 = dword_1400C7FEC + 10;
      Pool2 = ExAllocatePool2(0x40uLL, 56LL * (dword_1400C7FEC + 10), 'rDxF');
      v5 = Pool2;
      if ( !Pool2 )
      {
        goto $Done_43;
      }
      v6 = qword_1400C7FF0;
      memmove(Pool2, qword_1400C7FF0, 56LL * dword_1400C7FEC);
      qword_1400C7FF0 = v5;
      dword_1400C7FEC = v3;
      ExFreePoolWithTag(v6, 0);
    }
    v7 = (char *)qword_1400C7FF0 + 56 * dword_1400C7FE8;
    *(_QWORD *)v7 = FxDriverGlobals;
    WdfBindInfo = FxDriverGlobals->WdfBindInfo;
    *((_QWORD *)v7 + 1) = *(_QWORD *)&WdfBindInfo->Version.Major;
    *((_DWORD *)v7 + 4) = WdfBindInfo->Version.Build;
    *(_OWORD *)(v7 + 20) = *(_OWORD *)FxDriverGlobals->Public.DriverName;
    *(_OWORD *)(v7 + 36) = *(_OWORD *)&FxDriverGlobals->Public.DriverName[16];
    v7[51] = 0;
    FxDriverGlobals->BugCheckDriverInfoIndex = dword_1400C7FE8++;
$Done_43:
    KeReleaseSpinLock(&qword_1400C7FD0, v2);
  }
}
