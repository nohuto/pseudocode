/*
 * XREFs of ?ndisAoAcStop@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_SS_STOP_REASON@@W4CallRunMode@@@Z
 * Callers:
 *     ?ndisMDisableOpportunisticPowerSavings@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEA_N@Z
 *     ?ndisMStopPowerSavingsForBindings@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisPowerSaveStop@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_SS_STOP_REASON@@@Z
 * Callees:
 *     ?ndisAoAcActiveRefSubtract@@YAJPEAU_NDIS_MINIPORT_AOAC@@W4_NDIS_PM_COMPONENT_ID@@K@Z
 *     ?ndisAoAcCleanup@@YAXPEAU_NDIS_MINIPORT_AOAC@@@Z
 *     ?ndisAoAcCompleteQueuedIrps@@YAXPEAU_NDIS_MINIPORT_BLOCK@@J@Z
 *     ?ndisCancelWaitWake@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisDereferenceMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisRequestNicActive@@YAJPEAU_NDIS_MINIPORT_BLOCK@@W4CallRunMode@@@Z
 *     WPP_RECORDER_SF_Lq
 *     WPP_RECORDER_SF_q
 */

void __fastcall ndisAoAcStop(struct _NDIS_MINIPORT_BLOCK *a1, int a2, enum CallRunMode a3)
{
  __int64 AoAc; // rbx
  KIRQL v7; // bp
  int v8; // eax
  int v9; // ebx
  char v10[8]; // [rsp+28h] [rbp-20h]

  AoAc = (__int64)a1->AoAc;
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)AoAc);
  if ( a2 == 13 )
  {
    ++*(_DWORD *)(AoAc + 60);
    *(_DWORD *)(AoAc + 380) |= 0x1000u;
  }
  else
  {
    switch ( a2 )
    {
      case 1:
        *(_DWORD *)(AoAc + 380) |= 1u;
        break;
      case 2:
        *(_DWORD *)(AoAc + 380) |= 2u;
        ndisAoAcCleanup((struct _NDIS_MINIPORT_AOAC *)AoAc);
        break;
      case 3:
        *(_DWORD *)(AoAc + 380) |= 4u;
        *(_BYTE *)(AoAc + 387) = 1;
        ndisAoAcCleanup((struct _NDIS_MINIPORT_AOAC *)AoAc);
        break;
      case 4:
        *(_DWORD *)(AoAc + 380) |= 8u;
        break;
      case 5:
        *(_DWORD *)(AoAc + 380) |= 0x10u;
        ndisAoAcCleanup((struct _NDIS_MINIPORT_AOAC *)AoAc);
        break;
      case 6:
        *(_DWORD *)(AoAc + 380) |= 0x20u;
        break;
      case 8:
        ++*(_DWORD *)(AoAc + 56);
        *(_DWORD *)(AoAc + 380) |= 0x80u;
        break;
      case 11:
        *(_DWORD *)(AoAc + 380) |= 0x400u;
        break;
      case 12:
        *(_DWORD *)(AoAc + 380) |= 0x800u;
        break;
      default:
        break;
    }
  }
  if ( *(_DWORD *)(AoAc + 64) )
  {
    *(_DWORD *)(AoAc + 64) = 0;
    ndisAoAcActiveRefSubtract(AoAc, 0, 1);
    if ( KeCancelTimer((PKTIMER)(AoAc + 72)) )
    {
      ndisDereferenceMiniport(a1, 2u);
    }
  }
  if ( *(_DWORD *)(AoAc + 376) )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)AoAc, v7);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0xEu,
        0x29u,
        (LPGUID)&WPP_f95a930beee8328147ea537ccd3c5542_Traceguids,
        a1);
    }
    ndisCancelWaitWake(a1);
    v8 = ndisRequestNicActive(a1, a3);
    v9 = v8;
    if ( v8 && v8 != 259 )
    {
      ndisAoAcCompleteQueuedIrps(a1, v8);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v10 = v9;
        WPP_RECORDER_SF_Lq(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0xEu,
          0x2Au,
          (LPGUID)&WPP_f95a930beee8328147ea537ccd3c5542_Traceguids,
          *(_QWORD *)v10,
          a1);
      }
    }
  }
  else
  {
    KeReleaseSpinLock((PKSPIN_LOCK)AoAc, v7);
  }
}
