/*
 * XREFs of ?ndisCreateHandler@@YAJPEAU_DEVICE_OBJECT@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@@Z
 * Callers:
 *     ?ndisCreateIrpHandler@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z
 *     NdisWdfCreateIrpHandler
 * Callees:
 *     ?ndisCheckAccess@@YAEPEAU_IRP@@PEAU_IO_STACK_LOCATION@@PEAX@Z
 *     ?ndisDereferenceMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisDummyHandler@@YAJPEAU_DEVICE_OBJECT@@PEAU_NDIS_OBJECT_HEADER@@PEAU_IRP@@@Z
 *     ?ndisMIsCompartmentAccessibleByClient@@YA_NPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisReferenceMiniport@@YAEPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisReferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_qq
 *     WPP_RECORDER_SF_qqL
 */

__int64 __fastcall ndisCreateHandler(struct _DEVICE_OBJECT *a1, struct _NDIS_MINIPORT_BLOCK *a2, struct _IRP *a3)
{
  KSPIN_LOCK *v3; // r15
  char v4; // si
  unsigned __int8 v5; // r14
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  int v10; // esi
  KIRQL v11; // dl
  unsigned int *p_NumAdminOpens; // r12
  _ULONG_REFERENCE *p_Ref; // rcx
  unsigned int NumUserOpens; // eax
  unsigned int *v15; // r13
  char v16; // al
  KIRQL CurrentIrql; // al
  KIRQL v18; // al
  unsigned __int64 *p_Lock; // rcx
  KSPIN_LOCK *Pool2; // rax
  KSPIN_LOCK *v21; // rcx
  bool v22; // al
  _OID_LIST *OidList; // rax
  void *BusInterface; // rcx
  KIRQL v25; // al
  bool v26; // zf
  _LIST_ENTRY *Blink; // r8
  _LIST_ENTRY *v28; // rcx
  KIRQL v29; // al
  KIRQL v30; // al
  KIRQL v31; // al
  char v32; // [rsp+40h] [rbp-58h]
  char v33; // [rsp+41h] [rbp-57h]
  char v34; // [rsp+43h] [rbp-55h]
  char v35; // [rsp+45h] [rbp-53h]
  LARGE_INTEGER Timeout; // [rsp+48h] [rbp-50h] BYREF
  _IO_STACK_LOCATION *v37; // [rsp+50h] [rbp-48h]
  struct _DEVICE_OBJECT *v38; // [rsp+A0h] [rbp+8h]
  unsigned __int8 v39; // [rsp+B0h] [rbp+18h]
  char v40; // [rsp+B8h] [rbp+20h]

  v38 = a1;
  v3 = 0LL;
  v4 = 0;
  v5 = 0;
  v39 = 0;
  v32 = 0;
  v33 = 0;
  v40 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0xFu,
      (LPGUID)&WPP_31c08a5092a735d571519c874923a09b_Traceguids,
      a1,
      a3);
    a1 = v38;
  }
  CurrentStackLocation = a3->Tail.Overlay.CurrentStackLocation;
  v37 = CurrentStackLocation;
  if ( !CurrentStackLocation->FileObject )
  {
    a3->IoStatus.Status = -1073741823;
    IofCompleteRequest(a3, 2);
    return 3221225473LL;
  }
  if ( a2->Header.Type != 17 )
  {
    return ndisDummyHandler(a1, &a2->Header, a3);
  }
  v35 = ndisCheckAccess(a3, CurrentStackLocation, a2->SecurityDescriptor);
  ndisReferencePackage((struct _PKG_REF *)&ndisPkgs);
  if ( ndisMIsCompartmentAccessibleByClient(a2) )
  {
    v11 = KeAcquireSpinLockRaiseToDpc(&a2->Ref.SpinLock);
    p_NumAdminOpens = &a2->NumAdminOpens;
    if ( v35 )
    {
      if ( *p_NumAdminOpens < 0x1000000 )
      {
        ++*p_NumAdminOpens;
        v4 = 1;
        v40 = 1;
        p_Ref = &a2->Ref;
        goto LABEL_16;
      }
    }
    else
    {
      NumUserOpens = a2->NumUserOpens;
      p_Ref = &a2->Ref;
      if ( NumUserOpens < 0x1000000 )
      {
        v5 = 1;
        a2->NumUserOpens = NumUserOpens + 1;
        v32 = 1;
LABEL_16:
        v34 = v4;
        KeReleaseSpinLock(&p_Ref->SpinLock, v11);
        if ( (a2->PnPFlags & 0x20100) != 0 )
        {
          v10 = -1073741823;
          MmUnlockPagableImageSection(ImageSectionHandle);
          _InterlockedDecrement((volatile signed __int32 *)&ndisPkgs);
          v15 = &a2->NumAdminOpens;
          v16 = v40;
          v5 = v32;
          goto LABEL_40;
        }
        CurrentIrql = KeGetCurrentIrql();
        if ( CurrentIrql >= 2u )
        {
          KeBugCheckEx(0x7Cu, 0x14uLL, CurrentIrql, 0LL, 0LL);
        }
        Timeout.QuadPart = -500000LL;
        KeWaitForSingleObject(&a2->OpenReadyEvent, Executive, 0, 0, &Timeout);
        v39 = ndisReferenceMiniport(a2, 0x56u);
        if ( v39 )
        {
          v18 = KeAcquireSpinLockRaiseToDpc(&a2->Lock);
          v10 = 0;
          p_Lock = &a2->Lock;
          a2->MiniportThread = 0LL;
          if ( a2->PnPDeviceState != NdisPnPDeviceQueryStopped )
          {
            ++a2->UserModeOpenReferences;
            KeReleaseSpinLock(p_Lock, v18);
            Pool2 = (KSPIN_LOCK *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x60uLL, 'coDN');
            v3 = Pool2;
            if ( Pool2 )
            {
              v21 = Pool2 + 4;
              *Pool2 = (KSPIN_LOCK)v38;
              *((_BYTE *)Pool2 + 24) = v35;
              v22 = (a2->Flags & 0x80) != 0;
              v3[1] = (KSPIN_LOCK)a2;
              *((_BYTE *)v3 + 25) = v22;
              v3[2] = 0LL;
              KeInitializeSpinLock(v21);
              ExInitializeRundownProtection((PEX_RUNDOWN_REF)v3 + 11);
              KeInitializeEvent((PRKEVENT)v3 + 2, NotificationEvent, 0);
              v37->FileObject->FsContext = v3;
              OidList = a2->OidList;
              if ( OidList )
              {
                v3[2] = (KSPIN_LOCK)OidList;
              }
              else if ( a3->RequestorMode == 1 )
              {
                v10 = -1073741823;
              }
            }
            else
            {
              v10 = -1073741670;
            }
            MmUnlockPagableImageSection(ImageSectionHandle);
            _InterlockedDecrement((volatile signed __int32 *)&ndisPkgs);
            v15 = &a2->NumAdminOpens;
            v16 = v34;
            v33 = 1;
            if ( v10 < 0 )
            {
              goto LABEL_40;
            }
            if ( (a2->PnPFlags & 0x2000) != 0 )
            {
              BusInterface = a2->BusInterface;
              if ( !BusInterface )
              {
                v10 = -1073741823;
                v33 = 1;
LABEL_40:
                if ( v16 )
                {
                  v29 = KeAcquireSpinLockRaiseToDpc(&a2->Ref.SpinLock);
                  *v15 = *p_NumAdminOpens - 1;
                  KeReleaseSpinLock(&a2->Ref.SpinLock, v29);
                }
                goto LABEL_42;
              }
              (*((void (__fastcall **)(_QWORD, _QWORD, _QWORD))BusInterface + 4))(
                *((_QWORD *)BusInterface + 1),
                v39,
                v5);
            }
            if ( (a2->Flags & 0x80u) == 0 )
            {
              goto LABEL_50;
            }
            v25 = KeAcquireSpinLockRaiseToDpc(&a2->Lock);
            v26 = a2->PnPDeviceState == NdisPnPDeviceStarted;
            a2->MiniportThread = KeGetCurrentThread();
            if ( v26 )
            {
              Blink = a2->OpenFileHandles.Blink;
              v28 = (_LIST_ENTRY *)(v3 + 9);
              if ( Blink->Flink != &a2->OpenFileHandles )
              {
                __fastfail(3u);
              }
              v28->Flink = &a2->OpenFileHandles;
              v3[10] = (KSPIN_LOCK)Blink;
              Blink->Flink = v28;
              a2->OpenFileHandles.Blink = v28;
            }
            else
            {
              v10 = -1073676282;
            }
            a2->MiniportThread = 0LL;
            KeReleaseSpinLock(&a2->Lock, v25);
            v15 = &a2->NumAdminOpens;
            v16 = v34;
            v33 = 1;
            if ( v10 >= 0 )
            {
              goto LABEL_50;
            }
            goto LABEL_40;
          }
          v10 = -1073676282;
          KeReleaseSpinLock(p_Lock, v18);
        }
        else
        {
          v10 = -1073676282;
        }
        v15 = &a2->NumAdminOpens;
        MmUnlockPagableImageSection(ImageSectionHandle);
        _InterlockedDecrement((volatile signed __int32 *)&ndisPkgs);
        v16 = v40;
        goto LABEL_40;
      }
    }
    v10 = -1073741670;
    KeReleaseSpinLock(&a2->Ref.SpinLock, v11);
    goto LABEL_14;
  }
  v10 = -1073741772;
LABEL_14:
  MmUnlockPagableImageSection(ImageSectionHandle);
  _InterlockedDecrement((volatile signed __int32 *)&ndisPkgs);
LABEL_42:
  if ( v5 )
  {
    v30 = KeAcquireSpinLockRaiseToDpc(&a2->Ref.SpinLock);
    --a2->NumUserOpens;
    KeReleaseSpinLock(&a2->Ref.SpinLock, v30);
  }
  if ( v33 )
  {
    ndisReferencePackage((struct _PKG_REF *)&ndisPkgs);
    v31 = KeAcquireSpinLockRaiseToDpc(&a2->Lock);
    --a2->UserModeOpenReferences;
    a2->MiniportThread = 0LL;
    KeReleaseSpinLock(&a2->Lock, v31);
    MmUnlockPagableImageSection(ImageSectionHandle);
    _InterlockedDecrement((volatile signed __int32 *)&ndisPkgs);
  }
  if ( v39 )
  {
    ndisDereferenceMiniport(a2, 0x56u);
  }
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 0);
  }
LABEL_50:
  a3->IoStatus.Status = v10;
  IofCompleteRequest(a3, 2);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x10u,
      (LPGUID)&WPP_31c08a5092a735d571519c874923a09b_Traceguids,
      v38,
      a3,
      v10);
  }
  return (unsigned int)v10;
}
