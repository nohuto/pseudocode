/*
 * XREFs of PciKsrCallback @ 0x140062160
 * Callers:
 *     <none>
 * Callees:
 *     PciKsrRecoveryPrepared @ 0x14002E764 (PciKsrRecoveryPrepared.c)
 *     PciKsrPrepare @ 0x140062418 (PciKsrPrepare.c)
 */

__int64 __fastcall PciKsrCallback(char *NotificationStructure, PVOID Context)
{
  __int64 v2; // rax
  unsigned int v3; // ebx
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax

  if ( *(_WORD *)NotificationStructure == 1 && *((_WORD *)NotificationStructure + 1) >= 0x14u )
  {
    v2 = *(_QWORD *)(NotificationStructure + 4) - *(_QWORD *)&GUID_KERNEL_SOFT_RESTART_PREPARE.Data1;
    if ( !v2 )
      v2 = *(_QWORD *)(NotificationStructure + 12) - *(_QWORD *)GUID_KERNEL_SOFT_RESTART_PREPARE.Data4;
    v3 = 0;
    if ( v2 )
    {
      v4 = *(_QWORD *)(NotificationStructure + 4) - *(_QWORD *)&GUID_KERNEL_SOFT_RESTART_CANCEL.Data1;
      if ( !v4 )
        v4 = *(_QWORD *)(NotificationStructure + 12) - *(_QWORD *)GUID_KERNEL_SOFT_RESTART_CANCEL.Data4;
      if ( v4 )
      {
        v5 = *(_QWORD *)(NotificationStructure + 4) - *(_QWORD *)&GUID_RECOVERY_PCI_PREPARE_SHUTDOWN.Data1;
        if ( !v5 )
          v5 = *(_QWORD *)(NotificationStructure + 12) - *(_QWORD *)GUID_RECOVERY_PCI_PREPARE_SHUTDOWN.Data4;
        if ( v5 )
        {
          v6 = *(_QWORD *)(NotificationStructure + 4) - *(_QWORD *)&GUID_KERNEL_SOFT_RESTART_PRE_COMPLETE.Data1;
          if ( !v6 )
            v6 = *(_QWORD *)(NotificationStructure + 12) - *(_QWORD *)GUID_KERNEL_SOFT_RESTART_PRE_COMPLETE.Data4;
          if ( !v6 && PciKsrPriorityEnumerationEnabled && !PciKsrCompleted )
            PciKsrCompleted = 1;
        }
        else
        {
          PciSystemPrepareRebootForRecovery = 1;
          PciKsrRecoveryPrepared();
        }
      }
      else
      {
        LOBYTE(Context) = 1;
        PciKsrShutdown = 0;
        KsrFreePersistedMemory(&GUID_PCI_KSR_CONTEXT, Context);
        PciKsrDataCount = 0;
        PciKsrData = 0LL;
        PciKsrRevision = 0;
        PciKsrShutdownContext = 0LL;
      }
    }
    else
    {
      PciKsrShutdown = 1;
      return (unsigned int)PciKsrPrepare(NotificationStructure, Context);
    }
  }
  else
  {
    return (unsigned int)-1073741637;
  }
  return v3;
}
