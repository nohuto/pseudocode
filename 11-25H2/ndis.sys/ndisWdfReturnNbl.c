/*
 * XREFs of ?ndisWdfReturnNbl@@YAXPEAXPEAU_NET_BUFFER_LIST@@K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?NdisWdfGetCxBlockFromMiniport@@YAPEAU_NDIS_WDF_CX_DRIVER_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisWdfSetBusyAsync@@YAEPEAU_NDIS_MINIPORT_BLOCK@@KW4_NDIS_SS_BUSY_REASON@@PEAXK@Z
 *     ?ndisWdmSetBusyAsync@@YAEPEAU_NDIS_MINIPORT_BLOCK@@KW4_NDIS_SS_BUSY_REASON@@PEAXK@Z
 *     _guard_dispatch_icall
 */

void __fastcall ndisWdfReturnNbl(struct _NDIS_MINIPORT_BLOCK *a1, struct _NET_BUFFER_LIST *a2, unsigned int a3)
{
  bool v3; // si
  int v4; // edi
  struct _NET_BUFFER_LIST *i; // rax
  bool busy; // al
  struct _NDIS_SELECTIVE_SUSPEND *SelectiveSuspend; // rsi
  unsigned int Flags; // ebx
  KIRQL v12; // al
  KIRQL v13; // r14
  struct _NDIS_WDF_CX_DRIVER_BLOCK *CxBlockFromMiniport; // rax

  v3 = 0;
  v4 = 0;
  if ( a1->SelectiveSuspend && ndisIdleCondition == NdisIdleConditionAnyLowLatency )
  {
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
    v3 = busy;
  }
  a1->DriverHandle->MiniportDriverCharacteristics.ReturnNetBufferListsHandler(a1->MiniportAdapterContext, a2, a3);
  if ( v3 )
  {
    SelectiveSuspend = a1->SelectiveSuspend;
    Flags = a1->Flags;
    v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SelectiveSuspend);
    *((_DWORD *)SelectiveSuspend + 144) -= v4;
    v13 = v12;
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
    KeReleaseSpinLock((PKSPIN_LOCK)SelectiveSuspend, v13);
  }
}
