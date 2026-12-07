/*
 * XREFs of NdisClOpenAddressFamilyEx
 * Callers:
 *     <none>
 * Callees:
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 *     ?ndisDereferenceMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisDereferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     ?ndisMDereferenceOpenLocked@@YAXPEAU_NDIS_OPEN_BLOCK@@W4_NDIS_OPEN_REFTAG@@@Z
 *     ?ndisMReferenceOpen@@YAXPEAU_NDIS_OPEN_BLOCK@@W4_NDIS_OPEN_REFTAG@@@Z
 *     ?ndisReferenceMiniportNoCheck@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisReferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     _guard_dispatch_icall
 *     NdisCmOpenAddressFamilyComplete
 */

NDIS_STATUS __stdcall NdisClOpenAddressFamilyEx(
        NDIS_HANDLE NdisBindingHandle,
        PCO_ADDRESS_FAMILY AddressFamily,
        NDIS_HANDLE ClientAfContext,
        PNDIS_HANDLE NdisAfHandle)
{
  struct _NDIS_MINIPORT_BLOCK *v6; // rdi
  struct _NDIS_OPEN_BLOCK *Open; // r15
  __int64 v8; // rsi
  char v9; // r13
  KSPIN_LOCK *p_Lock; // rcx
  NDIS_STATUS v11; // esi
  _NDIS_AF_LIST *i; // rsi
  char *Pool2; // rax
  KIRQL v14; // dl
  KSPIN_LOCK *v15; // rcx
  char *v16; // rbx
  __int64 v17; // rax
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  __int128 v21; // xmm0
  __int128 v22; // xmm1
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  __int128 v25; // xmm0
  __int64 v26; // rax
  __int64 v27; // rax
  KIRQL v28; // al
  int (__fastcall *CmOpenAfHandler)(void *, CO_ADDRESS_FAMILY *, void *, void **); // rax
  void *ProtocolBindingContext; // rcx
  NDIS_STATUS v31; // eax
  KIRQL v32; // dl
  KIRQL v33; // dl
  char v35; // [rsp+30h] [rbp-18h]
  __int64 v36; // [rsp+38h] [rbp-10h]
  KIRQL NewIrql; // [rsp+90h] [rbp+48h] BYREF
  PCO_ADDRESS_FAMILY v38; // [rsp+98h] [rbp+50h]
  NDIS_HANDLE v39; // [rsp+A0h] [rbp+58h]
  char v40; // [rsp+A8h] [rbp+60h]

  v39 = ClientAfContext;
  v38 = AddressFamily;
  *NdisAfHandle = 0LL;
  v6 = (struct _NDIS_MINIPORT_BLOCK *)*((_QWORD *)NdisBindingHandle + 2);
  Open = 0LL;
  v8 = *((_QWORD *)NdisBindingHandle + 3);
  v9 = 0;
  v40 = 0;
  v35 = 0;
  ndisReferencePackage((struct _PKG_REF *)&ndisPkgs);
  NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)NdisBindingHandle + 29);
  *((_DWORD *)NdisBindingHandle + 56) |= 0x40000u;
  if ( (*((_DWORD *)NdisBindingHandle + 56) & 0x18000) != 0 )
  {
    p_Lock = (KSPIN_LOCK *)((char *)NdisBindingHandle + 232);
LABEL_3:
    KeReleaseSpinLock(p_Lock, NewIrql);
    v11 = -1073676286;
    goto LABEL_36;
  }
  ndisMReferenceOpen((__int64)NdisBindingHandle, 0xFu);
  v9 = 1;
  _InterlockedAdd((volatile signed __int32 *)NdisBindingHandle + 94, 1u);
  KeReleaseSpinLock((PKSPIN_LOCK)NdisBindingHandle + 29, NewIrql);
  if ( v6->MajorNdisVersion < 5u
    || (v6->Flags & 0x20000) == 0
    || *(_BYTE *)(v8 + 56) < 6u
    || (v36 = v8 + 472, *(_BYTE *)(v8 + 472) != 0xA6) )
  {
    v11 = -1073676284;
    goto LABEL_36;
  }
  NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(v6, &NewIrql);
  for ( i = v6->CallMgrAfList; ; i = i->NextAf )
  {
    if ( !i )
    {
      v6->MiniportThread = 0LL;
      goto LABEL_18;
    }
    if ( i->AddressFamily.AddressFamily == AddressFamily->AddressFamily )
    {
      break;
    }
  }
  Open = i->Open;
  if ( !Open )
  {
    if ( (v6->PnPFlags & 0x4000) == 0 )
    {
      ndisReferenceMiniportNoCheck(v6, 0x51u);
      v35 = 1;
      goto LABEL_20;
    }
    v6->MiniportThread = 0LL;
LABEL_18:
    KeReleaseSpinLock(&v6->Lock, NewIrql);
    v11 = -1073741823;
    goto LABEL_36;
  }
  KeAcquireSpinLockAtDpcLevel(&Open->SpinLock);
  if ( (Open->OpenFlags & 0x18000) != 0 )
  {
    KeReleaseSpinLockFromDpcLevel(&Open->SpinLock);
    p_Lock = &v6->Lock;
    v6->MiniportThread = 0LL;
    goto LABEL_3;
  }
  ndisMReferenceOpen((__int64)Open, 0x10u);
  _InterlockedAdd(&Open->AfReferences, 1u);
  v40 = 1;
  KeReleaseSpinLockFromDpcLevel(&Open->SpinLock);
LABEL_20:
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x258uLL, 'ocDN');
  v14 = NewIrql;
  v15 = &v6->Lock;
  v16 = Pool2;
  if ( Pool2 )
  {
    Open = i->Open;
    *((_DWORD *)Pool2 + 3) = 1;
    *((_QWORD *)Pool2 + 2) = v6;
    *((_QWORD *)Pool2 + 46) = NdisBindingHandle;
    *((_DWORD *)Pool2 + 2) = Open == 0LL;
    *((_QWORD *)Pool2 + 47) = v39;
    *((_DWORD *)Pool2 + 98) = i->NdisMajorVersion;
    v6->MiniportThread = 0LL;
    *((_QWORD *)Pool2 + 5) = Open;
    *((_DWORD *)Pool2 + 99) = 6;
    KeReleaseSpinLock(v15, v14);
    KeInitializeSpinLock((PKSPIN_LOCK)v16 + 48);
    if ( *((_DWORD *)v16 + 98) >= 6u )
    {
      *((_QWORD *)v16 + 4) = &i->CallMgrChars;
    }
    else
    {
      *((_QWORD *)v16 + 3) = &i->CmChars;
    }
    v17 = *(_QWORD *)(v36 + 8);
    v18 = *(_OWORD *)(v36 + 16);
    *((_OWORD *)v16 + 13) = *(_OWORD *)v36;
    v19 = *(_OWORD *)(v36 + 32);
    *((_OWORD *)v16 + 14) = v18;
    v20 = *(_OWORD *)(v36 + 48);
    *((_OWORD *)v16 + 15) = v19;
    v21 = *(_OWORD *)(v36 + 64);
    *((_OWORD *)v16 + 16) = v20;
    v22 = *(_OWORD *)(v36 + 80);
    *((_OWORD *)v16 + 17) = v21;
    v23 = *(_OWORD *)(v36 + 96);
    *((_OWORD *)v16 + 18) = v22;
    v24 = *(_OWORD *)(v36 + 128);
    *((_OWORD *)v16 + 19) = v23;
    *((_OWORD *)v16 + 20) = *(_OWORD *)(v36 + 112);
    v25 = *(_OWORD *)(v36 + 144);
    *((_QWORD *)NdisBindingHandle + 132) = v17;
    *((_QWORD *)NdisBindingHandle + 133) = *(_QWORD *)(v36 + 16);
    v26 = *(_QWORD *)(v36 + 32);
    *((_OWORD *)v16 + 21) = v24;
    *((_QWORD *)NdisBindingHandle + 145) = v26;
    v27 = *(_QWORD *)(v36 + 24);
    *((_OWORD *)v16 + 22) = v25;
    *((_QWORD *)NdisBindingHandle + 146) = v27;
    v28 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v16 + 48);
    *((_DWORD *)v16 + 2) |= 0x40000000u;
    NewIrql = v28;
    KeReleaseSpinLock((PKSPIN_LOCK)v16 + 48, v28);
    if ( i->NdisMajorVersion >= 6 )
    {
      CmOpenAfHandler = i->CallMgrChars.CmOpenAfHandler;
    }
    else
    {
      CmOpenAfHandler = i->CmChars.CmOpenAfHandler;
    }
    if ( Open )
    {
      ProtocolBindingContext = Open->ProtocolBindingContext;
    }
    else
    {
      ProtocolBindingContext = v6->MiniportAdapterContext;
    }
    v31 = CmOpenAfHandler(ProtocolBindingContext, v38, v16, (void **)v16 + 6);
    v11 = v31;
    if ( v31 != 259 )
    {
      NdisCmOpenAddressFamilyComplete(v31, v16, *((NDIS_HANDLE *)v16 + 6));
      v11 = 259;
    }
    v35 = 0;
    v9 = 0;
    v40 = 0;
  }
  else
  {
    v6->MiniportThread = 0LL;
    KeReleaseSpinLock(v15, v14);
    v11 = -1073741670;
  }
LABEL_36:
  ndisDereferencePackage((PVOID *)&ndisPkgs);
  if ( v9 )
  {
    NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(v6, &NewIrql);
    _InterlockedDecrement((volatile signed __int32 *)NdisBindingHandle + 94);
    ndisMDereferenceOpenLocked((struct _NDIS_OPEN_BLOCK *)NdisBindingHandle, 0xFu);
    v32 = NewIrql;
    v6->MiniportThread = 0LL;
    KeReleaseSpinLock(&v6->Lock, v32);
  }
  if ( Open && v40 )
  {
    NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(v6, &NewIrql);
    _InterlockedDecrement(&Open->AfReferences);
    ndisMDereferenceOpenLocked(Open, 0x10u);
    v33 = NewIrql;
    v6->MiniportThread = 0LL;
    KeReleaseSpinLock(&v6->Lock, v33);
  }
  if ( v35 )
  {
    ndisDereferenceMiniport(v6, 0x51u);
  }
  return v11;
}
