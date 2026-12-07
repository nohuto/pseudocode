/*
 * XREFs of ACPICheckModuleStarted
 * Callers:
 *     ACPIBusIrpStartDeviceCompletion
 *     ACPIProcessorStartDeviceWorker
 * Callees:
 *     ACPIInternalEvaluateOST
 */

void __fastcall ACPICheckModuleStarted(__int64 a1, int a2)
{
  KIRQL v4; // dl
  _QWORD *i; // rcx
  __int64 v6; // rax
  char v7; // bl

  while ( 1 )
  {
    v4 = KeAcquireSpinLockRaiseToDpc(&AcpiDeviceTreeLock);
    if ( *(_BYTE *)(a1 + 185) )
    {
      break;
    }
    if ( a2 >= 0 )
    {
      for ( i = *(_QWORD **)(a1 + 800); i != (_QWORD *)(a1 + 800); i = (_QWORD *)*i )
      {
        v6 = *(i - 101);
        if ( (v6 & 0x2000000000LL) != 0 && !*((_BYTE *)i - 631)
          || (v6 & 0x100) == 0 && (unsigned int)(*((_DWORD *)i - 112) - 2) > 1 )
        {
          v7 = 0;
          goto LABEL_12;
        }
      }
    }
    *(_BYTE *)(a1 + 185) = 1;
    v7 = 1;
LABEL_12:
    KeReleaseSpinLock(&AcpiDeviceTreeLock, v4);
    if ( v7 )
    {
      ACPIInternalEvaluateOST(a1, 0, (a2 >> 31) & 0xA3);
      a1 = *(_QWORD *)(a1 + 792);
      if ( _bittest64((const signed __int64 *)(a1 + 8), 0x25u) )
      {
        continue;
      }
    }
    return;
  }
  KeReleaseSpinLock(&AcpiDeviceTreeLock, v4);
}
