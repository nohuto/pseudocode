/*
 * XREFs of ?ndisDeviceControlHandler@@YAJPEAU_DEVICE_OBJECT@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@@Z
 * Callers:
 *     ?ndisDeviceControlIrpHandler@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z
 *     NdisWdfDeviceControlIrpHandler
 * Callees:
 *     ?ndisBugCheckEx@@YAX_K000@Z
 *     ?ndisDereferenceMiniportForNsi@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_NSI_REFTAG@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisFreeRefCountAuxiliaryMemory@@YAXPEAU_NDIS_REFCOUNT_BLOCK@@@Z
 *     ?ndisFreeRefCountStackChain@@YAXPEAU_NDIS_REFCOUNT_STACK_BLOCK@@@Z
 *     ?ndisFreeRefCountStacksInBlock@@YAXPEAU_NDIS_REFCOUNT_STACK_BLOCK@@@Z
 *     ?ndisGetAdapterHardwareInfo@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@PEAH@Z
 *     ?ndisGetAdapterRssInfo@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@EPEAH@Z
 *     ?ndisGetAnyActiveRefTag@@YAKPEAUNDIS_REFCOUNT_HANDLE__@@@Z
 *     ?ndisGetHardwareInfo@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@PEAH@Z
 *     ?ndisGetPowerInfo@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@PEAH@Z
 *     ?ndisGetRdmaCapabilities@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@@Z
 *     ?ndisMiniportFatalError@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MINIPORT_EVENT@@@Z
 *     ?ndisMiniportOidIoctl@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_USER_OPEN_CONTEXT@@KKKPEAEPEAU_MDL@@AEAK@Z
 *     ?ndisPcwGetMiniportDataBlock@@YAPEAU_NDIS_PCW_DATA_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisRefCountBlockFromRefCountHandle@@YAPEAU_NDIS_REFCOUNT_BLOCK@@PEAUNDIS_REFCOUNT_HANDLE__@@@Z
 *     ?ndisReferenceWithTagStackTrace@@YAXPEAU_NDIS_REFCOUNT_WITH_STACK@@E@Z
 *     ?ndisReportRefcountImbalance@@YAXPEAU_NDIS_REFCOUNT_BLOCK@@E@Z
 *     _guard_dispatch_icall
 *     memcmp
 *     memmove
 *     memset
 *     NdisReferenceWithTag
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qL
 *     WPP_RECORDER_SF_qq
 */

__int64 __fastcall ndisDeviceControlHandler(
        struct _DEVICE_OBJECT *a1,
        struct _NDIS_MINIPORT_BLOCK *a2,
        struct _IRP *a3)
{
  struct _IRP *v3; // r12
  struct _NDIS_MINIPORT_BLOCK *v4; // rsi
  signed __int32 v6; // eax
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  _FILE_OBJECT *FileObject; // rax
  unsigned int v9; // edi
  __int128 *FsContext; // rbx
  struct _NDIS_MINIPORT_BLOCK *v11; // r13
  KIRQL v12; // al
  struct _NDIS_M_DRIVER_BLOCK *v13; // r14
  KIRQL v14; // r15
  _REFERENCE_EX *p_Ref; // r13
  KIRQL v16; // al
  KIRQL v17; // bl
  unsigned __int16 ReferenceCount; // cx
  KIRQL v19; // al
  _NDIS_MINIPORT_BLOCK *MiniportQueue; // rbx
  KIRQL v21; // r12
  struct _NDIS_MINIPORT_BLOCK *v22; // r13
  struct _NDIS_MINIPORT_BLOCK *v23; // r12
  _NDIS_BIND_PATHS *BindPaths; // rdx
  _NDIS_BIND_PATHS *v25; // rcx
  KIRQL v26; // al
  struct _NDIS_M_DRIVER_BLOCK *NextDriver; // rdi
  KIRQL v28; // al
  ULONG_PTR v29; // r8
  KIRQL v30; // si
  __int64 v31; // r9
  bool v32; // zf
  unsigned __int8 i; // cl
  _BYTE *v34; // rdx
  char v35; // al
  __int64 v36; // rax
  unsigned int LowPart; // r8d
  KSPIN_LOCK *p_Lock; // rsi
  struct _NDIS_MINIPORT_BLOCK *v39; // rcx
  struct _NDIS_LOG *Log; // rbx
  KSPIN_LOCK *v41; // r14
  ULONG ByteCount; // edi
  _MDL *MdlAddress; // rcx
  char *MappedSystemVa; // r15
  __int64 v45; // rcx
  char *v46; // rdx
  ULONG v47; // eax
  unsigned __int64 v48; // r12
  char v49; // r14
  KIRQL v50; // r15
  struct _NDIS_REFCOUNT_BLOCK *RefCountTracker; // rcx
  unsigned int v52; // ecx
  int *v53; // rax
  ULONG_PTR v54; // rbx
  unsigned int v55; // edx
  _IO_STACK_LOCATION *v56; // rdx
  _NDIS_SRIOV_CAPABILITIES *SriovCurrentCapabilities; // rax
  unsigned int v58; // ebx
  _IRP::<unnamed_type_AssociatedIrp> v59; // rcx
  char v60; // r8
  unsigned int HardwareInfo; // eax
  char v62; // r12
  KIRQL v63; // si
  ULONG_PTR NsiRefCountTracker; // r8
  __int64 v65; // rdx
  _KEVENT *NsiRequestsCompletedEvent; // rcx
  KIRQL v67; // al
  ULONG_PTR v68; // r8
  KIRQL v69; // r14
  unsigned __int8 m; // cl
  _BYTE *v71; // r9
  char v72; // al
  __int64 v73; // rdx
  int v74; // esi
  struct _NDIS_MINIPORT_BLOCK *v75; // rax
  unsigned __int8 ii; // cl
  _BYTE *v78; // r9
  char v79; // al
  _KEVENT *RemoveReadyEvent; // rcx
  unsigned int v81; // eax
  _IO_STACK_LOCATION *v82; // rcx
  __int64 (__fastcall *v83)(struct _DEVICE_OBJECT *, struct _IRP *); // rax
  _IO_STACK_LOCATION *v84; // rax
  _NDIS_SRIOV_CAPABILITIES *v85; // rax
  _IO_STACK_LOCATION *v86; // rdx
  _IRP *MasterIrp; // rdi
  int v88; // ecx
  int v89; // esi
  int v90; // ecx
  int v91; // ecx
  struct _NDIS_MINIPORT_BLOCK *v92; // r12
  _IO_STACK_LOCATION *v93; // rdx
  _IO_STATUS_BLOCK *p_IoStatus; // rsi
  unsigned __int64 Length; // rcx
  _IRP::<unnamed_type_AssociatedIrp> v96; // rbx
  struct _NDIS_MINIPORT_BLOCK *v97; // r9
  unsigned int v98; // edi
  unsigned int v99; // eax
  unsigned int v100; // r8d
  struct _NDIS_PCW_DATA_BLOCK *v101; // rax
  struct _NDIS_PCW_DATA_BLOCK *v102; // r8
  _IO_STACK_LOCATION *v103; // rdi
  _IRP::<unnamed_type_AssociatedIrp> v104; // rbx
  KSPIN_LOCK *v105; // r14
  KIRQL v106; // r15
  struct _NDIS_PD_BLOCK *PDBlock; // rdx
  unsigned int v108; // esi
  _NDIS_SRIOV_CAPABILITIES *v109; // rax
  unsigned int RdmaCapabilities; // eax
  unsigned int v111; // edx
  ULONG_PTR v112; // r14
  int v113; // ecx
  struct _NDIS_REFCOUNT_STACK_BLOCK *k; // r15
  ULONG_PTR v115; // rsi
  unsigned int v116; // edx
  int v117; // ecx
  struct _NDIS_REFCOUNT_STACK_BLOCK *n; // r15
  unsigned int v119; // r9d
  __int64 v120; // r10
  __int64 v121; // rdx
  _IO_STATUS_BLOCK *v122; // rax
  _IO_STATUS_BLOCK *v123; // rcx
  _IO_STATUS_BLOCK v124; // xmm0
  int v125; // ecx
  unsigned int v126; // ecx
  unsigned int v127; // eax
  struct _NDIS_PCW_DATA_BLOCK *MiniportDataBlock; // r14
  unsigned int v129; // edi
  struct _NDIS_MINIPORT_BLOCK *v130; // r12
  __int64 v131; // r15
  ULONG_PTR v132; // rbx
  ULONG AnyActiveRefTag; // eax
  struct _NDIS_REFCOUNT_BLOCK *v134; // rax
  struct _NDIS_REFCOUNT_BLOCK *v135; // rbx
  struct _NDIS_M_DRIVER_BLOCK **j; // rcx
  struct _NDIS_M_DRIVER_BLOCK *v137; // rax
  wchar_t *Buffer; // rcx
  _NDIS_WRAPPER_HANDLE *NdisDriverInfo; // rcx
  _NDIS_PENDING_IM_INSTANCE *PendingDeviceList; // rcx
  _NDIS_PENDING_IM_INSTANCE *Next; // rbx
  struct _MDL *v142; // [rsp+30h] [rbp-D0h]
  int v143; // [rsp+40h] [rbp-C0h] BYREF
  KIRQL v144; // [rsp+44h] [rbp-BCh] BYREF
  KIRQL v145[3]; // [rsp+45h] [rbp-BBh] BYREF
  struct _NDIS_MINIPORT_BLOCK *v146; // [rsp+48h] [rbp-B8h]
  KIRQL v147; // [rsp+50h] [rbp-B0h]
  int v148; // [rsp+54h] [rbp-ACh]
  unsigned int v149; // [rsp+58h] [rbp-A8h] BYREF
  struct _NDIS_MINIPORT_BLOCK *v150; // [rsp+60h] [rbp-A0h]
  struct _NDIS_MINIPORT_BLOCK *v151; // [rsp+68h] [rbp-98h]
  struct _NDIS_M_DRIVER_BLOCK *v152; // [rsp+70h] [rbp-90h]
  _IO_STACK_LOCATION *v153; // [rsp+78h] [rbp-88h]
  _REFERENCE_EX *v154; // [rsp+80h] [rbp-80h]
  __int128 *v155; // [rsp+88h] [rbp-78h]
  __int128 v156; // [rsp+90h] [rbp-70h] BYREF
  __int128 v157; // [rsp+A0h] [rbp-60h]
  __int128 v158; // [rsp+B0h] [rbp-50h]
  __int128 v159; // [rsp+C0h] [rbp-40h]
  __int128 v160; // [rsp+D0h] [rbp-30h]
  __int128 v161; // [rsp+E0h] [rbp-20h]
  _KTIMER Timer; // [rsp+F0h] [rbp-10h] BYREF
  KIRQL Irql; // [rsp+188h] [rbp+88h] BYREF

  v146 = a2;
  v143 = -1073741823;
  v149 = 0;
  v3 = a3;
  v156 = 0LL;
  v4 = a2;
  v157 = 0LL;
  v158 = 0LL;
  v159 = 0LL;
  v160 = 0LL;
  v161 = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x15u,
      (LPGUID)&WPP_31c08a5092a735d571519c874923a09b_Traceguids,
      a2,
      a3);
  }
  v6 = _InterlockedIncrement((volatile signed __int32 *)&ndisPkgs);
  if ( !ImageSectionHandle )
  {
    if ( v6 == 1 )
    {
      ImageSectionHandle = MmLockPagableDataSection(AddressWithinSection);
      MmUnlockPagableImageSection(ImageSectionHandle);
    }
    else
    {
      do
      {
        memset(&Timer, 0, sizeof(Timer));
        KeInitializeTimerEx(&Timer, SynchronizationTimer);
        KeSetTimer(&Timer, (LARGE_INTEGER)-500LL, 0LL);
        KeWaitForSingleObject(&Timer, Executive, 0, 0, 0LL);
      }
      while ( !ImageSectionHandle );
    }
  }
  MmLockPagableSectionByHandle(ImageSectionHandle);
  CurrentStackLocation = v3->Tail.Overlay.CurrentStackLocation;
  v3->IoStatus.Status = 259;
  v3->IoStatus.Information = 0LL;
  v153 = CurrentStackLocation;
  FileObject = CurrentStackLocation->FileObject;
  if ( !FileObject )
  {
    v58 = -1073741823;
    MmUnlockPagableImageSection(ImageSectionHandle);
    _InterlockedDecrement((volatile signed __int32 *)&ndisPkgs);
    goto LABEL_145;
  }
  if ( v4->Header.Type != 17 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qq(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0xBu,
        0x1Du,
        (LPGUID)&WPP_31c08a5092a735d571519c874923a09b_Traceguids,
        a1,
        v3);
    }
    v82 = v3->Tail.Overlay.CurrentStackLocation;
    if ( v4->Header.Type == 17 )
    {
      v58 = 0;
      if ( v82->MajorFunction != 18 )
      {
        v58 = -1073741637;
      }
    }
    else
    {
      if ( v4->Header.Type == 9 )
      {
        v83 = (__int64 (__fastcall *)(struct _DEVICE_OBJECT *, struct _IRP *))*((_QWORD *)&v4->Reserved28
                                                                              + v82->MajorFunction);
        if ( v83 )
        {
          v58 = v83(a1, v3);
LABEL_224:
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_qq(
              WPP_GLOBAL_Control->AutoLogContext,
              4u,
              0xBu,
              0x1Eu,
              (LPGUID)&WPP_31c08a5092a735d571519c874923a09b_Traceguids,
              a1,
              v3);
          }
          MmUnlockPagableImageSection(ImageSectionHandle);
          _InterlockedDecrement((volatile signed __int32 *)&ndisPkgs);
          v75 = v4;
          goto LABEL_133;
        }
      }
      v58 = -1073741637;
    }
    v3->IoStatus.Status = v58;
    IofCompleteRequest(v3, 2);
    goto LABEL_224;
  }
  v9 = 1;
  FsContext = (__int128 *)FileObject->FsContext;
  v11 = 0LL;
  v155 = FsContext;
  v148 = 1;
  v151 = 0LL;
  v150 = 0LL;
  if ( !v4->BindPaths )
  {
    goto LABEL_40;
  }
  v12 = KeAcquireSpinLockRaiseToDpc(&ndisMiniDriverListLock);
  v13 = ndisMiniDriverList;
  v14 = v12;
  v152 = ndisMiniDriverList;
  if ( !ndisMiniDriverList )
  {
    goto LABEL_38;
  }
  while ( 2 )
  {
    p_Ref = &v13->Ref;
    v154 = &v13->Ref;
    v16 = KeAcquireSpinLockRaiseToDpc(&v13->Ref.SpinLock);
    v17 = v16;
    if ( v13->Ref.Closing )
    {
      goto LABEL_90;
    }
    ReferenceCount = v13->Ref.ReferenceCount;
    if ( ReferenceCount >= 0xFFEBu )
    {
      ndisRefCountReferenceCountOverflow = 1;
LABEL_90:
      KeReleaseSpinLock(&v13->Ref.SpinLock, v16);
      NextDriver = v13->NextDriver;
      goto LABEL_29;
    }
    v13->Ref.ReferenceCount = ReferenceCount + 1;
    NdisReferenceWithTag((struct _NDIS_REFCOUNT_BLOCK *)v13->Ref.RefCountTracker, 8u);
    KeReleaseSpinLock(&v13->Ref.SpinLock, v17);
    KeReleaseSpinLock(&ndisMiniDriverListLock, v14);
    v19 = KeAcquireSpinLockRaiseToDpc(&v13->Ref.SpinLock);
    MiniportQueue = v13->MiniportQueue;
    v21 = v19;
    v147 = v19;
    if ( !MiniportQueue )
    {
      goto LABEL_18;
    }
    v22 = v151;
    v23 = v150;
    do
    {
      BindPaths = MiniportQueue->BindPaths;
      if ( !BindPaths )
      {
        goto LABEL_16;
      }
      if ( BindPaths->Number < v9 )
      {
        goto LABEL_16;
      }
      v25 = v4->BindPaths;
      if ( v25->Paths[0].Length != BindPaths->Paths[0].Length
        || memcmp(v25->Paths[0].Buffer, BindPaths->Paths[0].Buffer, v25->Paths[0].Length) )
      {
        goto LABEL_16;
      }
      KeAcquireSpinLockAtDpcLevel(&MiniportQueue->Lock);
      MiniportQueue->MiniportThread = KeGetCurrentThread();
      if ( (MiniportQueue->Flags & 0x80200020) == 0
        && (MiniportQueue->PnPFlags & 0x1084110) == 0
        && MiniportQueue->PnPDeviceState == NdisPnPDeviceStarted
        && MiniportQueue->CurrentDevicePowerState == PowerDeviceD0 )
      {
        v49 = 1;
        v50 = KeAcquireSpinLockRaiseToDpc(&MiniportQueue->Ref.SpinLock);
        if ( !MiniportQueue->Ref.Closing )
        {
          RefCountTracker = (struct _NDIS_REFCOUNT_BLOCK *)MiniportQueue->RefCountTracker;
          if ( RefCountTracker )
          {
            NdisReferenceWithTag(RefCountTracker, 0x57u);
          }
          v52 = MiniportQueue->Ref.ReferenceCount;
          MiniportQueue->Ref.ReferenceCount = v52 + 1;
          if ( v52 != -1 )
          {
            goto LABEL_64;
          }
          MiniportQueue->Ref.ReferenceCount = -1;
        }
        v49 = 0;
LABEL_64:
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v142) = MiniportQueue->Ref.ReferenceCount;
          WPP_RECORDER_SF_qL(
            WPP_GLOBAL_Control->AutoLogContext,
            4u,
            0x14u,
            0xCu,
            (LPGUID)&WPP_31c08a5092a735d571519c874923a09b_Traceguids,
            MiniportQueue,
            v142);
        }
        KeReleaseSpinLock(&MiniportQueue->Ref.SpinLock, v50);
        if ( v49 )
        {
          v23 = v22;
          NdisReferenceWithTag((struct _NDIS_REFCOUNT_BLOCK *)MiniportQueue->NsiRefCountTracker, 0);
          v53 = (int *)MiniportQueue->BindPaths;
          v22 = MiniportQueue;
          ++MiniportQueue->NsiOpenReferences;
          v148 = *v53;
        }
        v4 = v146;
      }
      MiniportQueue->MiniportThread = 0LL;
      KeReleaseSpinLockFromDpcLevel(&MiniportQueue->Lock);
      if ( v23 )
      {
        ndisDereferenceMiniportForNsi(v23, 0, 0x57u);
        v23 = 0LL;
      }
      v9 = v148;
LABEL_16:
      MiniportQueue = MiniportQueue->NextMiniport;
    }
    while ( MiniportQueue );
    v13 = v152;
    v150 = v23;
    v21 = v147;
    v151 = v22;
    p_Ref = v154;
LABEL_18:
    KeReleaseSpinLock(&p_Ref->SpinLock, v21);
    v26 = KeAcquireSpinLockRaiseToDpc(&ndisMiniDriverListLock);
    NextDriver = v13->NextDriver;
    v14 = v26;
    v28 = KeAcquireSpinLockRaiseToDpc(&p_Ref->SpinLock);
    v29 = (ULONG_PTR)p_Ref->RefCountTracker;
    v30 = v28;
    if ( v29 - 2 > 1 )
    {
      if ( v29 < 2 )
      {
        ndisBugCheckEx(0x1EuLL, 3uLL, v29, 0LL);
      }
      if ( *(_BYTE *)(v29 + 2) <= 8u )
      {
        ndisBugCheckEx(0x1EuLL, 2uLL, v29, 8uLL);
      }
      if ( *(_BYTE *)(v29 + 1) )
      {
        if ( *(_BYTE *)(v29 + 1) == 1 )
        {
          v54 = v29 + 520;
          v55 = *(_DWORD *)(v29 + 576);
          if ( v55 >> 17 < 0x3FFE && (unsigned __int16)v55 >> 1 == (v55 >> 17) + 1 )
          {
            ndisFreeRefCountStackChain((struct _NDIS_REFCOUNT_STACK_BLOCK *)(v29 + 520));
            *(_DWORD *)(v54 + 56) &= 0x10001u;
          }
          else
          {
            if ( (unsigned __int16)v55 >> 1 == 0 && (v55 & 1) == 0 )
            {
LABEL_25:
              ndisReportRefcountImbalance(v29, 8u);
            }
            ndisReferenceWithTagStackTrace((struct _NDIS_REFCOUNT_WITH_STACK *)(v29 + 520), 0);
          }
        }
      }
      else
      {
        v31 = *(_QWORD *)(v29 + 8);
        if ( v31 )
        {
          for ( i = 0; ; ++i )
          {
            if ( i >= *(_BYTE *)(v29 + 3) )
            {
              goto LABEL_24;
            }
            v34 = (_BYTE *)(v31 + 2LL * i);
            if ( *v34 == 8 )
            {
              v35 = v34[1];
              if ( v35 )
              {
                break;
              }
            }
          }
          v34[1] = v35 - 1;
        }
        else
        {
LABEL_24:
          if ( !_bittestandreset((signed __int32 *)(v29 + 16), 8u) )
          {
            goto LABEL_25;
          }
        }
      }
    }
    v32 = p_Ref->ReferenceCount-- == 1;
    if ( v32 )
    {
      if ( !p_Ref->ZeroBased )
      {
        v132 = (ULONG_PTR)p_Ref->RefCountTracker;
        if ( v132 )
        {
          AnyActiveRefTag = ndisGetAnyActiveRefTag(p_Ref->RefCountTracker);
          if ( AnyActiveRefTag != -2 )
          {
            ndisBugCheckEx(0x1EuLL, 4uLL, v132, AnyActiveRefTag);
          }
          v134 = ndisRefCountBlockFromRefCountHandle(v132);
          v135 = v134;
          if ( v134 )
          {
            ndisFreeRefCountAuxiliaryMemory(v134);
            ExFreePoolWithTag(v135, 0);
          }
        }
        p_Ref->RefCountTracker = (NDIS_REFCOUNT_HANDLE__ *)1;
      }
      KeReleaseSpinLock(&p_Ref->SpinLock, v30);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0x14u,
          0x17u,
          (LPGUID)&WPP_89853f15d4c038a857194e128cdb1efc_Traceguids,
          v13);
      }
      for ( j = &ndisMiniDriverList; ; j = &v137->NextDriver )
      {
        v137 = *j;
        if ( !*j )
        {
          break;
        }
        if ( v137 == v13 )
        {
          *j = v13->NextDriver;
          ObfDereferenceObject(ndisDriverObject);
          break;
        }
      }
      Buffer = v13->ImageName.Buffer;
      if ( Buffer )
      {
        ExFreePoolWithTag(Buffer, 0);
        v13->ImageName.Buffer = 0LL;
      }
      NdisDriverInfo = v13->NdisDriverInfo;
      if ( NdisDriverInfo )
      {
        ExFreePoolWithTag(NdisDriverInfo, 0);
        v13->NdisDriverInfo = 0LL;
      }
      if ( (v13->Flags & 1) != 0 )
      {
        PendingDeviceList = v13->PendingDeviceList;
        if ( PendingDeviceList )
        {
          do
          {
            Next = PendingDeviceList->Next;
            ExFreePoolWithTag(PendingDeviceList, 0);
            PendingDeviceList = Next;
          }
          while ( Next );
        }
      }
      KeSetEvent(&v13->MiniportsRemovedEvent, 0, 0);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0x14u,
          0x18u,
          (LPGUID)&WPP_89853f15d4c038a857194e128cdb1efc_Traceguids,
          v13);
      }
    }
    else
    {
      KeReleaseSpinLock(&p_Ref->SpinLock, v30);
    }
    v4 = v146;
LABEL_29:
    v152 = NextDriver;
    v13 = NextDriver;
    if ( NextDriver )
    {
      v9 = v148;
      continue;
    }
    break;
  }
  v11 = v151;
  v3 = a3;
  FsContext = v155;
LABEL_38:
  KeReleaseSpinLock(&ndisMiniDriverListLock, v14);
  CurrentStackLocation = v153;
  if ( v11 )
  {
    *((_QWORD *)&v156 + 1) = v11;
    v4 = v11;
    *(_QWORD *)&v157 = v11->OidList;
    BYTE8(v157) = *((_BYTE *)FsContext + 24);
    v36 = *(_QWORD *)FsContext;
    FsContext = &v156;
    *(_QWORD *)&v156 = v36;
    v146 = v11;
  }
LABEL_40:
  if ( (v4->PnPFlags & 0x4010) != 0 )
  {
    v58 = -1073741436;
LABEL_153:
    v62 = 1;
    goto LABEL_98;
  }
  LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  if ( LowPart > 0x226044 )
  {
    switch ( LowPart )
    {
      case 0x226048u:
        if ( !*((_BYTE *)v3->Tail.Overlay.CurrentStackLocation->FileObject->FsContext + 24) )
        {
          v58 = -1073741823;
          v62 = 1;
          goto LABEL_98;
        }
        break;
      case 0x22604Cu:
        if ( !*((_BYTE *)v3->Tail.Overlay.CurrentStackLocation->FileObject->FsContext + 24) )
        {
          goto LABEL_92;
        }
        break;
      case 0x226050u:
        if ( !*((_BYTE *)v3->Tail.Overlay.CurrentStackLocation->FileObject->FsContext + 24) )
        {
          goto LABEL_92;
        }
        break;
      case 0x226054u:
        v56 = v3->Tail.Overlay.CurrentStackLocation;
        v145[0] = 0;
        if ( *((_BYTE *)v56->FileObject->FsContext + 24) && v56->Parameters.Read.Length >= 0x10 )
        {
          if ( ndisSystemSupportsSriov )
          {
            SriovCurrentCapabilities = v4->SriovCurrentCapabilities;
            if ( SriovCurrentCapabilities )
            {
              if ( (SriovCurrentCapabilities->SriovCapabilities & 3) == 3 )
              {
                IoAcquireCancelSpinLock(v145);
                if ( v4->InvalidateBlockMask )
                {
                  v58 = 0;
                  v59.MasterIrp = (_IRP *)v3->AssociatedIrp;
                  v59.MasterIrp->Type = v4->InvalidateVfId;
                  v59.MasterIrp->MdlAddress = (_MDL *)v4->InvalidateBlockMask;
                  v3->IoStatus.Information = 16LL;
                  v4->InvalidateBlockMask = 0LL;
                }
                else
                {
                  v4->InvalidateBlockIoctlPf = v3;
                  v58 = 259;
                  v3->Tail.Overlay.CurrentStackLocation->Control |= 1u;
                  _InterlockedExchange64((volatile __int64 *)&v3->CancelRoutine, (__int64)ndisIovCancelIoctlInvalidate);
                }
                IoReleaseCancelSpinLock(v145[0]);
                if ( v58 == 259 )
                {
                  goto LABEL_165;
                }
LABEL_95:
                v62 = 1;
                goto LABEL_96;
              }
            }
          }
LABEL_227:
          v58 = -1073741637;
          goto LABEL_153;
        }
LABEL_92:
        v58 = -1073741823;
        goto LABEL_95;
      default:
LABEL_204:
        v58 = -1073741822;
        v62 = 1;
        goto LABEL_98;
    }
    if ( ndisSystemSupportsSriov )
    {
      v109 = v4->SriovCurrentCapabilities;
      if ( v109 )
      {
        if ( (v109->SriovCapabilities & 3) == 3 )
        {
          v3->IoStatus.Information = 0LL;
          v58 = 0;
          v62 = 1;
          goto LABEL_98;
        }
      }
    }
    goto LABEL_227;
  }
  if ( LowPart == 2252868 )
  {
    v84 = v3->Tail.Overlay.CurrentStackLocation;
    v144 = 0;
    if ( *((_BYTE *)v84->FileObject->FsContext + 24) )
    {
      if ( ndisSystemSupportsSriov )
      {
        v85 = v4->SriovCurrentCapabilities;
        if ( v85 )
        {
          if ( (v85->SriovCapabilities & 3) == 3 )
          {
            IoAcquireCancelSpinLock(&v144);
            _InterlockedExchange64((volatile __int64 *)&v3->CancelRoutine, (__int64)ndisIovCancelIoctlNotification);
            IoReleaseCancelSpinLock(v144);
            v58 = 259;
            v3->IoStatus.Information = 0LL;
LABEL_165:
            v62 = 0;
LABEL_96:
            if ( (v58 & 0xC0230000) == 0xC0230000 )
            {
              v58 = (unsigned __int16)v58 | 0xC0010000;
            }
            goto LABEL_98;
          }
        }
      }
      goto LABEL_227;
    }
    goto LABEL_92;
  }
  switch ( LowPart )
  {
    case 0x170002u:
    case 0x170006u:
    case 0x17000Eu:
    case 0x170028u:
    case 0x17002Cu:
    case 0x170030u:
    case 0x17003Eu:
    case 0x17009Cu:
      v81 = ndisMiniportOidIoctl(
              v4,
              (struct _NDIS_USER_OPEN_CONTEXT *)FsContext,
              LowPart,
              CurrentStackLocation->Parameters.Create.Options,
              CurrentStackLocation->Parameters.Read.Length,
              (unsigned __int8 *)v3->AssociatedIrp.MasterIrp,
              v3->MdlAddress,
              &v149);
      v58 = v81;
      if ( !v81 || v81 == -2147483643 )
      {
        v3->IoStatus.Information = v149;
      }
      goto LABEL_95;
    case 0x17001Eu:
      if ( !v3->MdlAddress )
      {
        v58 = -1073741811;
        v62 = 1;
        break;
      }
      Irql = 0;
      IoAcquireCancelSpinLock(&Irql);
      p_Lock = &v4->Lock;
      KeAcquireSpinLockAtDpcLevel(p_Lock);
      v39 = v146;
      Log = v146->Log;
      v146->MiniportThread = KeGetCurrentThread();
      if ( Log )
      {
        v41 = (KSPIN_LOCK *)((char *)Log + 8);
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)Log + 1);
        ByteCount = *((_DWORD *)Log + 7);
        if ( ByteCount )
        {
          MdlAddress = v3->MdlAddress;
          if ( MdlAddress->ByteCount <= ByteCount )
          {
            ByteCount = MdlAddress->ByteCount;
          }
          if ( (MdlAddress->MdlFlags & 5) != 0 )
          {
            MappedSystemVa = (char *)MdlAddress->MappedSystemVa;
          }
          else
          {
            MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(MdlAddress, 0, MmCached, 0LL, 0, 0x40000000u);
          }
          if ( MappedSystemVa )
          {
            v45 = *((unsigned int *)Log + 9);
            v46 = (char *)Log + v45 + 40;
            v47 = *((_DWORD *)Log + 6) - v45;
            if ( v47 >= ByteCount )
            {
              v48 = ByteCount;
              memmove(MappedSystemVa, v46, ByteCount);
            }
            else
            {
              memmove(MappedSystemVa, v46, v47);
              memmove(
                &MappedSystemVa[*((unsigned int *)Log + 6) - (unsigned __int64)*((unsigned int *)Log + 9)],
                (char *)Log + 40,
                *((_DWORD *)Log + 9) + ByteCount - *((_DWORD *)Log + 6));
              v48 = ByteCount;
            }
            v125 = *((_DWORD *)Log + 9);
            *((_DWORD *)Log + 7) -= ByteCount;
            v126 = ByteCount + v125;
            v127 = *((_DWORD *)Log + 6);
            *((_DWORD *)Log + 9) = v126;
            if ( v126 >= v127 )
            {
              *((_DWORD *)Log + 9) = v126 - v127;
            }
            v58 = 0;
            a3->IoStatus.Information = v48;
          }
          else
          {
            v58 = -1073741670;
          }
        }
        else if ( *((_QWORD *)Log + 2) )
        {
          v58 = -1073741823;
        }
        else
        {
          _InterlockedExchange64((volatile __int64 *)&v3->CancelRoutine, (__int64)ndisCancelLogIrp);
          *((_QWORD *)Log + 2) = v3;
          v58 = 259;
        }
        KeReleaseSpinLockFromDpcLevel(v41);
        v146->MiniportThread = 0LL;
        KeReleaseSpinLockFromDpcLevel(p_Lock);
        IoReleaseCancelSpinLock(Irql);
        if ( v58 != 259 && v58 )
        {
          v58 = -1073741823;
        }
      }
      else
      {
        v39->MiniportThread = 0LL;
        KeReleaseSpinLockFromDpcLevel(p_Lock);
        IoReleaseCancelSpinLock(Irql);
        v58 = -1073741823;
      }
      goto LABEL_95;
    case 0x170068u:
      v86 = v3->Tail.Overlay.CurrentStackLocation;
      v58 = 0;
      if ( !*((_BYTE *)v86->FileObject->FsContext + 24) || v86->Parameters.Create.Options < 0x14 )
      {
        goto LABEL_92;
      }
      MasterIrp = v3->AssociatedIrp.MasterIrp;
      v88 = (int)MasterIrp->MdlAddress;
      if ( (unsigned int)(v88 - 1) <= 2 )
      {
        v143 = 0;
        v89 = 0;
        v90 = v88 - 1;
        if ( v90 )
        {
          v91 = v90 - 1;
          if ( v91 )
          {
            if ( v91 != 1 )
            {
LABEL_261:
              v3->IoStatus.Information = 0LL;
              goto LABEL_262;
            }
            MiniportDataBlock = ndisPcwGetMiniportDataBlock(v146);
            if ( MiniportDataBlock )
            {
              v129 = 0;
              if ( ndisMaxNumberOfProcessors )
              {
                v131 = ndisPcwOffsetToPerCpuData;
                do
                {
                  memset((char *)MiniportDataBlock + v131 + ndisPcwPerCpuDataStride * v129++, 0, 0x130uLL);
                }
                while ( v129 < ndisMaxNumberOfProcessors );
              }
            }
            v146->NumberOfIndirectionTableChanges = 0LL;
          }
          else
          {
            v92 = v146;
            v146->PcwDatapathEventMask = 0;
            v92->PcwDatapathCycleMask = 0;
          }
        }
        else
        {
          v130 = v146;
          if ( ndisPcwGetMiniportDataBlock(v146) )
          {
            v146->PcwDatapathEventMask = HIDWORD(MasterIrp->MdlAddress);
            v130->PcwDatapathCycleMask = MasterIrp->Flags;
          }
        }
        v3 = a3;
        goto LABEL_261;
      }
      v58 = -1073741811;
      v89 = -1073741811;
      v143 = -1073741811;
LABEL_262:
      if ( v89 )
      {
        goto LABEL_92;
      }
      goto LABEL_95;
    case 0x17006Cu:
      v93 = v3->Tail.Overlay.CurrentStackLocation;
      p_IoStatus = 0LL;
      if ( !*((_BYTE *)v93->FileObject->FsContext + 24) )
      {
        goto LABEL_92;
      }
      Length = v93->Parameters.Read.Length;
      v96.MasterIrp = (_IRP *)v3->AssociatedIrp;
      if ( (unsigned int)Length < 0x30 )
      {
        goto LABEL_92;
      }
      v97 = v146;
      *(_OWORD *)&v96.MasterIrp->Type = 0LL;
      v98 = 48;
      *(_OWORD *)&v96.MasterIrp->Flags = 0LL;
      v96.MasterIrp->ThreadListEntry = 0LL;
      *(_DWORD *)&v96.MasterIrp->Type = 3146112;
      v96.MasterIrp->Reserved2 = ndisMaxNumberOfProcessors;
      v96.MasterIrp->AssociatedIrp.MasterIrp = (_IRP *)v97->NumberOfIndirectionTableChanges;
      HIDWORD(v96.MasterIrp->MdlAddress) = v97->PcwDatapathEventMask;
      v96.MasterIrp->Flags = v97->PcwDatapathCycleMask;
      v99 = ndisMaxNumberOfProcessors;
      v100 = 304 * ndisMaxNumberOfProcessors + 48;
      if ( (unsigned int)Length >= v100 )
      {
        HIDWORD(v96.MasterIrp->ThreadListEntry.Flink) = 48;
        v98 = v100;
        LODWORD(v96.MasterIrp->ThreadListEntry.Flink) = v99;
LABEL_176:
        LODWORD(v96.MasterIrp->ThreadListEntry.Blink) = 304;
        p_IoStatus = &v96.MasterIrp->IoStatus;
        goto LABEL_177;
      }
      LODWORD(v96.MasterIrp->ThreadListEntry.Flink) = Length / 0x130;
      if ( (unsigned int)(Length / 0x130) )
      {
        HIDWORD(v96.MasterIrp->ThreadListEntry.Flink) = 48;
        v98 = 304 * (Length / 0x130) + 48;
        goto LABEL_176;
      }
LABEL_177:
      LODWORD(v96.MasterIrp->MdlAddress) = v100;
      v101 = ndisPcwGetMiniportDataBlock(v97);
      v102 = v101;
      if ( p_IoStatus )
      {
        if ( v101 )
        {
          v119 = 0;
          if ( LODWORD(v96.MasterIrp->ThreadListEntry.Flink) )
          {
            v120 = ndisPcwOffsetToPerCpuData;
            do
            {
              v121 = 2LL;
              v122 = &p_IoStatus[19 * v119];
              v123 = (_IO_STATUS_BLOCK *)((char *)v102 + ndisPcwPerCpuDataStride * v119 + v120);
              do
              {
                v122 += 8;
                v124 = *v123;
                v123 += 8;
                v122[-8] = v124;
                v122[-7] = v123[-7];
                v122[-6] = v123[-6];
                v122[-5] = v123[-5];
                v122[-4] = v123[-4];
                v122[-3] = v123[-3];
                v122[-2] = v123[-2];
                v122[-1] = v123[-1];
                --v121;
              }
              while ( v121 );
              ++v119;
              *v122 = *v123;
              v122[1] = v123[1];
              v122[2] = v123[2];
            }
            while ( v119 < LODWORD(v96.MasterIrp->ThreadListEntry.Flink) );
          }
        }
      }
      v58 = 0;
      v3->IoStatus.Information = v98;
      v62 = 1;
      break;
    case 0x170070u:
      v143 = 0;
      HardwareInfo = ndisGetHardwareInfo(v4, v3, &v143);
      goto LABEL_94;
    case 0x170078u:
      v143 = 0;
      HardwareInfo = ndisGetPowerInfo(v4, v3, &v143);
      goto LABEL_94;
    case 0x170090u:
      RdmaCapabilities = ndisGetRdmaCapabilities(v4, v3);
      v58 = RdmaCapabilities;
      if ( !RdmaCapabilities )
      {
        goto LABEL_95;
      }
      if ( RdmaCapabilities == -1073676268 )
      {
        goto LABEL_189;
      }
      v62 = 1;
      if ( RdmaCapabilities != -1073741637 )
      {
        goto LABEL_299;
      }
      v58 = -1073741637;
      break;
    case 0x170094u:
      v143 = 0;
      HardwareInfo = ndisGetAdapterHardwareInfo(v4, v3, &v143);
      goto LABEL_94;
    case 0x170098u:
      v60 = *((_BYTE *)FsContext + 24);
      v143 = 0;
      HardwareInfo = ndisGetAdapterRssInfo((char *)v4, v3, v60, &v143);
LABEL_94:
      v58 = HardwareInfo;
      if ( !v143 )
      {
        goto LABEL_95;
      }
      if ( v143 == -1073676268 )
      {
        goto LABEL_189;
      }
      v62 = 1;
      if ( v143 != -1073741637 )
      {
LABEL_299:
        v58 = -1073741823;
        goto LABEL_96;
      }
      v58 = -1073741637;
      break;
    case 0x1700A8u:
      if ( !*((_BYTE *)FsContext + 24) )
      {
        goto LABEL_92;
      }
      ndisMiniportFatalError(v4, 0x46u);
      v58 = 0;
      v62 = 1;
      break;
    case 0x1700B0u:
      v103 = v3->Tail.Overlay.CurrentStackLocation;
      if ( !*((_BYTE *)v103->FileObject->FsContext + 24)
        || v103->Parameters.Create.Options
        || v103->Parameters.Read.Length < 0x18 )
      {
        goto LABEL_92;
      }
      v104.MasterIrp = (_IRP *)v3->AssociatedIrp;
      v105 = &v4->Lock;
      *(_DWORD *)&v104.MasterIrp->Type = 1573248;
      v106 = KeAcquireSpinLockRaiseToDpc(&v4->Lock);
      PDBlock = v4->PDBlock;
      v4->MiniportThread = KeGetCurrentThread();
      if ( PDBlock )
      {
        v108 = *((_DWORD *)PDBlock + 8) + 24;
        if ( *((_DWORD *)PDBlock + 8) >= 0xFFFFFFE8 )
        {
          v58 = -1073741675;
        }
        else
        {
          *(_DWORD *)&v104.MasterIrp->AllocationProcessorNumber = v108;
          if ( v103->Parameters.Read.Length < v108 )
          {
            v58 = -1073676268;
            v3->IoStatus.Information = 24LL;
          }
          else
          {
            v104.MasterIrp->Reserved2 = *((_DWORD *)PDBlock + 2);
            LOBYTE(v104.MasterIrp->Flags) = *((_BYTE *)PDBlock + 20);
            LODWORD(v104.MasterIrp->MdlAddress) = 24;
            HIDWORD(v104.MasterIrp->MdlAddress) = *((_DWORD *)PDBlock + 8);
            memmove(&v104.MasterIrp->AssociatedIrp, *((const void **)PDBlock + 3), *((unsigned int *)PDBlock + 8));
            v58 = 0;
            v3->IoStatus.Information = v108;
          }
        }
        v4 = v146;
      }
      else
      {
        v58 = -1073741808;
      }
      v4->MiniportThread = 0LL;
      KeReleaseSpinLock(v105, v106);
      if ( !v58 )
      {
        goto LABEL_95;
      }
      if ( v58 != -1073676268 )
      {
        goto LABEL_92;
      }
LABEL_189:
      v58 = -2147483643;
      v62 = 1;
      break;
    default:
      goto LABEL_204;
  }
LABEL_98:
  if ( v11 )
  {
    v63 = KeAcquireSpinLockRaiseToDpc(&v11->Lock);
    NsiRefCountTracker = (ULONG_PTR)v11->NsiRefCountTracker;
    v11->MiniportThread = KeGetCurrentThread();
    if ( NsiRefCountTracker - 2 > 1 )
    {
      if ( NsiRefCountTracker < 2 )
      {
        ndisBugCheckEx(0x1EuLL, 3uLL, NsiRefCountTracker, 0LL);
      }
      if ( !*(_BYTE *)(NsiRefCountTracker + 2) )
      {
        ndisBugCheckEx(0x1EuLL, 2uLL, NsiRefCountTracker, 0LL);
      }
      if ( *(_BYTE *)(NsiRefCountTracker + 1) )
      {
        if ( *(_BYTE *)(NsiRefCountTracker + 1) == 1 )
        {
          v111 = *(_DWORD *)(NsiRefCountTracker + 64);
          v112 = NsiRefCountTracker + 8;
          v113 = (unsigned __int16)v111 >> 1;
          if ( v111 >> 17 < 0x3FFE && v113 == (v111 >> 17) + 1 )
          {
            for ( k = *(struct _NDIS_REFCOUNT_STACK_BLOCK **)v112;
                  *(_QWORD *)v112;
                  k = *(struct _NDIS_REFCOUNT_STACK_BLOCK **)v112 )
            {
              *(_QWORD *)v112 = k->Next;
              ndisFreeRefCountStacksInBlock(k);
              ExFreePoolWithTag(k, 0);
            }
            ndisFreeRefCountStacksInBlock((struct _NDIS_REFCOUNT_STACK_BLOCK *)v112);
            *(_DWORD *)(v112 + 56) &= 0x10001u;
          }
          else
          {
            if ( v113 == 0 && (v111 & 1) == 0 )
            {
LABEL_106:
              ndisReportRefcountImbalance(NsiRefCountTracker, 0);
            }
            ndisReferenceWithTagStackTrace((struct _NDIS_REFCOUNT_WITH_STACK *)(NsiRefCountTracker + 8), 0);
          }
        }
      }
      else
      {
        v65 = *(_QWORD *)(NsiRefCountTracker + 8);
        if ( v65 )
        {
          for ( m = 0; ; ++m )
          {
            if ( m >= *(_BYTE *)(NsiRefCountTracker + 3) )
            {
              goto LABEL_105;
            }
            v71 = (_BYTE *)(v65 + 2LL * m);
            if ( !*v71 )
            {
              v72 = v71[1];
              if ( v72 )
              {
                break;
              }
            }
          }
          v71[1] = v72 - 1;
        }
        else
        {
LABEL_105:
          if ( !_bittestandreset((signed __int32 *)(NsiRefCountTracker + 16), 0) )
          {
            goto LABEL_106;
          }
        }
      }
    }
    v32 = v11->NsiOpenReferences-- == 1;
    if ( v32 )
    {
      NsiRequestsCompletedEvent = v11->NsiRequestsCompletedEvent;
      if ( NsiRequestsCompletedEvent )
      {
        KeSetEvent(NsiRequestsCompletedEvent, 0, 0);
      }
    }
    v11->MiniportThread = 0LL;
    KeReleaseSpinLock(&v11->Lock, v63);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0x14u,
        0x19u,
        (LPGUID)&WPP_89853f15d4c038a857194e128cdb1efc_Traceguids,
        v11);
    }
    v67 = KeAcquireSpinLockRaiseToDpc(&v11->Ref.SpinLock);
    v68 = (ULONG_PTR)v11->RefCountTracker;
    v69 = v67;
    if ( v68 && v68 - 2 > 1 )
    {
      if ( v68 == 1 )
      {
        ndisBugCheckEx(0x1EuLL, 3uLL, 1uLL, 0LL);
      }
      if ( *(_BYTE *)(v68 + 2) <= 0x57u )
      {
        ndisBugCheckEx(0x1EuLL, 2uLL, v68, 0x57uLL);
      }
      if ( *(_BYTE *)(v68 + 1) )
      {
        if ( *(_BYTE *)(v68 + 1) == 1 )
        {
          v115 = v68 + 5576;
          v116 = *(_DWORD *)(v68 + 5632);
          v117 = (unsigned __int16)v116 >> 1;
          if ( v116 >> 17 < 0x3FFE && v117 == (v116 >> 17) + 1 )
          {
            for ( n = *(struct _NDIS_REFCOUNT_STACK_BLOCK **)v115;
                  *(_QWORD *)v115;
                  n = *(struct _NDIS_REFCOUNT_STACK_BLOCK **)v115 )
            {
              *(_QWORD *)v115 = n->Next;
              ndisFreeRefCountStacksInBlock(n);
              ExFreePoolWithTag(n, 0);
            }
            ndisFreeRefCountStacksInBlock((struct _NDIS_REFCOUNT_STACK_BLOCK *)v115);
            *(_DWORD *)(v115 + 56) &= 0x10001u;
          }
          else
          {
            if ( v117 == 0 && (v116 & 1) == 0 )
            {
LABEL_126:
              ndisReportRefcountImbalance(v68, 0x57u);
            }
            ndisReferenceWithTagStackTrace((struct _NDIS_REFCOUNT_WITH_STACK *)(v68 + 5576), 0);
          }
        }
      }
      else
      {
        v73 = *(_QWORD *)(v68 + 8);
        if ( v73 )
        {
          for ( ii = 0; ; ++ii )
          {
            if ( ii >= *(_BYTE *)(v68 + 3) )
            {
              goto LABEL_125;
            }
            v78 = (_BYTE *)(v73 + 2LL * ii);
            if ( *v78 == 87 )
            {
              v79 = v78[1];
              if ( v79 )
              {
                break;
              }
            }
          }
          v78[1] = v79 - 1;
        }
        else
        {
LABEL_125:
          if ( !_bittestandreset((signed __int32 *)(v68 + 24), 0x17u) )
          {
            goto LABEL_126;
          }
        }
      }
    }
    v74 = v11->Ref.ReferenceCount - 1;
    v11->Ref.ReferenceCount = v74;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v142) = v74;
      WPP_RECORDER_SF_qL(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0x14u,
        0xEu,
        (LPGUID)&WPP_31c08a5092a735d571519c874923a09b_Traceguids,
        v11,
        v142);
    }
    KeReleaseSpinLock(&v11->Ref.SpinLock, v69);
    if ( !v74 )
    {
      RemoveReadyEvent = v11->RemoveReadyEvent;
      if ( RemoveReadyEvent )
      {
        KeSetEvent(RemoveReadyEvent, 0, 0);
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0x14u,
        0x1Au,
        (LPGUID)&WPP_89853f15d4c038a857194e128cdb1efc_Traceguids,
        v11);
    }
  }
  MmUnlockPagableImageSection(ImageSectionHandle);
  _InterlockedDecrement((volatile signed __int32 *)&ndisPkgs);
  v75 = v146;
  v32 = v62 == 0;
  v3 = a3;
  if ( !v32 && v58 != 259 )
  {
LABEL_145:
    v3->IoStatus.Status = v58;
    IofCompleteRequest(v3, 2);
    v75 = v146;
  }
LABEL_133:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x16u,
      (LPGUID)&WPP_31c08a5092a735d571519c874923a09b_Traceguids,
      v75,
      v3);
  }
  return v58;
}
