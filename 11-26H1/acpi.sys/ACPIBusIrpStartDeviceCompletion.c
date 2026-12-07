/*
 * XREFs of ACPIBusIrpStartDeviceCompletion
 * Callers:
 *     <none>
 * Callees:
 *     ACPICheckModuleStarted
 *     ACPIDebugGetIrpText
 *     WPP_RECORDER_SF_qsLqss
 */

void __fastcall ACPIBusIrpStartDeviceCompletion(__int64 a1, _IRP *a2, int a3)
{
  unsigned __int8 MinorFunction; // bp
  KIRQL v7; // al
  _QWORD *i; // r8
  __int64 v9; // rcx
  __int64 v10; // rcx
  char *IrpText; // rax
  const char *v12; // r8
  const char *v13; // r10

  MinorFunction = a2->Tail.Overlay.CurrentStackLocation->MinorFunction;
  a2->IoStatus.Status = a3;
  if ( a3 >= 0 )
  {
    *(_QWORD *)(a1 + 1008) |= 0x80000uLL;
    *(_DWORD *)(a1 + 368) = 2;
  }
  if ( _bittest64((const signed __int64 *)(a1 + 8), 0x25u) )
  {
    v7 = KeAcquireSpinLockRaiseToDpc(&AcpiDeviceTreeLock);
    if ( !*(_BYTE *)(a1 + 185) )
    {
      for ( i = *(_QWORD **)(a1 + 800); i != (_QWORD *)(a1 + 800); i = (_QWORD *)*i )
      {
        if ( _bittest64(i - 101, 0x25u) )
        {
          *((_BYTE *)i - 631) = 0;
        }
      }
    }
    KeReleaseSpinLock(&AcpiDeviceTreeLock, v7);
    v9 = a1;
  }
  else
  {
    v9 = *(_QWORD *)(a1 + 792);
    if ( !_bittest64((const signed __int64 *)(v9 + 8), 0x25u) )
    {
      goto LABEL_13;
    }
  }
  ACPICheckModuleStarted(v9, a3);
LABEL_13:
  if ( a3 >= 0 )
  {
    *(_QWORD *)(a1 + 56) = a1 + 32;
    *(_QWORD *)(a1 + 48) = ACPIBusIrpStartDeviceWorker;
    *(_QWORD *)(a1 + 32) = 0LL;
    *(_QWORD *)(a1 + 64) = *(_QWORD *)(a1 + 768);
    *(_QWORD *)(a1 + 72) = a2;
    ExQueueWorkItem((PWORK_QUEUE_ITEM)(a1 + 32), DelayedWorkQueue);
  }
  else
  {
    IofCompleteRequest(a2, 0);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      IrpText = ACPIDebugGetIrpText(v10, MinorFunction);
      WPP_RECORDER_SF_qsLqss(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        5u,
        0x3Du,
        (LPGUID)&WPP_fcfdf8e587be3a45444c0aabc3a31ffd_Traceguids,
        (char)a2,
        IrpText,
        a3,
        a1,
        v13,
        v12);
    }
  }
}
