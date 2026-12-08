/*
 * XREFs of ?ndisSelectiveSuspendStop@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_SS_STOP_REASON@@@Z
 * Callers:
 *     ?ndisMDisableOpportunisticPowerSavings@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEA_N@Z
 *     ?ndisMStopPowerSavingsForBindings@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisNicQuietCheckRef@@YAJPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisPmInitializeMiniport@@_Y2PAGENPNP@@AHPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisPowerSaveStop@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_SS_STOP_REASON@@@Z
 *     ?ndisWdfNotifySystemPower@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4POWER_ACTION@@W4_DEVICE_POWER_STATE@@@Z
 * Callees:
 *     ?ndisCancelIdleRequestSync@@YAXPEAU_NDIS_MINIPORT_BLOCK@@KKE@Z
 *     ?ndisCancelWaitWake@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisIsPowerReferencedForSelectiveSuspend@@YAEPEAU_NDIS_SELECTIVE_SUSPEND@@E@Z
 *     ?ndisWaitForKernelObject@@YAXPEAX@Z
 *     ?ndisWdfAcquirePowerReferenceHelper@@YAXPEAU_NDIS_MINIPORT_BLOCK@@EE@Z
 *     ?ndisWdfSelectiveSuspendResumeOperations@@YAXPEAU_NDIS_MINIPORT_BLOCK@@EE@Z
 *     ndisSelectiveSuspendSetResumeBusyReason
 *     WPP_RECORDER_SF_qL
 */

void __fastcall ndisSelectiveSuspendStop(struct _NDIS_MINIPORT_BLOCK *a1, signed int a2)
{
  struct _NDIS_SELECTIVE_SUSPEND *SelectiveSuspend; // rbx
  char v5; // r12
  char v6; // bp
  unsigned int v7; // r14d
  KIRQL v8; // r15
  char v9; // r13
  __int64 v10; // rdx
  __int64 v11; // rdx
  int v12; // eax
  KIRQL v13; // dl
  KIRQL v14; // al

  SelectiveSuspend = a1->SelectiveSuspend;
  v5 = 0;
  v6 = 0;
  v7 = a1->Flags & 0x80;
  v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SelectiveSuspend);
  v9 = !ndisIsPowerReferencedForSelectiveSuspend(SelectiveSuspend, v7 != 0);
  if ( v7
    && !*((_DWORD *)SelectiveSuspend + 128)
    && !*((_DWORD *)SelectiveSuspend + 129)
    && !*((_DWORD *)SelectiveSuspend + 132)
    && !*((_DWORD *)SelectiveSuspend + 133)
    && !*((_DWORD *)SelectiveSuspend + 130)
    && !*((_DWORD *)SelectiveSuspend + 131)
    && !*((_DWORD *)SelectiveSuspend + 144)
    && !*((_DWORD *)SelectiveSuspend + 127) )
  {
    v6 = 1;
    KeClearEvent((PRKEVENT)((char *)SelectiveSuspend + 272));
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xFu,
      0x22u,
      (LPGUID)&WPP_ead5d620792839d6c769c6a7d1e21f76_Traceguids,
      a1,
      a2);
  }
  if ( a2 > 6 )
  {
    switch ( a2 )
    {
      case 7:
        *((_DWORD *)SelectiveSuspend + 127) |= 0x40u;
        break;
      case 8:
        ++*((_DWORD *)SelectiveSuspend + 134);
        *((_DWORD *)SelectiveSuspend + 127) |= 0x80u;
        break;
      case 11:
        *((_DWORD *)SelectiveSuspend + 127) |= 0x400u;
        break;
      case 13:
        ++*((_DWORD *)SelectiveSuspend + 135);
        *((_DWORD *)SelectiveSuspend + 127) |= 0x1000u;
        break;
    }
  }
  else
  {
    switch ( a2 )
    {
      case 6:
        *((_DWORD *)SelectiveSuspend + 127) |= 0x20u;
        break;
      case 1:
        *((_DWORD *)SelectiveSuspend + 127) |= 1u;
        break;
      case 2:
        *((_DWORD *)SelectiveSuspend + 127) |= 2u;
        break;
      case 3:
        *((_DWORD *)SelectiveSuspend + 127) |= 4u;
        *((_DWORD *)SelectiveSuspend + 126) |= 0x400u;
        break;
      case 4:
        *((_DWORD *)SelectiveSuspend + 127) |= 8u;
        break;
      case 5:
        *((_DWORD *)SelectiveSuspend + 127) |= 0x10u;
        break;
    }
  }
  ndisSelectiveSuspendSetResumeBusyReason(SelectiveSuspend, v9, a2, 0);
  if ( v7 )
  {
    if ( v6 || !KeReadStateEvent((PRKEVENT)((char *)SelectiveSuspend + 272)) )
    {
      goto LABEL_37;
    }
LABEL_43:
    v13 = v8;
LABEL_53:
    KeReleaseSpinLock((PKSPIN_LOCK)SelectiveSuspend, v13);
    return;
  }
  v12 = *((_DWORD *)SelectiveSuspend + 126);
  if ( (v12 & 1) != 0 )
  {
    KeCancelTimer((PKTIMER)((char *)SelectiveSuspend + 16));
    *((_DWORD *)SelectiveSuspend + 126) &= ~1u;
    v5 = 1;
    v12 = *((_DWORD *)SelectiveSuspend + 126);
  }
  if ( (v12 & 0x200) != 0 )
  {
    goto LABEL_43;
  }
LABEL_37:
  KeReleaseSpinLock((PKSPIN_LOCK)SelectiveSuspend, v8);
  if ( !v7 )
  {
    ndisCancelWaitWake(a1);
    if ( v5 )
    {
      KeFlushQueuedDpcs();
      ndisWaitForKernelObject((char *)SelectiveSuspend + 152);
    }
    ndisCancelIdleRequestSync(a1, a2, 0, 1);
    v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SelectiveSuspend);
    *((_DWORD *)SelectiveSuspend + 126) |= 0x200u;
    v13 = v14;
    goto LABEL_53;
  }
  if ( a2 == 6 )
  {
LABEL_39:
    ndisWdfAcquirePowerReferenceHelper((struct _NDIS_FILTER_BLOCK *)a1, 0LL, 0);
    ndisWdfSelectiveSuspendResumeOperations((struct _NDIS_FILTER_BLOCK *)a1, v11, 1);
    return;
  }
  if ( a2 == 5 )
  {
    if ( v6 )
    {
      goto LABEL_39;
    }
  }
  else if ( v6 )
  {
    LOBYTE(v10) = 1;
    ndisWdfAcquirePowerReferenceHelper((struct _NDIS_FILTER_BLOCK *)a1, v10, 0);
  }
  else
  {
    KeWaitForSingleObject((char *)SelectiveSuspend + 272, Executive, 0, 0, 0LL);
  }
}
