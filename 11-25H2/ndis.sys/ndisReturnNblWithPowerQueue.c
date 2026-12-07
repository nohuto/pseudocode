/*
 * XREFs of ?ndisReturnNblWithPowerQueue@@YAXPEAXPEAU_NET_BUFFER_LIST@@K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?NdisLastNblInNblChain@@YAPEAU_NET_BUFFER_LIST@@PEAU1@@Z
 *     ?ndisNblTrackerTransferOwnershipInternal@@YAXPEAU_NET_BUFFER_LIST@@PEAUNDIS_NBL_TRACKER_HANDLE__@@1W4_NDIS_NBL_TRACKER_OWNERSHIP_EVENT@@K@Z
 *     ?NdisWdfGetCxBlockFromMiniport@@YAPEAU_NDIS_WDF_CX_DRIVER_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisWdfSetBusyAsync@@YAEPEAU_NDIS_MINIPORT_BLOCK@@KW4_NDIS_SS_BUSY_REASON@@PEAXK@Z
 *     ?ndisWdmSetBusyAsync@@YAEPEAU_NDIS_MINIPORT_BLOCK@@KW4_NDIS_SS_BUSY_REASON@@PEAXK@Z
 *     _guard_dispatch_icall
 */

void __fastcall ndisReturnNblWithPowerQueue(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct _NET_BUFFER_LIST *a2,
        unsigned int a3)
{
  char v3; // r14
  int v4; // r13d
  KIRQL v8; // r15
  unsigned __int64 *p_PowerStateLock; // rcx
  char v10; // si
  unsigned __int64 *v11; // rcx
  unsigned __int64 *v12; // rcx
  struct _NDIS_SELECTIVE_SUSPEND *SelectiveSuspend; // rsi
  unsigned int Flags; // edi
  KIRQL v15; // al
  KIRQL v16; // bp
  struct _NET_BUFFER_LIST *i; // rax
  bool busy; // al
  KIRQL v19; // al
  unsigned __int64 *v20; // rcx
  KIRQL v21; // dl
  struct _NET_BUFFER_LIST *NblInNblChain; // rax
  struct _NDIS_WDF_CX_DRIVER_BLOCK *CxBlockFromMiniport; // rax

  v3 = 0;
  v4 = 0;
  if ( !a1->SelectiveSuspend )
  {
LABEL_2:
    if ( (a1->InfoFlags & 0x80000000) == 0 || !ndisNoPauseOnSuspend )
    {
      a1->DriverHandle->MiniportDriverCharacteristics.ReturnNetBufferListsHandler(a1->MiniportAdapterContext, a2, a3);
      goto LABEL_11;
    }
    v8 = 0;
    p_PowerStateLock = &a1->PowerStateLock;
    if ( (a3 & 1) != 0 )
    {
      v10 = 1;
      KeAcquireSpinLockAtDpcLevel(p_PowerStateLock);
    }
    else
    {
      v10 = 0;
      v8 = KeAcquireSpinLockRaiseToDpc(p_PowerStateLock);
    }
    if ( (unsigned int)(a1->DriverPowerState - 2) > 2 || a1->SurpriseRemoveFlushedRcvReturnQueue )
    {
      ++a1->PendingReturnNBLCount;
      v11 = &a1->PowerStateLock;
      if ( v10 )
      {
        KeReleaseSpinLockFromDpcLevel(v11);
      }
      else
      {
        KeReleaseSpinLock(v11, v8);
      }
      a1->DriverHandle->MiniportDriverCharacteristics.ReturnNetBufferListsHandler(a1->MiniportAdapterContext, a2, a3);
      v12 = &a1->PowerStateLock;
      if ( v10 )
      {
        KeAcquireSpinLockAtDpcLevel(v12);
        --a1->PendingReturnNBLCount;
        KeReleaseSpinLockFromDpcLevel(&a1->PowerStateLock);
        goto LABEL_11;
      }
      v19 = KeAcquireSpinLockRaiseToDpc(v12);
      --a1->PendingReturnNBLCount;
      v20 = &a1->PowerStateLock;
      v21 = v19;
    }
    else
    {
      if ( *(_DWORD *)ndisNblTrackerMode )
      {
        ndisNblTrackerTransferOwnershipInternal(a2, 0LL, (unsigned __int64)a1->LowPowerRcvReturnNblTracker, 1u, 1u);
      }
      NblInNblChain = NdisLastNblInNblChain(a2);
      v20 = &a1->PowerStateLock;
      NblInNblChain->Link.Alignment = (unsigned __int64)a1->LowPowerRcvReturnNbls;
      a1->LowPowerRcvReturnNbls = a2;
      if ( v10 )
      {
        KeReleaseSpinLockFromDpcLevel(v20);
LABEL_11:
        if ( v3 )
        {
          SelectiveSuspend = a1->SelectiveSuspend;
          Flags = a1->Flags;
          v15 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SelectiveSuspend);
          *((_DWORD *)SelectiveSuspend + 144) -= v4;
          v16 = v15;
          if ( (Flags & 0x80u) != 0
            && !*((_DWORD *)SelectiveSuspend + 128)
            && !*((_DWORD *)SelectiveSuspend + 129)
            && !*((_DWORD *)SelectiveSuspend + 132)
            && !*((_DWORD *)SelectiveSuspend + 133)
            && !*((_DWORD *)SelectiveSuspend + 130)
            && !*((_DWORD *)SelectiveSuspend + 131)
            && !*((_DWORD *)SelectiveSuspend + 144)
            && !*((_DWORD *)SelectiveSuspend + 127) )
          {
            CxBlockFromMiniport = NdisWdfGetCxBlockFromMiniport(a1);
            CxBlockFromMiniport->Chars.EvtCxPowerDereference(a1->MiniportAdapterContext);
          }
          KeReleaseSpinLock((PKSPIN_LOCK)SelectiveSuspend, v16);
        }
        return;
      }
      v21 = v8;
    }
    KeReleaseSpinLock(v20, v21);
    goto LABEL_11;
  }
  for ( i = a2; i; ++v4 )
  {
    i = (struct _NET_BUFFER_LIST *)i->Link.Alignment;
  }
  if ( (a1->Flags & 0x80u) == 0 )
  {
    busy = ndisWdmSetBusyAsync((__int64)a1, v4, 0x36u, (__int64)a2, 0);
  }
  else
  {
    busy = ndisWdfSetBusyAsync((__int64)a1, v4, 0x36u, (__int64)a2, 0);
  }
  if ( busy )
  {
    v3 = 1;
    goto LABEL_2;
  }
}
