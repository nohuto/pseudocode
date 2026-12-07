/*
 * XREFs of ?ndisReferenceWithTagStackTrace@@YAXPEAU_NDIS_REFCOUNT_WITH_STACK@@E@Z
 * Callers:
 *     ?IFBLOCK_DECREMENT_REF@@YAXPEAU_NDIS_IF_BLOCK@@W4_NDIS_IF_REFTAG@@@Z
 *     ?IFBLOCK_DEREFERENCE_MINIPORT_LINK@@YAXPEAU_NDIS_IF_BLOCK@@W4_NDIS_MPIF_REFTAG@@@Z
 *     ?ndisDereferenceDriver@@YAXPEAU_NDIS_M_DRIVER_BLOCK@@EW4_NDIS_MDRV_REFTAG@@@Z
 *     ?ndisDereferenceMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisDereferenceMiniportForNsi@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_NSI_REFTAG@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisDereferenceMiniportRef@@YAEPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisDereferenceRef@@YAEPEAU_REFERENCE_EX@@E@Z
 *     ?ndisDeviceControlHandler@@YAJPEAU_DEVICE_OBJECT@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@@Z
 *     ?ndisDoOidRequests@@YAXPEAX@Z
 *     ?ndisFOidRequestCompleteInternal@@YAXPEAX@Z
 *     ?ndisIfDereferenceMiniport@@YAXPEAU_NDIS_IF_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MPIF_REFTAG@@@Z
 *     ?ndisMDereferenceOpenLocked@@YAXPEAU_NDIS_OPEN_BLOCK@@W4_NDIS_OPEN_REFTAG@@@Z
 *     ?ndisMIsCompartmentAccessibleByClient@@YA_NPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMOidRequestCompleteInternal@@YAXPEAXPEAU_NDIS_OID_REQUEST@@H1@Z
 *     ?ndisNsiCopyMemoryWithIfBlockLock@@YAXPEAU_NDIS_IF_BLOCK@@PEAE1K@Z
 *     ?ndisNsiCopyWithLockScope@@YAXW4LockScope@@PEAU_NDIS_IF_BLOCK@@PEAE2K@Z
 *     ?ndisNsiEnumerateAllInterfaceInformation@@YAJPEAU_NM_REQUEST_ENUMERATE_OBJECTS_ALL_PARAMETERS@@@Z
 *     ?ndisNsiGetAllInterfaceInformation@@YAJPEAU_NM_REQUEST_GET_ALL_PARAMETERS@@@Z
 *     ?ndisNsiGetInterfaceInformation@@YAJPEAU_NM_REQUEST_GET_PARAMETER@@@Z
 *     ?ndisReferenceTopMiniportByNameForNsi@@YAPEAU_NDIS_MINIPORT_BLOCK@@PEAU1@KKEW4_NDIS_NSI_REFTAG@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisWmiQuerySingleInstance@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_GUID@@PEAUtagWNODE_SINGLE_INSTANCE@@KPEAK@Z
 *     NdisDereferenceWithTag
 *     ndisInterruptDpc
 *     ndisMTimerObjectDpc
 *     ndisQueuedMiniportDpcWorkItem
 *     ndisQueueDpcWorkItem
 *     NdisReferenceWithTag
 * Callees:
 *     ?ndisCaptureStackTrace@@YAKK@Z
 *     ?ndisReleaseStackTrace@@YAXK@Z
 */

void __fastcall ndisReferenceWithTagStackTrace(struct _NDIS_REFCOUNT_WITH_STACK *a1, char a2)
{
  int v2; // eax
  int *v3; // rsi
  int v6; // edx
  unsigned int v7; // ebp
  struct _NDIS_REFCOUNT_WITH_STACK *Next; // r8
  __int64 v9; // r11
  char *v10; // r11
  __int64 i; // rcx
  int v12; // edx
  _NDIS_REFCOUNT_STACK_BLOCK *Pool2; // rcx
  int v14; // eax
  __int64 v15; // rsi

  v2 = *((_DWORD *)a1 + 14);
  v3 = 0LL;
  if ( a2 )
  {
    if ( (*((_DWORD *)a1 + 14) & 0xFFFE) == 0x7FFE )
    {
      *((_DWORD *)a1 + 14) = v2 | 1;
      return;
    }
    v6 = v2 ^ ((unsigned __int16)v2 ^ (unsigned __int16)(v2 + 2)) & 0xFFFE;
  }
  else
  {
    if ( (v2 & 0xFFFE0000) == 0x7FFE0000 )
    {
      *((_DWORD *)a1 + 14) = v2 | 0x10000;
      return;
    }
    v6 = (v2 + 0x20000) ^ (v2 ^ (v2 + 0x20000)) & 0x1FFFF;
  }
  *((_DWORD *)a1 + 14) = v6;
  v7 = ndisCaptureStackTrace();
  Next = a1;
LABEL_9:
  if ( !Next )
  {
    if ( !v3 )
    {
      Pool2 = (_NDIS_REFCOUNT_STACK_BLOCK *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x38uLL, 'xrDN');
      if ( !Pool2 )
      {
        v14 = 1;
        if ( !a2 )
        {
          v14 = 0x10000;
        }
        *((_DWORD *)a1 + 14) |= v14;
        ndisReleaseStackTrace(v7);
        return;
      }
      v15 = 8LL;
      Pool2->Next = a1->Block.Next;
      if ( !a2 )
      {
        v15 = 32LL;
      }
      a1->Block.Next = Pool2;
      v3 = (int *)((char *)Pool2 + v15);
    }
    *v3 = (*v3 & 0x3FFFFFF | 0x4000000) ^ (v7 ^ (*v3 & 0x3FFFFFF | 0x4000000)) & 0x3FFFFFF;
    return;
  }
  v9 = 8LL;
  if ( !a2 )
  {
    v9 = 32LL;
  }
  v10 = (char *)Next + v9;
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    if ( (unsigned int)i >= 6 )
    {
      Next = (struct _NDIS_REFCOUNT_WITH_STACK *)Next->Block.Next;
      goto LABEL_9;
    }
    v12 = *(_DWORD *)&v10[4 * i];
    if ( (v12 & 0x3FFFFFF) == v7 && (v12 & 0xFC000000) < 0xFC000000 )
    {
      break;
    }
    if ( !v3 && (v12 & 0x3FFFFFF) == 0 )
    {
      v3 = (int *)&v10[4 * i];
    }
  }
  *(_DWORD *)&v10[4 * i] = (v12 + 0x4000000) ^ (v12 ^ (v12 + 0x4000000)) & 0x3FFFFFF;
  ndisReleaseStackTrace(v7);
}
