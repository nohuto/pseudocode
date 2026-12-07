/*
 * XREFs of ?ndisWdmSetBusySync@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_SS_BUSY_REASON@@K@Z
 * Callers:
 *     ?ndisSetBusySync@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_SS_BUSY_REASON@@K@Z
 * Callees:
 *     ?ndisCancelIdleRequestSync@@YAXPEAU_NDIS_MINIPORT_BLOCK@@KKE@Z
 *     ?ndisIncrementSyncIdleCountersLocked@@YAXPEAU_NDIS_SELECTIVE_SUSPEND@@W4_NDIS_SS_BUSY_REASON@@K@Z
 *     ?ndisIsPowerReferencedForSelectiveSuspend@@YAEPEAU_NDIS_SELECTIVE_SUSPEND@@E@Z
 *     McTemplateK0qq_EtwWriteTransfer
 *     ndisSelectiveSuspendSetResumeBusyReason
 *     WPP_RECORDER_SF_qL
 */

void __fastcall ndisWdmSetBusySync(struct _NDIS_MINIPORT_BLOCK *a1, unsigned int a2, int a3)
{
  KSPIN_LOCK *SelectiveSuspend; // rbx
  __int16 v7; // r15
  __int64 v8; // rcx
  KIRQL v9; // bp
  LPGUID MessageGuid; // [rsp+20h] [rbp-38h]
  __int64 v11; // [rsp+30h] [rbp-28h]

  SelectiveSuspend = (KSPIN_LOCK *)a1->SelectiveSuspend;
  v7 = 0;
  if ( (a1->Flags & 0x80u) != 0 )
  {
    NT_ASSERT("(!(MINIPORT_TEST_FLAG(Miniport, 0x00000080)))");
  }
  while ( 1 )
  {
    v9 = KeAcquireSpinLockRaiseToDpc(SelectiveSuspend);
    if ( ndisIsPowerReferencedForSelectiveSuspend((struct _NDIS_SELECTIVE_SUSPEND *)SelectiveSuspend, 0) )
    {
      break;
    }
    KeReleaseSpinLock(SelectiveSuspend, v9);
    if ( !v7 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v11) = a2;
        WPP_RECORDER_SF_qL(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0xFu,
          0x25u,
          (LPGUID)&WPP_ead5d620792839d6c769c6a7d1e21f76_Traceguids,
          a1,
          v11);
      }
      if ( (byte_140120101 & 8) != 0 )
      {
        LODWORD(MessageGuid) = a2;
        McTemplateK0qq_EtwWriteTransfer(
          v8,
          (const EVENT_DESCRIPTOR *)">(",
          &a1->InterfaceGuid,
          (a1->NetLuid.Value >> 24) & 0xFFFFFF,
          (__int64)MessageGuid);
      }
    }
    ndisCancelIdleRequestSync(a1, a2, a3, 1);
    ++v7;
  }
  ndisIncrementSyncIdleCountersLocked((__int64)SelectiveSuspend, a2, a3);
  ndisSelectiveSuspendSetResumeBusyReason(SelectiveSuspend, 0, a2, a3);
  KeReleaseSpinLock(SelectiveSuspend, v9);
}
