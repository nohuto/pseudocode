/*
 * XREFs of ?ndisMpHookRawOidRequestComplete@@YAXPEAUNDIS_MINIPORT_ADAPTER_HANDLE__@@PEAU_NDIS_OID_REQUEST@@H@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisClearBusy@@YAXPEAU_NDIS_MINIPORT_BLOCK@@KW4_NDIS_SS_BUSY_REASON@@@Z
 *     ?ndisDisarmWatchdogAsync@@YAXPEAUNDISWATCHDOG__@@@Z
 *     ?ndisMOidRequestCompleteInternal@@YAXPEAXPEAU_NDIS_OID_REQUEST@@H1@Z
 *     ?ndisOidFreeInternalCloneRequest@@YAXPEAU_NDIS_OBJECT_HEADER@@PEAU_NDIS_OID_REQUEST@@EPEAPEAU2@@Z
 */

void __fastcall ndisMpHookRawOidRequestComplete(struct _NDIS_MINIPORT_BLOCK *a1, struct _NDIS_OID_REQUEST *a2, int a3)
{
  unsigned int Flags; // eax
  UCHAR *NdisReserved; // rdi
  _NDIS_M_DRIVER_BLOCK *DriverHandle; // rax
  _NDIS_MINIPORT_DRIVER_CHARACTERISTICS *value; // rcx
  struct NDISWATCHDOG__ *m_ptr; // rcx
  NDIS_OID Oid; // eax
  struct _NDIS_OID_REQUEST *v12; // [rsp+30h] [rbp+8h] BYREF

  Flags = a1->Flags;
  NdisReserved = a2->NdisReserved;
  v12 = a2;
  if ( (Flags & 0x80u) == 0
    || (Oid = a2->DATA.QUERY_INFORMATION.Oid, Oid != 131334) && Oid != -50265847
    || *(_UNKNOWN **)&a2->NdisReserved[32] != &ndisIntReqGeneric )
  {
    DriverHandle = a1->DriverHandle;
    value = DriverHandle->UnhookedCharacteristics.__ptr_.__value_;
    if ( !value || value->OidRequestHandler == DriverHandle->MiniportDriverCharacteristics.OidRequestHandler )
    {
      m_ptr = a1->PendingOidWatchdog.m_ptr;
    }
    else
    {
      m_ptr = a1->HookedOidWatchdog.m_ptr;
    }
    ndisDisarmWatchdogAsync(m_ptr);
  }
  if ( (*((_DWORD *)NdisReserved + 4) & 0x8000000) != 0 )
  {
    ndisOidFreeInternalCloneRequest(&a1->Header, a2, 1, &v12);
    NdisReserved = v12->NdisReserved;
  }
  if ( (*((_DWORD *)NdisReserved + 4) & 0x400) != 0 )
  {
    *((_DWORD *)NdisReserved + 2) = a3;
    KeSetEvent((PRKEVENT)(NdisReserved + 40), 0, 0);
  }
  else
  {
    if ( (a1->Flags & 0x80u) == 0 )
    {
      if ( a1->SelectiveSuspend )
      {
        ndisClearBusy(a1, 1, 33);
      }
    }
    ndisMOidRequestCompleteInternal(a1, v12, a3, 0LL);
  }
}
