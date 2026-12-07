/*
 * XREFs of ?ndisMRawOidRequestComplete@@YAXPEAUNDIS_MINIPORT_ADAPTER_HANDLE__@@PEAU_NDIS_OID_REQUEST@@H@Z
 * Callers:
 *     ?ndisMpHookDefaultOidRequestComplete@@YAXPEAXPEAUNDIS_MINIPORT_HOOK_ADAPTER_HANDLE__@@PEAUNDIS_MINIPORT_ADAPTER_HANDLE__@@PEAU_NDIS_OID_REQUEST@@H@Z
 * Callees:
 *     ?ndisClearBusy@@YAXPEAU_NDIS_MINIPORT_BLOCK@@KW4_NDIS_SS_BUSY_REASON@@@Z
 *     ?ndisDisarmWatchdogAsync@@YAXPEAUNDISWATCHDOG__@@@Z
 *     ?ndisMOidRequestCompleteInternal@@YAXPEAXPEAU_NDIS_OID_REQUEST@@H1@Z
 *     ?ndisOidFreeInternalCloneRequest@@YAXPEAU_NDIS_OBJECT_HEADER@@PEAU_NDIS_OID_REQUEST@@EPEAPEAU2@@Z
 *     ?ndisOidNeedArmWatchDog@@YAEPEAU_NDIS_OID_REQUEST@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 */

void __fastcall ndisMRawOidRequestComplete(struct _NDIS_MINIPORT_BLOCK *a1, struct _NDIS_OID_REQUEST *a2, int a3)
{
  UCHAR *NdisReserved; // rdi
  __int64 v7; // rdx
  __int64 v8; // rax
  __int64 v9; // rcx
  struct NDISWATCHDOG__ *m_ptr; // rcx
  struct _NDIS_OID_REQUEST *v11; // [rsp+30h] [rbp+8h] BYREF

  v11 = a2;
  NdisReserved = a2->NdisReserved;
  if ( ndisOidNeedArmWatchDog(a2, a1) )
  {
    v8 = *(_QWORD *)(v7 + 3760);
    v9 = *(_QWORD *)(v8 + 352);
    if ( !v9 || *(_QWORD *)(v9 + 64) == *(_QWORD *)(v8 + 176) )
    {
      m_ptr = a1->PendingOidWatchdog.m_ptr;
    }
    else
    {
      m_ptr = *(struct NDISWATCHDOG__ **)(v7 + 5472);
    }
    ndisDisarmWatchdogAsync(m_ptr);
  }
  if ( (*((_DWORD *)NdisReserved + 4) & 0x8000000) != 0 )
  {
    ndisOidFreeInternalCloneRequest(&a1->Header, a2, 1, &v11);
    NdisReserved = v11->NdisReserved;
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
    ndisMOidRequestCompleteInternal(a1, v11, a3, 0LL);
  }
}
