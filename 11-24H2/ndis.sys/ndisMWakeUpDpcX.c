/*
 * XREFs of ?ndisMWakeUpDpcX@@YAXPEAX000@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK_DPC@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisDereferenceMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisReferenceMiniport@@YAEPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisSetWakeUpTimer@@YAEPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisTraceDpcEnd@@YAXPEAU_NDIS_MINIPORT_BLOCK@@K_K@Z
 *     ?ndisTraceDpcStart@@YAXPEAU_NDIS_MINIPORT_BLOCK@@K@Z
 *     Feature_CFHCancelTimerFix__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall ndisMWakeUpDpcX(
        PVOID SystemSpecific1,
        struct _NDIS_MINIPORT_BLOCK *FunctionContext,
        PVOID SystemSpecific2,
        PVOID SystemSpecific3)
{
  char v4; // si
  __int64 Clock; // r14
  char v7; // di
  char v8; // bp
  WORK_QUEUE_TYPE v9; // edx
  __int64 v10; // rax

  v4 = 0;
  Clock = 0LL;
  v7 = 1;
  if ( HIBYTE(dword_1401220D8) )
  {
    v8 = 1;
    ndisTraceDpcStart(FunctionContext, 4);
    Clock = WmiGetClock(0LL, 0LL);
  }
  else
  {
    v8 = 0;
  }
  NDIS_ACQUIRE_MINIPORT_SPIN_LOCK_DPC(FunctionContext);
  if ( (FunctionContext->Flags & 0x80000000) != 0 || (FunctionContext->PnPFlags & 0x20080000) != 0 )
  {
    FunctionContext->MiniportThread = 0LL;
    KeReleaseSpinLockFromDpcLevel(&FunctionContext->Lock);
  }
  else
  {
    FunctionContext->MiniportThread = 0LL;
    KeReleaseSpinLockFromDpcLevel(&FunctionContext->Lock);
    if ( (unsigned __int8)ndisReferenceMiniport(FunctionContext, 0x53u) )
    {
      if ( _InterlockedCompareExchange(&FunctionContext->CFHWorkItemQueued, 1, 0) )
      {
        ndisDereferenceMiniport(FunctionContext, 0x53u);
      }
      else
      {
        if ( FunctionContext->MajorNdisVersion > 6u
          || FunctionContext->MajorNdisVersion == 6 && FunctionContext->MinorNdisVersion >= 0x50u )
        {
          v9 = CustomPriorityWorkQueue|NormalWorkQueue;
        }
        else
        {
          v9 = CustomPriorityWorkQueue|RealTimeWorkQueue|0x8;
        }
        ExQueueWorkItem(&FunctionContext->CFHWorkItem, v9);
      }
    }
    else
    {
      v4 = 1;
    }
    v7 = v4;
  }
  if ( (unsigned int)Feature_CFHCancelTimerFix__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( !v7 && !v4 )
    {
      goto LABEL_33;
    }
    NDIS_ACQUIRE_MINIPORT_SPIN_LOCK_DPC(FunctionContext);
    if ( v7 )
    {
      KeSetEvent(&FunctionContext->CFHCompletedEvent, 0, 0);
    }
    if ( !v4 )
    {
      goto LABEL_32;
    }
    goto LABEL_29;
  }
  if ( v7 )
  {
    KeSetEvent(&FunctionContext->CFHCompletedEvent, 0, 0);
  }
  if ( v4 )
  {
    NDIS_ACQUIRE_MINIPORT_SPIN_LOCK_DPC(FunctionContext);
LABEL_29:
    if ( (FunctionContext->Flags & 0x80000000) == 0 && (FunctionContext->PnPFlags & 0x20080000) == 0 )
    {
      ndisSetWakeUpTimer(FunctionContext);
    }
LABEL_32:
    FunctionContext->MiniportThread = 0LL;
    KeReleaseSpinLockFromDpcLevel(&FunctionContext->Lock);
  }
LABEL_33:
  if ( v8 )
  {
    v10 = WmiGetClock(0LL, 0LL);
    ndisTraceDpcEnd(FunctionContext, 4, v10 - Clock);
  }
}
