/*
 * XREFs of NdisMCmRegisterAddressFamily
 * Callers:
 *     <none>
 * Callees:
 *     ??$ReadNoFence@KX@mem@@YAKPEDK@Z
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 *     ?ndisDereferenceMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisDereferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     ?ndisReferenceMiniport@@YAEPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisReferencePackage@@YAXPEAU_PKG_REF@@@Z
 */

NDIS_STATUS __stdcall NdisMCmRegisterAddressFamily(
        NDIS_HANDLE MiniportAdapterHandle,
        PCO_ADDRESS_FAMILY AddressFamily,
        PNDIS_CALL_MANAGER_CHARACTERISTICS CmCharacteristics,
        UINT SizeOfCmCharacteristics)
{
  NDIS_STATUS v8; // ebx
  __int64 **i; // rdx
  unsigned __int64 v10; // rcx
  _QWORD *Pool2; // rax
  _QWORD *v12; // r8
  void (__fastcall *CmRequestCompleteHandler)(int, void *, void *, void *, _NDIS_REQUEST *); // rax
  KIRQL v14; // dl
  KIRQL NewIrql; // [rsp+40h] [rbp+8h] BYREF

  NewIrql = 0;
  v8 = -1073676286;
  ndisReferencePackage((struct _PKG_REF *)&ndisPkgs);
  NDIS_ACQUIRE_MINIPORT_SPIN_LOCK((struct _NDIS_MINIPORT_BLOCK *)MiniportAdapterHandle, &NewIrql);
  if ( (mem::ReadNoFence<unsigned long,void>((unsigned int *)MiniportAdapterHandle + 30) & 0x20000) != 0
    && CmCharacteristics->MajorVersion >= 5u
    && SizeOfCmCharacteristics >= 0x88 )
  {
    for ( i = (__int64 **)*((_QWORD *)MiniportAdapterHandle + 64); i; i = (__int64 **)*i )
    {
      v10 = (unsigned __int64)i[2] - *(_QWORD *)&AddressFamily->AddressFamily;
      if ( !v10 )
      {
        v10 = *((unsigned int *)i + 6) - (unsigned __int64)AddressFamily->MinorVersion;
      }
      if ( !v10 )
      {
        goto LABEL_14;
      }
    }
    if ( (unsigned __int8)ndisReferenceMiniport((struct _NDIS_MINIPORT_BLOCK *)MiniportAdapterHandle, 0x4Fu) )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x140uLL, 'ocDN');
      v12 = Pool2;
      if ( Pool2 )
      {
        Pool2[2] = *(_QWORD *)&AddressFamily->AddressFamily;
        *((_DWORD *)Pool2 + 6) = AddressFamily->MinorVersion;
        *((_OWORD *)Pool2 + 2) = *(_OWORD *)&CmCharacteristics->MajorVersion;
        *((_OWORD *)Pool2 + 3) = *(_OWORD *)&CmCharacteristics->CmDeleteVcHandler;
        *((_OWORD *)Pool2 + 4) = *(_OWORD *)&CmCharacteristics->CmCloseAfHandler;
        *((_OWORD *)Pool2 + 5) = *(_OWORD *)&CmCharacteristics->CmDeregisterSapHandler;
        *((_OWORD *)Pool2 + 6) = *(_OWORD *)&CmCharacteristics->CmCloseCallHandler;
        *((_OWORD *)Pool2 + 7) = *(_OWORD *)&CmCharacteristics->CmAddPartyHandler;
        *((_OWORD *)Pool2 + 8) = *(_OWORD *)&CmCharacteristics->CmActivateVcCompleteHandler;
        *((_OWORD *)Pool2 + 9) = *(_OWORD *)&CmCharacteristics->CmModifyCallQoSHandler;
        CmRequestCompleteHandler = CmCharacteristics->CmRequestCompleteHandler;
        v12[1] = 0LL;
        v12[20] = CmRequestCompleteHandler;
        *v12 = *((_QWORD *)MiniportAdapterHandle + 64);
        *((_DWORD *)v12 + 78) = 5;
        *((_QWORD *)MiniportAdapterHandle + 64) = v12;
        ndisDereferenceMiniport((struct _NDIS_MINIPORT_BLOCK *)MiniportAdapterHandle, 0x4Fu);
        v8 = 0;
      }
      else
      {
        ndisDereferenceMiniport((struct _NDIS_MINIPORT_BLOCK *)MiniportAdapterHandle, 0x4Fu);
        v8 = -1073741670;
      }
    }
  }
  else
  {
LABEL_14:
    v8 = -1073741823;
  }
  v14 = NewIrql;
  *((_QWORD *)MiniportAdapterHandle + 65) = 0LL;
  KeReleaseSpinLock((PKSPIN_LOCK)MiniportAdapterHandle + 12, v14);
  ndisDereferencePackage((PVOID *)&ndisPkgs);
  return v8;
}
