/*
 * XREFs of ?ndisHandlePnPRequest@@_Y2PAGENPNP@@AJPEAU_IRP@@@Z
 * Callers:
 *     ndisDispatchRequest
 * Callees:
 *     ??$ReadNoFence@KX@mem@@YAKPEDK@Z
 *     ?ndisAoAcEnableRemoteWake@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PM_NIC_ACTIVE@@E@Z
 *     ?ndisAoAcRefMiniportForIoctl@@YAEPEAU_NDIS_DEVICE_OBJECT_OPEN_CONTEXT@@KPEAU_NDIS_PM_NIC_ACTIVE@@EW4_NDIS_MP_REFTAG@@PEAJPEAPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisCollectAllStatisticsForIoctl@@YAJPEBUNDIS_COLLECT_ALL_STATISTICS_IN@@PEAUNDIS_COLLECT_ALL_STATISTICS_OUT@@KAEA_K@Z
 *     ?ndisCollectHistogramsForIoctl@@YAJW4NDIS_HISTOGRAM_TYPE@@_NPEAEKAEAK@Z
 *     ?ndisCollectSingleStatisticForIoctl@@YAJPEBUNDIS_COLLECT_SINGLE_STATISTIC_IN@@PEAUNDIS_COLLECT_SINGLE_STATISTIC_OUT@@AEA_K@Z
 *     ?ndisConfigurePeriodicReceives@@YAXPEAU_NDIS_SET_RECEIVE_RATE@@@Z
 *     ?ndisDereferenceMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisHandleLegacyTransport@@YAJPEBU_UNICODE_STRING@@@Z
 *     ?ndisIfEnumerateNsiObjects@@YAJPEAU_NDIS_ENUM_NSI_OBJECTS@@IPEAI@Z
 *     ?ndisIfReferenceCompartmentForUser@@YAJPEAU_GUID@@IPEAPEAX@Z
 *     ?ndisIfSetIfDescr@@YAHPEAU_NDIS_IF_DESCR_INFORMATION@@@Z
 *     ?ndisInvokeDeviceReset@@YAJPEAU_NDIS_DEVICE_OBJECT_OPEN_CONTEXT@@KPEAU_NDIS_INVOKE_DEVICE_RESET@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisKnobIoctl@@YAJ_NKKKPEAXPEAK@Z
 *     ?ndisNicActiveAcquire@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_DEVICE_OBJECT_OPEN_CONTEXT@@PEAU_NDIS_PM_NIC_ACTIVE@@PEAU_IRP@@@Z
 *     ?ndisNicActiveRelease@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_DEVICE_OBJECT_OPEN_CONTEXT@@PEAU_NDIS_PM_NIC_ACTIVE@@@Z
 *     ?ndisPnpInvokeTdi@@YAJW4_NDIS_TDI_VERB@@PEBU_UNICODE_STRING@@1PEAXK@Z
 *     ?ndisQueryDeviceReset@@YAJPEAU_NDIS_DEVICE_OBJECT_OPEN_CONTEXT@@KKPEAIPEAU_NDIS_QUERY_DEVICE_RESET@@@Z
 *     ?ndisReferenceMiniportByNetLuid@@YAPEAU_NDIS_MINIPORT_BLOCK@@T_NET_LUID_LH@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisReinitializeHistograms@@YAJXZ
 *     ?NdisTraceLoggingRareFeaturePath@@YAXW4NdisTLRareFeature@@@Z
 *     ?NdisWdfGetCxBlockFromMiniport@@YAPEAU_NDIS_WDF_CX_DRIVER_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?UpdateIdleCondition@NdisWdfIdle@@QEAAXW4_NDIS_IDLE_CONDITION@@@Z
 *     _guard_dispatch_icall
 *     memmove
 *     ndisEnumerateInterfaces
 *     ndisEnumerateInterfaces32
 *     NdisGetVersion
 *     ndisHandleUModePnPOp
 *     NdisIfAllocateNetLuidIndex
 *     NdisIfFreeNetLuidIndex
 *     ndisMoveUnicodeStringToNdisVarDataDesc
 *     ndisPnpRefresh
 *     ndisValidateEmbeddedBufferBounds
 *     ndisValidateNdisOffsetAndLengthInputBufferBounds
 *     ndisValidateNdisOffsetAndLengthInputString
 *     ndisValidateNdisVarDataDesc32InputString
 *     ndisValidateNdisVarDataDescInputString
 *     WdmlibIoValidateDeviceIoControlAccess
 *     WPP_RECORDER_SF_Ld
 */

NTSTATUS __fastcall ndisHandlePnPRequest(struct _IRP *a1, __int64 a2, __int64 a3, enum _NDIS_MP_REFTAG a4)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // r14
  int v5; // ebx
  _FILE_OBJECT *FileObject; // rax
  int active; // edi
  unsigned int v9; // r13d
  unsigned __int8 *FsContext; // rsi
  ULONG v11; // edx
  unsigned int LowPart; // eax
  unsigned __int64 Options; // r10
  unsigned int Length; // r8d
  _IRP::<unnamed_type_AssociatedIrp> v15; // r12
  NTSTATUS result; // eax
  __int64 v17; // r9
  unsigned int v18; // r14d
  __int64 v19; // rsi
  unsigned int v20; // ecx
  unsigned int v21; // eax
  unsigned int v22; // eax
  __int64 v23; // r9
  __int64 v24; // r9
  struct _NDIS_MINIPORT_BLOCK *v25; // r14
  unsigned __int64 v26; // rsi
  int v27; // eax
  int v28; // eax
  int v29; // eax
  int v30; // eax
  UINT Version; // eax
  bool v32; // cf
  struct _NDIS_MINIPORT_BLOCK *v33; // r14
  __int64 v34; // r8
  __int64 v35; // r9
  __int64 v36; // r9
  enum _NDIS_IDLE_CONDITION v37; // edi
  struct _NDIS_MINIPORT_BLOCK *v38; // rax
  struct _NDIS_MINIPORT_BLOCK *v39; // r14
  struct _NDIS_MINIPORT_BLOCK *v40; // rax
  struct _NDIS_WDF_CX_DRIVER_BLOCK *CxBlockFromMiniport; // rax
  __int32 v42; // eax
  unsigned int v43; // eax
  unsigned int v44; // eax
  bool v45; // zf
  int v46; // eax
  unsigned __int64 MasterIrp; // rdi
  unsigned int v48; // r15d
  unsigned int v49; // ecx
  unsigned int v50; // edx
  _DWORD *Pool2; // rax
  __int64 v52; // r9
  __int64 v53; // r9
  __int64 v54; // r9
  size_t v55; // r8
  unsigned __int64 v56; // rcx
  void *v57; // rdx
  unsigned int *v58; // [rsp+28h] [rbp-51h]
  struct _NDIS_MINIPORT_BLOCK **v59; // [rsp+30h] [rbp-49h]
  unsigned int v60; // [rsp+50h] [rbp-29h]
  unsigned int pNetLuidIndex; // [rsp+54h] [rbp-25h] BYREF
  struct _NDIS_MINIPORT_BLOCK *v62[2]; // [rsp+58h] [rbp-21h] BYREF
  UNICODE_STRING DestinationString; // [rsp+68h] [rbp-11h] BYREF
  struct _UNICODE_STRING v64[2]; // [rsp+78h] [rbp-1h] BYREF
  size_t Size; // [rsp+E0h] [rbp+67h] BYREF
  char *v66; // [rsp+E8h] [rbp+6Fh] BYREF
  void *Src; // [rsp+F0h] [rbp+77h] BYREF
  int v68; // [rsp+F8h] [rbp+7Fh] BYREF

  CurrentStackLocation = a1->Tail.Overlay.CurrentStackLocation;
  v5 = 0;
  v68 = 0;
  DestinationString = 0LL;
  LODWORD(v66) = 0;
  FileObject = CurrentStackLocation->FileObject;
  active = 0;
  v9 = 0;
  pNetLuidIndex = 0;
  v62[0] = 0LL;
  FsContext = (unsigned __int8 *)FileObject->FsContext;
  if ( !FsContext )
  {
    return STATUS_NO_SUCH_FILE;
  }
  v11 = *FsContext;
  LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  LOBYTE(Size) = *FsContext;
  if ( (LowPart & 3) != 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  Options = CurrentStackLocation->Parameters.Create.Options;
  Length = CurrentStackLocation->Parameters.Read.Length;
  v15.MasterIrp = (_IRP *)a1->AssociatedIrp;
  v60 = CurrentStackLocation->Parameters.Create.Options;
  LODWORD(Src) = Length;
  switch ( LowPart )
  {
    case 0x170808u:
      if ( FsContext[2] )
      {
        if ( (unsigned int)Options >= 0x1C )
        {
          Size = 0LL;
          *(_OWORD *)v62 = 0LL;
          v64[0] = 0LL;
          if ( ndisValidateNdisOffsetAndLengthInputString(
                 (__int64)a1,
                 (unsigned int *)&v15.MasterIrp->AllocationProcessorNumber,
                 (__int64)v64)
            && ndisValidateNdisOffsetAndLengthInputString(
                 (__int64)a1,
                 (unsigned int *)&v15.MasterIrp->MdlAddress + 1,
                 (__int64)v62)
            && ndisValidateNdisOffsetAndLengthInputBufferBounds((__int64)a1, &v15.MasterIrp->Reserved2, &Size) )
          {
            return ndisPnpInvokeTdi(
                     *(_DWORD *)v15.MasterIrp,
                     v64,
                     (struct _UNICODE_STRING *)v62,
                     (void *)Size,
                     v15.MasterIrp->AssociatedIrp.IrpCount);
          }
          return STATUS_INVALID_PARAMETER;
        }
        return STATUS_BUFFER_TOO_SMALL;
      }
      return STATUS_ACCESS_DENIED;
    case 0x170008u:
      if ( (_BYTE)v11 )
      {
        if ( IoIs32bitProcess(a1) )
        {
          MasterIrp = (unsigned __int64)a1->AssociatedIrp.MasterIrp;
          v48 = CurrentStackLocation->Parameters.Create.Options;
          Src = 0LL;
          *(_OWORD *)v62 = 0LL;
          if ( v60 < 0x28 )
          {
            return STATUS_BUFFER_TOO_SMALL;
          }
          v49 = *(unsigned __int16 *)(MasterIrp + 18)
              + *(unsigned __int16 *)(MasterIrp + 26)
              + *(unsigned __int16 *)(MasterIrp + 34);
          v50 = v49 + *(_DWORD *)(MasterIrp + 12);
          if ( v50 < v49 || v50 >= 0xFFFFFFD8 )
          {
            return STATUS_INVALID_PARAMETER;
          }
          if ( v60 < v50 + 40 )
          {
            return STATUS_BUFFER_TOO_SMALL;
          }
          if ( v50 >= 0xFFFFFFB8 )
          {
            return STATUS_INVALID_PARAMETER;
          }
          v18 = v50 + 80;
          if ( v50 + 80 < 8 )
          {
            return STATUS_INVALID_PARAMETER;
          }
          Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v18, '  DN');
          v19 = (__int64)Pool2;
          if ( !Pool2 )
          {
            return STATUS_INSUFFICIENT_RESOURCES;
          }
          *Pool2 = *(_DWORD *)MasterIrp;
          Pool2[1] = *(_DWORD *)(MasterIrp + 4);
          v15.MasterIrp = (_IRP *)Pool2;
          v66 = (char *)(Pool2 + 18);
          if ( !ndisValidateNdisVarDataDesc32InputString(
                  MasterIrp,
                  v48,
                  (unsigned __int16 *)(MasterIrp + 16),
                  v52,
                  (__int64)v62)
            || (ndisMoveUnicodeStringToNdisVarDataDesc((__int64)v62, v19, (void **)&v66, v19 + 24),
                !ndisValidateNdisVarDataDesc32InputString(
                   MasterIrp,
                   v48,
                   (unsigned __int16 *)(MasterIrp + 24),
                   v53,
                   (__int64)v62))
            || (ndisMoveUnicodeStringToNdisVarDataDesc((__int64)v62, v19, (void **)&v66, v19 + 40),
                !ndisValidateNdisVarDataDesc32InputString(
                   MasterIrp,
                   v48,
                   (unsigned __int16 *)(MasterIrp + 32),
                   v54,
                   (__int64)v62))
            || (ndisMoveUnicodeStringToNdisVarDataDesc((__int64)v62, v19, (void **)&v66, v19 + 56),
                LODWORD(Size) = *(_DWORD *)(MasterIrp + 12),
                !ndisValidateEmbeddedBufferBounds(
                   MasterIrp,
                   v48,
                   MasterIrp + 8,
                   8u,
                   0,
                   *(_DWORD *)(MasterIrp + 8),
                   Size,
                   4,
                   (unsigned __int64 *)&Src)) )
          {
            active = -1073741811;
            goto LABEL_26;
          }
          v55 = (unsigned int)Size;
          v56 = (unsigned __int64)(v66 + 7);
          *(_DWORD *)(v19 + 16) = Size;
          v57 = Src;
          v56 &= 0xFFFFFFFFFFFFFFF8uLL;
          *(_QWORD *)(v19 + 8) = v56 - v19;
          memmove((void *)v56, v57, v55);
        }
        else
        {
          v18 = v60;
          v19 = 0LL;
        }
        if ( v18 < 0x48 )
        {
          active = -1073741789;
        }
        else
        {
          v20 = HIWORD(v15.MasterIrp->AssociatedIrp.IrpCount)
              + WORD1(v15.MasterIrp->ThreadListEntry.Blink)
              + WORD1(v15.MasterIrp->IoStatus.Information);
          v21 = v20 + v15.MasterIrp->Flags;
          if ( v21 < v20 )
          {
            goto LABEL_24;
          }
          v22 = v21 + 72;
          if ( v22 < 0x48 )
          {
            goto LABEL_24;
          }
          if ( v18 < v22 )
          {
            active = -1073741789;
          }
          else
          {
            if ( !ndisValidateNdisVarDataDescInputString(
                    (unsigned __int64)v15.MasterIrp,
                    v18,
                    (unsigned __int16 *)&v15.MasterIrp->AssociatedIrp,
                    v17,
                    (__int64)&v15.MasterIrp->AssociatedIrp)
              || !ndisValidateNdisVarDataDescInputString(
                    (unsigned __int64)v15.MasterIrp,
                    v18,
                    (unsigned __int16 *)&v15.MasterIrp->ThreadListEntry.Blink,
                    v23,
                    (__int64)&v15.MasterIrp->ThreadListEntry.Blink)
              || !ndisValidateNdisVarDataDescInputString(
                    (unsigned __int64)v15.MasterIrp,
                    v18,
                    (unsigned __int16 *)&v15.MasterIrp->IoStatus.Information,
                    v24,
                    (__int64)&v15.MasterIrp->IoStatus.Information)
              || !ndisValidateEmbeddedBufferBounds(
                    (unsigned __int64)v15.MasterIrp,
                    v18,
                    (unsigned __int64)&v15.MasterIrp->MdlAddress,
                    0xCu,
                    0,
                    (unsigned int)v15.MasterIrp->MdlAddress,
                    v15.MasterIrp->Flags,
                    8,
                    (unsigned __int64 *)&v15.MasterIrp->MdlAddress) )
            {
LABEL_24:
              active = -1073741811;
              goto LABEL_25;
            }
            active = ndisHandleUModePnPOp((__int64)v15.MasterIrp);
          }
        }
LABEL_25:
        if ( !v19 )
        {
          return active;
        }
LABEL_26:
        ExFreePoolWithTag((PVOID)v19, 0);
        return active;
      }
      return STATUS_ACCESS_DENIED;
    case 0x170088u:
      if ( (unsigned __int8)ndisAoAcRefMiniportForIoctl(
                              (struct _NDIS_DEVICE_OBJECT_OPEN_CONTEXT *)FsContext,
                              Options,
                              (struct _NDIS_PM_NIC_ACTIVE *)v15.MasterIrp,
                              1,
                              MPREF_AOAC_NA_ACQUIRE,
                              &v68,
                              v62) )
      {
        v25 = v62[0];
        if ( (mem::ReadNoFence<unsigned long,void>(&v62[0]->Flags) & 0x80u) == 0LL )
        {
          active = ndisNicActiveAcquire(
                     v25,
                     (struct _NDIS_DEVICE_OBJECT_OPEN_CONTEXT *)FsContext,
                     (struct _NDIS_PM_NIC_ACTIVE *)v15.MasterIrp,
                     a1);
        }
        ndisDereferenceMiniport(v25, 0);
        return active;
      }
      return v68;
  }
  if ( LowPart <= 0x170010 )
  {
    if ( LowPart != 1507344 )
    {
      if ( LowPart == 1198084 || LowPart == 1198092 || LowPart == 1214472 || LowPart == 1214480 )
      {
        active = ndisKnobIoctl(
                   FsContext[1] != 0,
                   LowPart,
                   Options,
                   Length,
                   (KPushLockBase *)v15.MasterIrp,
                   (unsigned int *)&v66);
        if ( !active )
        {
          a1->IoStatus.Information = (unsigned int)v66;
        }
      }
      return active;
    }
    if ( IoIs32bitProcess(a1) )
    {
      v26 = (unsigned int)Src;
      if ( (unsigned int)Src >= 0x20 )
      {
        v27 = ndisEnumerateInterfaces32((char *)v15.MasterIrp, (unsigned int)Src, &v66);
        v9 = (unsigned int)v66;
        active = v27;
        a1->IoStatus.Information = v26;
LABEL_54:
        a1->IoStatus.Information = v9;
        return active;
      }
    }
    else if ( (unsigned int)Src >= 0x30 )
    {
      v28 = ndisEnumerateInterfaces((char *)v15.MasterIrp, (unsigned int)Src, &v66);
      v9 = (unsigned int)v66;
      active = v28;
      goto LABEL_54;
    }
LABEL_53:
    active = -1073741789;
    goto LABEL_54;
  }
  if ( LowPart <= 0x170804 )
  {
    if ( LowPart == 1509380 )
    {
      if ( FsContext[2] )
      {
        if ( (unsigned int)Options >= 0x10 )
        {
          ndisPnpRefresh((struct _GUID *)v15.MasterIrp);
          return active;
        }
        return STATUS_BUFFER_TOO_SMALL;
      }
      return STATUS_ACCESS_DENIED;
    }
    switch ( LowPart )
    {
      case 0x170014u:
        if ( !(_BYTE)v11 )
        {
          return STATUS_ACCESS_DENIED;
        }
        active = -1073741811;
        if ( (_DWORD)Options && (Options & 1) == 0 )
        {
          *((_WORD *)v15.MasterIrp + (Options >> 1) - 1) = 0;
          RtlInitUnicodeString(&DestinationString, (PCWSTR)v15.MasterIrp);
          return ndisHandleLegacyTransport(&DestinationString);
        }
        return active;
      case 0x170020u:
        if ( Length >= 4 )
        {
          Version = NdisGetVersion();
          v32 = (unsigned int)Src < 8;
          v9 = 4;
          *(_DWORD *)&v15.MasterIrp->Type = Version;
          if ( !v32 )
          {
            v9 = 8;
            *(_DWORD *)&v15.MasterIrp->AllocationProcessorNumber = ndisChecked;
          }
        }
        else
        {
          active = -1073741789;
        }
        a1->IoStatus.Information = v9;
        return active;
      case 0x170034u:
        NdisTraceLoggingRareFeaturePath((int)a1);
        if ( !(_BYTE)Size )
        {
          return STATUS_ACCESS_DENIED;
        }
        if ( v60 < 0x30 || (unsigned int)Src < 0x30 )
        {
          goto LABEL_53;
        }
        v30 = ndisIfEnumerateNsiObjects(
                (struct _NDIS_ENUM_NSI_OBJECTS *)v15.MasterIrp,
                (unsigned int)Src,
                (unsigned int *)&v66);
        v9 = (unsigned int)v66;
        active = v30;
        goto LABEL_54;
      case 0x170040u:
        if ( !(_BYTE)v11 )
        {
          return STATUS_ACCESS_DENIED;
        }
        if ( IoIs32bitProcess(a1) )
        {
          return STATUS_NOT_SUPPORTED;
        }
        if ( v60 < 0x10 )
        {
          active = -1073741789;
          a1->IoStatus.Information = 0LL;
          return active;
        }
        if ( !ndisPeriodicReceives )
        {
          active = -1073741823;
          a1->IoStatus.Information = 0LL;
          return active;
        }
        if ( v15.MasterIrp->Type != 1 || v15.MasterIrp->Size != 16 )
        {
          active = -1073741735;
          a1->IoStatus.Information = 0LL;
          return active;
        }
        v29 = *(_DWORD *)&v15.MasterIrp->AllocationProcessorNumber;
        if ( v29 && (v29 == -1 || v15.MasterIrp->MdlAddress) )
        {
          ndisConfigurePeriodicReceives((struct _NDIS_SET_RECEIVE_RATE *)v15.MasterIrp);
          a1->IoStatus.Information = 0LL;
          return active;
        }
        a1->IoStatus.Information = 0LL;
        return STATUS_INVALID_PARAMETER;
      case 0x170044u:
        if ( !(_BYTE)v11 )
        {
          return STATUS_ACCESS_DENIED;
        }
        if ( IoIs32bitProcess(a1) )
        {
          return STATUS_NOT_SUPPORTED;
        }
        if ( v60 < 2 || (unsigned int)Src < 4 )
        {
          goto LABEL_53;
        }
        active = NdisIfAllocateNetLuidIndex(v15.MasterIrp->Type, &pNetLuidIndex);
        if ( !active )
        {
          v9 = 4;
          *(_DWORD *)&v15.MasterIrp->Type = pNetLuidIndex;
        }
        goto LABEL_54;
      case 0x170048u:
        if ( !(_BYTE)v11 )
        {
          return STATUS_ACCESS_DENIED;
        }
        if ( IoIs32bitProcess(a1) )
        {
          return STATUS_NOT_SUPPORTED;
        }
        if ( v60 < 8 )
        {
          goto LABEL_97;
        }
        active = NdisIfFreeNetLuidIndex(v15.MasterIrp->AllocationProcessorNumber, *(_DWORD *)v15.MasterIrp);
        goto LABEL_98;
      case 0x170054u:
        if ( !(_BYTE)v11 )
        {
          return STATUS_ACCESS_DENIED;
        }
        if ( IoIs32bitProcess(a1) )
        {
          return STATUS_NOT_SUPPORTED;
        }
        if ( v60 < 0x20C )
        {
LABEL_97:
          active = -1073741789;
LABEL_98:
          a1->IoStatus.Information = 0LL;
        }
        else
        {
          active = ndisIfSetIfDescr((const WCHAR *)v15.MasterIrp);
          a1->IoStatus.Information = 0LL;
        }
        return active;
      case 0x170058u:
      case 0x17005Cu:
      case 0x170060u:
        return STATUS_NOT_SUPPORTED;
      case 0x17008Cu:
        if ( !(unsigned __int8)ndisAoAcRefMiniportForIoctl(
                                 (struct _NDIS_DEVICE_OBJECT_OPEN_CONTEXT *)FsContext,
                                 Options,
                                 (struct _NDIS_PM_NIC_ACTIVE *)v15.MasterIrp,
                                 0,
                                 MPREF_AOAC_NA_RELEASE,
                                 &v68,
                                 v62) )
        {
          return v68;
        }
        v33 = v62[0];
        if ( (mem::ReadNoFence<unsigned long,void>(&v62[0]->Flags) & 0x80u) == 0LL )
        {
          active = ndisNicActiveRelease(
                     v33,
                     (struct _NDIS_DEVICE_OBJECT_OPEN_CONTEXT *)FsContext,
                     (struct _NDIS_PM_NIC_ACTIVE *)v15.MasterIrp);
        }
        ndisDereferenceMiniport(v33, 1u);
        return active;
      case 0x1700A0u:
        if ( !(unsigned __int8)ndisAoAcRefMiniportForIoctl(
                                 (struct _NDIS_DEVICE_OBJECT_OPEN_CONTEXT *)FsContext,
                                 Options,
                                 (struct _NDIS_PM_NIC_ACTIVE *)v15.MasterIrp,
                                 1,
                                 MPREF_AOAC_WAKE_ENABLE,
                                 &v68,
                                 v62) )
        {
          return v68;
        }
        LOBYTE(v34) = 1;
        active = ndisAoAcEnableRemoteWake(v62[0], (struct _NDIS_PM_NIC_ACTIVE *)v15.MasterIrp, v34, v35);
        ndisDereferenceMiniport(v62[0], 5u);
        return active;
      case 0x1700A4u:
        if ( !(unsigned __int8)ndisAoAcRefMiniportForIoctl(
                                 (struct _NDIS_DEVICE_OBJECT_OPEN_CONTEXT *)FsContext,
                                 Options,
                                 (struct _NDIS_PM_NIC_ACTIVE *)v15.MasterIrp,
                                 1,
                                 MPREF_AOAC_WAKE_DISABLE,
                                 &v68,
                                 v62) )
        {
          return v68;
        }
        active = ndisAoAcEnableRemoteWake(v62[0], (struct _NDIS_PM_NIC_ACTIVE *)v15.MasterIrp, 0LL, v36);
        ndisDereferenceMiniport(v62[0], 6u);
        return active;
      case 0x1700ACu:
        if ( !(_BYTE)v11 )
        {
          return STATUS_ACCESS_DENIED;
        }
        if ( (unsigned int)Options < 0x18 )
        {
          return STATUS_BUFFER_TOO_SMALL;
        }
        if ( *((_QWORD *)FsContext + 6) )
        {
          return STATUS_RESOURCE_IN_USE;
        }
        else
        {
          return ndisIfReferenceCompartmentForUser(
                   (struct _GUID *)&v15.MasterIrp->AllocationProcessorNumber,
                   v15.MasterIrp->Reserved2,
                   (struct _NDIS_IF_COMPARTMENT_BLOCK **)FsContext + 6);
        }
      case 0x1700B8u:
        if ( !(_BYTE)v11 )
        {
          return STATUS_ACCESS_DENIED;
        }
        if ( (unsigned int)Options < 4 )
        {
          return STATUS_BUFFER_TOO_SMALL;
        }
        v37 = *(_DWORD *)&v15.MasterIrp->AllocationProcessorNumber;
        v38 = ndisReferenceMiniportByNetLuid((union _NET_LUID_LH)v15.MasterIrp->MdlAddress, 0x6Eu);
        v62[0] = v38;
        v39 = v38;
        if ( v38 )
        {
          if ( (mem::ReadNoFence<unsigned long,void>(&v38->Flags) & 0x80u) != 0LL
            && (mem::ReadNoFence<unsigned long,void>(&v39->Flags) & 0x100) == 0 )
          {
            v40 = (struct _NDIS_MINIPORT_BLOCK *)*((_QWORD *)FsContext + 4);
            if ( v40 )
            {
              if ( v40 != v39 )
              {
                active = -1073741816;
                ndisDereferenceMiniport(v39, 0x6Eu);
                return active;
              }
            }
            else
            {
              *((_QWORD *)FsContext + 4) = v39;
            }
            *((_DWORD *)FsContext + 14) = v37;
            NdisWdfIdle::UpdateIdleCondition(v39->IdleSm.__ptr_.__value_, v37);
            CxBlockFromMiniport = NdisWdfGetCxBlockFromMiniport(v39);
            CxBlockFromMiniport->Chars.EvtCxUpdateIdleCondition(v39->MiniportAdapterContext, v37);
          }
          ndisDereferenceMiniport(v39, 0x6Eu);
        }
        else
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_Ld(
              WPP_GLOBAL_Control->AutoLogContext,
              3u,
              0xEu,
              0x19u,
              (LPGUID)&WPP_1554e880d08a3eb9ddfb9ea105b80242_Traceguids,
              (unsigned __int64)v15.MasterIrp->MdlAddress >> 48,
              ((unsigned __int64)v15.MasterIrp->MdlAddress >> 24) & 0xFFFFFF);
          }
          v5 = -1071448058;
        }
        v68 = v5;
        v42 = _InterlockedExchange((volatile __int32 *)&ndisIdleCondition, v37);
        if ( v42 != v37 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v59) = v37;
          LODWORD(v58) = v42;
          WPP_RECORDER_SF_Ld(
            WPP_GLOBAL_Control->AutoLogContext,
            4u,
            0xEu,
            0x1Au,
            (LPGUID)&WPP_1554e880d08a3eb9ddfb9ea105b80242_Traceguids,
            v58,
            v59);
        }
        break;
      default:
        return active;
    }
    return v68;
  }
  if ( LowPart > 0x175C08 )
  {
    if ( LowPart != 1530900 )
    {
      if ( LowPart != 1547288 )
      {
        return active;
      }
      if ( (_BYTE)v11 )
      {
        return ndisReinitializeHistograms();
      }
      return STATUS_ACCESS_DENIED;
    }
    if ( !(_BYTE)v11 )
    {
      return STATUS_ACCESS_DENIED;
    }
    if ( (unsigned int)Options >= 0xC )
    {
      if ( *(_DWORD *)&v15.MasterIrp->Type != 1313105969 )
      {
        return STATUS_UNKNOWN_REVISION;
      }
      LODWORD(Size) = 0;
      v45 = LOBYTE(v15.MasterIrp->MdlAddress) == 0;
      if ( LOBYTE(v15.MasterIrp->MdlAddress) )
      {
        result = WdmlibIoValidateDeviceIoControlAccess(a1, v11);
        if ( result )
        {
          return result;
        }
        Length = (unsigned int)Src;
        v45 = LOBYTE(v15.MasterIrp->MdlAddress) == 0;
      }
      v46 = ndisCollectHistogramsForIoctl(
              *(_DWORD *)&v15.MasterIrp->AllocationProcessorNumber,
              !v45,
              (wchar_t *)v15.MasterIrp,
              Length,
              (unsigned int *)&Size);
      active = v46;
      if ( !v46 || v46 == -2147483643 )
      {
        a1->IoStatus.Information = (unsigned int)Size;
        if ( v46 == -2147483643 )
        {
          a1->Flags &= ~0x40u;
        }
      }
      return active;
    }
    return STATUS_INVALID_PARAMETER;
  }
  if ( LowPart == 1530888 )
  {
    if ( !(_BYTE)v11 )
    {
      return STATUS_ACCESS_DENIED;
    }
    if ( (unsigned int)Options >= 0x28 && Length >= 0x90 )
    {
      return ndisCollectSingleStatisticForIoctl(
               (const struct NDIS_COLLECT_SINGLE_STATISTIC_IN *)v15.MasterIrp,
               (wchar_t *)v15.MasterIrp,
               &a1->IoStatus.Information);
    }
    return STATUS_BUFFER_TOO_SMALL;
  }
  v43 = LowPart - 1509388;
  if ( !v43 )
  {
    active = ndisQueryDeviceReset(
               (struct _NDIS_DEVICE_OBJECT_OPEN_CONTEXT *)FsContext,
               Options,
               Length,
               (unsigned int *)&v66,
               (struct _NDIS_QUERY_DEVICE_RESET *)v15.MasterIrp);
    a1->IoStatus.Information = (unsigned int)v66;
    return active;
  }
  v44 = v43 - 4;
  if ( !v44 )
  {
    return ndisInvokeDeviceReset(
             (struct _NDIS_DEVICE_OBJECT_OPEN_CONTEXT *)FsContext,
             Options,
             (union _NET_LUID_LH *)v15.MasterIrp,
             a4);
  }
  if ( v44 != 21492 )
  {
    return active;
  }
  if ( !(_BYTE)v11 )
  {
    return STATUS_ACCESS_DENIED;
  }
  if ( (unsigned int)Options < 0x28 || Length < 0x18 )
  {
    return STATUS_BUFFER_TOO_SMALL;
  }
  if ( !LOBYTE(v15.MasterIrp->ThreadListEntry.Flink) )
  {
    return ndisCollectAllStatisticsForIoctl(
             (const struct NDIS_COLLECT_ALL_STATISTICS_IN *)v15.MasterIrp,
             (struct NDIS_COLLECT_ALL_STATISTICS_OUT *)v15.MasterIrp,
             Length,
             &a1->IoStatus.Information);
  }
  result = WdmlibIoValidateDeviceIoControlAccess(a1, v11);
  if ( !result )
  {
    Length = (unsigned int)Src;
    return ndisCollectAllStatisticsForIoctl(
             (const struct NDIS_COLLECT_ALL_STATISTICS_IN *)v15.MasterIrp,
             (struct NDIS_COLLECT_ALL_STATISTICS_OUT *)v15.MasterIrp,
             Length,
             &a1->IoStatus.Information);
  }
  return result;
}
