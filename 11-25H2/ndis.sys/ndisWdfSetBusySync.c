/*
 * XREFs of ?ndisWdfSetBusySync@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_SS_BUSY_REASON@@K@Z
 * Callers:
 *     ?ndisSetBusySync@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_SS_BUSY_REASON@@K@Z
 * Callees:
 *     ?ndisIncrementSyncIdleCountersLocked@@YAXPEAU_NDIS_SELECTIVE_SUSPEND@@W4_NDIS_SS_BUSY_REASON@@K@Z
 *     ?ndisIsPowerReferencedForSelectiveSuspend@@YAEPEAU_NDIS_SELECTIVE_SUSPEND@@E@Z
 *     ?ndisWdfAcquirePowerReferenceHelper@@YAXPEAU_NDIS_MINIPORT_BLOCK@@EE@Z
 *     McTemplateK0qq_EtwWriteTransfer
 *     ndisSelectiveSuspendSetResumeBusyReason
 *     WPP_RECORDER_SF_qL
 */

void __fastcall ndisWdfSetBusySync(struct _NDIS_MINIPORT_BLOCK *a1, unsigned int a2, int a3)
{
  char v3; // bp
  struct _NDIS_SELECTIVE_SUSPEND *SelectiveSuspend; // rbx
  KIRQL v8; // r15
  __int64 v9; // rdx
  __int64 v10; // rcx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-38h]

  v3 = 0;
  SelectiveSuspend = a1->SelectiveSuspend;
  if ( (a1->Flags & 0x80u) == 0 )
  {
    NT_ASSERT("(MINIPORT_TEST_FLAG(Miniport, 0x00000080))");
  }
  v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1->SelectiveSuspend);
  if ( ndisIsPowerReferencedForSelectiveSuspend(SelectiveSuspend, 1) )
  {
    ndisIncrementSyncIdleCountersLocked((__int64)SelectiveSuspend, a2, a3);
    ndisSelectiveSuspendSetResumeBusyReason(SelectiveSuspend, 0, a2, a3);
    KeReleaseSpinLock((PKSPIN_LOCK)SelectiveSuspend, v8);
  }
  else
  {
    if ( !*((_DWORD *)SelectiveSuspend + 128)
      && !*((_DWORD *)SelectiveSuspend + 129)
      && !*((_DWORD *)SelectiveSuspend + 132)
      && !*((_DWORD *)SelectiveSuspend + 133)
      && !*((_DWORD *)SelectiveSuspend + 130)
      && !*((_DWORD *)SelectiveSuspend + 131)
      && !*((_DWORD *)SelectiveSuspend + 144)
      && !*((_DWORD *)SelectiveSuspend + 127) )
    {
      v3 = 1;
      KeClearEvent((PRKEVENT)((char *)SelectiveSuspend + 272));
    }
    ndisIncrementSyncIdleCountersLocked((__int64)SelectiveSuspend, a2, a3);
    KeReleaseSpinLock((PKSPIN_LOCK)SelectiveSuspend, v8);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qL(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0xFu,
        0x26u,
        (LPGUID)&WPP_ead5d620792839d6c769c6a7d1e21f76_Traceguids,
        a1,
        a2);
    }
    if ( (byte_140123101 & 8) != 0 )
    {
      LODWORD(Timeout) = a2;
      McTemplateK0qq_EtwWriteTransfer(
        v10,
        (const EVENT_DESCRIPTOR *)">(",
        &a1->InterfaceGuid,
        (a1->NetLuid.Value >> 24) & 0xFFFFFF,
        (__int64)Timeout);
    }
    if ( v3 )
    {
      LOBYTE(v9) = 1;
      ndisWdfAcquirePowerReferenceHelper((struct _NDIS_FILTER_BLOCK *)a1, v9, 0);
    }
    else
    {
      KeWaitForSingleObject((char *)SelectiveSuspend + 272, Executive, 0, 0, 0LL);
    }
  }
}
