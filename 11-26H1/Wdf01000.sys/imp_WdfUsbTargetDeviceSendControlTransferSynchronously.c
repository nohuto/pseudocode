/*
 * XREFs of imp_WdfUsbTargetDeviceSendControlTransferSynchronously
 * Callers:
 *     <none>
 * Callees:
 *     ??0FxUsbDeviceControlContext@@QEAA@W4_FX_URB_TYPE@@@Z
 *     ??1FxRequestBase@@MEAA@XZ
 *     ??1FxSyncRequest@@UEAA@XZ
 *     ??1FxUsbDeviceControlContext@@UEAA@XZ
 *     ?ClearVerifierFlags@FxRequestBase@@QEAAXF@Z
 *     ?CreateAndInitialize@FxVerifierLock@@SAJPEAPEAV1@PEAU_FX_DRIVER_GLOBALS@@PEAVFxObject@@@Z
 *     ?EnterCRAndWaitAndLeave@FxCREvent@@QEAAJXZ
 *     ?FinalRelease@FxObject@@AEAAXXZ
 *     ?FxPoolAllocator@@YAPEAXPEAU_FX_DRIVER_GLOBALS@@PEAUFX_POOL@@UFxPoolTypeOrPoolFlags@@_KKPEAX@Z
 *     ?FxVerifierBugCheckWorker@@YAXPEAU_FX_DRIVER_GLOBALS@@W4_WDF_BUGCHECK_CODES@@_K2@Z
 *     ?FxVerifierDbgBreakPoint@@YAXPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?FxVerifierNullBugCheck@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAX@Z
 *     ?GetFxUrbTypeForRequest@FxUsbDevice@@QEAA?AW4_FX_URB_TYPE@@PEAVFxRequestBase@@@Z
 *     ?GetOrAllocateMdl@FxRequestBuffer@@QEAAJPEAU_FX_DRIVER_GLOBALS@@PEAPEAU_MDL@@1PEAEW4_LOCK_OPERATION@@EPEA_K@Z
 *     ?SetContext@FxRequestBase@@QEAAXPEAUFxRequestContext@@@Z
 *     ?SetVerifierFlags@FxRequestBase@@QEAAXF@Z
 *     ?SubmitSync@FxIoTarget@@QEAAJPEAVFxRequestBase@@PEAU_WDF_REQUEST_SEND_OPTIONS@@PEAK@Z
 *     ?UpdateTagHistory@FxTagTracker@@QEAAXPEAXJPEBDW4FxTagRefType@@K@Z
 *     ?ValidateMemoryDescriptor@FxRequestBuffer@@QEAAJPEAU_FX_DRIVER_GLOBALS@@PEAU_WDF_MEMORY_DESCRIPTOR@@K@Z
 *     ?Vf_VerifyConstruct@FxObject@@AEAAXPEAU_FX_DRIVER_GLOBALS@@E@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     USBD_UrbAllocate
 *     USBD_UrbFree
 *     WPP_IFR_SF_D
 *     WPP_IFR_SF_dd
 *     WPP_IFR_SF_i
 *     WPP_IFR_SF_q
 *     WPP_IFR_SF_qd
 *     WPP_IFR_SF_qDd
 *     WPP_IFR_SF_qdd
 *     WPP_IFR_SF_qDqD
 *     WPP_IFR_SF_qq
 *     WPP_IFR_SF_qqd
 */

__int64 __fastcall imp_WdfUsbTargetDeviceSendControlTransferSynchronously(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        unsigned __int64 UsbDevice,
        unsigned __int64 Request,
        _WDF_REQUEST_SEND_OPTIONS *RequestOptions,
        IFxMemory_vtbl **SetupPacket,
        _WDF_MEMORY_DESCRIPTOR *MemoryDescriptor,
        unsigned int *BytesTransferred)
{
  __int64 v9; // rax
  FxUsbDevice *v11; // rbx
  _FX_DRIVER_GLOBALS *m_Globals; // r14
  _FX_DRIVER_GLOBALS *v13; // rdx
  __int64 Next_low; // rax
  _MDL *v15; // rbx
  void *MappedSystemVa; // rcx
  FxUsbDeviceControlContext *v17; // rcx
  unsigned int Flags; // edx
  unsigned __int8 v19; // dl
  int v20; // ebx
  FxUsbDevice *v21; // r13
  FxRequestBufferType DataType; // r15d
  FxRequestBase *m_TrueRequest; // rsi
  _WDFMEMORY_OFFSET *Offsets; // rdi
  unsigned __int64 BufferLength; // rax
  FxRequestContext *m_RequestContext; // rcx
  _IRP *m_Irp; // rbx
  unsigned __int8 v28; // r8
  _FX_DRIVER_GLOBALS *v29; // rax
  int v30; // edi
  const void *v31; // rcx
  PIRP Irp; // rax
  _IRP *v33; // rbx
  FxRequestContext *v34; // rbx
  bool FxUrbTypeForRequest; // al
  _FX_DRIVER_GLOBALS *v36; // rcx
  _FX_URB_TYPE v37; // di
  void *v38; // rax
  FX_POOL **v39; // rax
  __int64 v40; // rax
  _FX_DRIVER_GLOBALS *v41; // rdx
  IFxMemory *m_RequestMemory; // rax
  IFxMemory *Memory; // r8
  _MDL *v44; // rdx
  __m128i *p_ByteCount; // rdi
  __m128i *v46; // r13
  unsigned __int64 v47; // rax
  FxUsbDevice *v48; // r8
  IFxMemory *v49; // rcx
  IFxMemory_vtbl *v50; // rcx
  _FILE_OBJECT *v51; // rdx
  USBD_HANDLE__ *m_USBDHandle; // r9
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  _IO_STACK_LOCATION *v54; // rcx
  _FX_DRIVER_GLOBALS *v55; // rax
  void *v56; // rbx
  signed __int32 v57; // ebx
  __int64 v59; // r8
  __int32 v60; // r15d
  __int64 v61; // r15
  int v62; // edx
  _MDL *v63; // rax
  unsigned __int64 BufferOffset; // rbx
  unsigned int v65; // eax
  FxUsbDevice_vtbl *v66; // rax
  unsigned __int8 v67; // dl
  unsigned int v68; // r8d
  unsigned __int16 v69; // r9
  __int32 v70; // r15d
  _WDFMEMORY_OFFSET *v71; // rax
  _MDL *Next; // rax
  unsigned __int8 v73; // dl
  unsigned int v74; // r8d
  unsigned __int16 v75; // r9
  unsigned __int64 v76; // rcx
  unsigned __int64 v77; // rax
  signed int v78; // eax
  KIRQL v79; // al
  _FX_DRIVER_GLOBALS *v80; // rcx
  const void *v81; // rax
  const void *v82; // rax
  const void *v83; // rax
  unsigned __int16 v84; // r9
  const void *v85; // rax
  KIRQL CurrentIrql; // al
  const void *v87; // rax
  unsigned __int8 *UnlockWhenFreed; // [rsp+20h] [rbp-E0h]
  _MDL *Mdl[2]; // [rsp+50h] [rbp-B0h] BYREF
  __m128i v90; // [rsp+60h] [rbp-A0h] BYREF
  void *v91; // [rsp+70h] [rbp-90h]
  FxRequestBuffer buf; // [rsp+78h] [rbp-88h] BYREF
  FxUsbDevice *pUsbDevice; // [rsp+98h] [rbp-68h] BYREF
  FxSyncRequest _a1; // [rsp+A0h] [rbp-60h] BYREF
  FxUsbDevice *v95; // [rsp+1D0h] [rbp+D0h]
  _WDF_REQUEST_SEND_OPTIONS *Options; // [rsp+1D8h] [rbp+D8h]
  unsigned int *v97; // [rsp+1E0h] [rbp+E0h]
  FxUsbDeviceControlContext context; // [rsp+1F0h] [rbp+F0h] BYREF
  ULONG_PTR retaddr; // [rsp+378h] [rbp+278h]

  v97 = BytesTransferred;
  LOWORD(v9) = 0;
  v91 = (void *)UsbDevice;
  Options = RequestOptions;
  buf.DataType = FxRequestBufferUnspecified;
  memset(&buf.u, 0, sizeof(buf.u));
  if ( !UsbDevice )
  {
    FxVerifierBugCheckWorker((_FX_DRIVER_GLOBALS *)&DriverGlobals[-8], WDF_INVALID_HANDLE, 0LL, 0x1202uLL);
  }
  v11 = (FxUsbDevice *)(~UsbDevice & 0xFFFFFFFFFFFFFFF8uLL);
  if ( (UsbDevice & 1) != 0 )
  {
    v9 = LOWORD(v11->__vftable);
    v11 = (FxUsbDevice *)((char *)v11 - v9);
  }
  if ( v11->m_Type == 4610 )
  {
    pUsbDevice = v11;
  }
  else
  {
    v90.m128i_i16[5] = v9;
    pUsbDevice = 0LL;
    v90.m128i_i32[3] = 0;
    v66 = v11->__vftable;
    v90.m128i_i64[0] = (__int64)&pUsbDevice;
    v90.m128i_i16[4] = 4610;
    if ( v66->QueryInterface(v11, (FxQueryInterfaceParams *)&v90) < 0 )
    {
      WPP_IFR_SF_qDqD(
        v11->m_Globals,
        v67,
        v68,
        v69,
        (const _GUID *)UnlockWhenFreed,
        (const void *)UsbDevice,
        0x1202u,
        v11,
        v11->m_Type);
      FxVerifierBugCheckWorker(v11->m_Globals, WDF_INVALID_HANDLE, UsbDevice, 0x1202uLL);
    }
    v11 = pUsbDevice;
  }
  m_Globals = v11->m_Globals;
  context.m_CompletionParams.IoStatus.Pointer = 0LL;
  context.m_RequestType = 19;
  context.m_CompletionParams.IoStatus.Information = 0LL;
  context.m_CompletionParams.Parameters.Others.Argument1.Value = (unsigned __int64)&context.m_UsbParameters;
  v13 = m_Globals;
  context.m_CompletionParams.Size = 72;
  context.__vftable = (FxUsbDeviceControlContext_vtbl *)FxUsbDeviceControlContext::`vftable';
  context.m_Urb = &context.m_UrbLegacy;
  _a1.__vftable = (FxSyncRequest_vtbl *)FxObject::`vftable';
  _a1.m_ChildListHead.Blink = &_a1.m_ChildListHead;
  _a1.m_ChildListHead.Flink = &_a1.m_ChildListHead;
  _a1.m_ChildEntry.Blink = &_a1.m_ChildEntry;
  memset(&context.m_UsbParameters, 0, 40);
  _a1.m_ChildEntry.Flink = &_a1.m_ChildEntry;
  memset(&context.m_CompletionParams.Parameters.Usb + 1, 0, 48);
  context.m_CompletionParams.Type = WdfRequestTypeUsb;
  context.m_UsbParameters.Type = WdfUsbRequestTypeNoFormat;
  context.m_PartialMdl = 0LL;
  context.m_UnlockPages = 0;
  *(_DWORD *)&_a1.m_Type = 4104;
  _a1.m_Globals = m_Globals;
  _a1.m_SpinLock.m_Lock = 0LL;
  _a1.m_SpinLock.m_DbgFlagIsInitialized = 1;
  _a1.m_Refcnt = 1;
  *(_DWORD *)&_a1.m_ObjectFlags = 0x10000;
  _a1.m_ParentObject = 0LL;
  _a1.m_DisposeSingleEntry.Next = 0LL;
  _a1.m_DeviceBase = 0LL;
  if ( m_Globals->FxVerifierOn )
  {
    FxObject::Vf_VerifyConstruct(&_a1, m_Globals, 1u);
    v13 = _a1.m_Globals;
  }
  _a1.__vftable = (FxSyncRequest_vtbl *)FxNonPagedObject::`vftable';
  _a1.m_NPLock.m_Lock = 0LL;
  _a1.m_NPLock.m_DbgFlagIsInitialized = 1;
  if ( SLOBYTE(_a1.m_ObjectFlags) < 0 && v13->FxVerifierLock )
  {
    Mdl[0] = 0LL;
    FxVerifierLock::CreateAndInitialize((FxVerifierLock **)Mdl, v13, &_a1);
    *(_MDL **)&buf.DataType = Mdl[0];
  }
  _a1.m_CsqContext.Irp = (_IRP *)&_a1.120;
  _a1.m_ListEntry.Flink = (_LIST_ENTRY *)&_a1.120;
  _a1.__vftable = (FxSyncRequest_vtbl *)FxSyncRequest::`vftable';
  *(_DWORD *)&_a1.m_RequestBaseStaticFlags = 0x1000000;
  *(_DWORD *)&_a1.m_Completed = 1;
  memset(&_a1.144, 0, 70);
  _a1.m_AllocatedMdl = 0LL;
  memset(&_a1.218, 0, 17);
  _a1.m_DestroyedEvent.m_Event.m_DbgFlagIsInitialized = 0;
  KeInitializeEvent(&_a1.m_DestroyedEvent.m_Event.m_Event, SynchronizationEvent, 0);
  _a1.m_DestroyedEvent.m_Event.m_DbgFlagIsInitialized = 1;
  _a1.m_RequestContext = &context;
  _a1.m_ClearContextOnDestroy = 1;
  if ( Request )
  {
    LOWORD(Next_low) = 0;
    v15 = (_MDL *)(~Request & 0xFFFFFFFFFFFFFFF8uLL);
    if ( (Request & 1) != 0 )
    {
      Next_low = LOWORD(v15->Next);
      v15 = (_MDL *)((char *)v15 - Next_low);
    }
    if ( v15->Size == 4104 )
    {
      Mdl[0] = v15;
    }
    else
    {
      v90.m128i_i16[5] = Next_low;
      Mdl[0] = 0LL;
      v90.m128i_i32[3] = 0;
      Next = v15->Next;
      v90.m128i_i64[0] = (__int64)Mdl;
      v90.m128i_i16[4] = 4104;
      if ( (*(int (__fastcall **)(_MDL *, __m128i *))&Next->ByteCount)(v15, &v90) < 0 )
      {
        WPP_IFR_SF_qDqD(
          (_FX_DRIVER_GLOBALS *)v15->Process,
          v73,
          v74,
          v75,
          (const _GUID *)UnlockWhenFreed,
          (const void *)Request,
          0x1008u,
          v15,
          (unsigned __int16)v15->Size);
        FxVerifierBugCheckWorker((_FX_DRIVER_GLOBALS *)v15->Process, WDF_INVALID_HANDLE, Request, 0x1008uLL);
      }
      v15 = Mdl[0];
    }
    _a1.m_TrueRequest = (FxRequestBase *)v15;
    MappedSystemVa = v15[3].MappedSystemVa;
    if ( MappedSystemVa )
    {
      (*(void (__fastcall **)(void *, _MDL *))(*(_QWORD *)MappedSystemVa + 24LL))(MappedSystemVa, v15);
      v15 = Mdl[0];
    }
    v17 = (FxUsbDeviceControlContext *)v15[3].MappedSystemVa;
    if ( v17 != &context )
    {
      if ( v17 )
      {
        ((void (__fastcall *)(FxUsbDeviceControlContext *, __int64))v17->~FxUsbDeviceControlContext)(v17, 1LL);
      }
      v15[3].MappedSystemVa = &context;
      v15 = Mdl[0];
    }
    BYTE2(v15[4].ByteCount) |= 0x10u;
  }
  else
  {
    _a1.m_RequestBaseFlags |= 0x10u;
    _a1.m_TrueRequest = &_a1;
  }
  _a1.m_ObjectSize = 0;
  if ( m_Globals->FxVerboseOn )
  {
    WPP_IFR_SF_q(m_Globals, 5u, 0xEu, 0x1Au, WPP_FxUsbDeviceAPI_cpp_Traceguids, (const void *)UsbDevice);
  }
  if ( !SetupPacket )
  {
    FxVerifierNullBugCheck(m_Globals, retaddr);
  }
  if ( m_Globals->FxVerifierOn )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql )
    {
      WPP_IFR_SF_dd(m_Globals, 2u, 0x12u, 0xAu, WPP_fxverifier_h_Traceguids, CurrentIrql, 0);
      FxVerifierDbgBreakPoint(m_Globals);
      FxSyncRequest::~FxSyncRequest(&_a1);
      FxUsbDeviceControlContext::~FxUsbDeviceControlContext(&context);
      return 3221225488LL;
    }
  }
  if ( RequestOptions )
  {
    if ( RequestOptions->Size == 16 )
    {
      Flags = RequestOptions->Flags;
      if ( (Flags & 0xFFFFFFF0) != 0 )
      {
        WPP_IFR_SF_qDd(
          m_Globals,
          Flags,
          6u,
          0xBu,
          WPP_FxRequestValidateFunctions_hpp_Traceguids,
          RequestOptions,
          Flags,
          0xFu);
      }
      else
      {
        if ( (Flags & 0xFFFFFFF7) == 0 || (Flags & 8) == 0 )
        {
          goto LABEL_29;
        }
        WPP_IFR_SF_qDd(
          m_Globals,
          Flags,
          6u,
          0xCu,
          WPP_FxRequestValidateFunctions_hpp_Traceguids,
          RequestOptions,
          8u,
          Flags);
      }
      v30 = -1073741811;
    }
    else
    {
      WPP_IFR_SF_qdd(
        m_Globals,
        2u,
        6u,
        0xAu,
        WPP_FxRequestValidateFunctions_hpp_Traceguids,
        RequestOptions,
        16,
        RequestOptions->Size);
      v30 = -1073741820;
    }
    FxSyncRequest::~FxSyncRequest(&_a1);
    FxUsbDeviceControlContext::~FxUsbDeviceControlContext(&context);
    return (unsigned int)v30;
  }
LABEL_29:
  v20 = FxRequestBuffer::ValidateMemoryDescriptor(&buf, m_Globals, MemoryDescriptor, 3LL);
  if ( v20 >= 0 )
  {
    v21 = pUsbDevice;
    DataType = buf.DataType;
    m_TrueRequest = _a1.m_TrueRequest;
    v95 = pUsbDevice;
    if ( buf.DataType != FxRequestBufferMdl )
    {
      if ( buf.DataType == FxRequestBufferMemory )
      {
        Offsets = buf.u.Memory.Offsets;
        if ( !buf.u.Memory.Offsets )
        {
LABEL_33:
          LODWORD(BufferLength) = buf.u.Memory.Memory->GetBufferSize(buf.u.Memory.Memory);
          goto LABEL_34;
        }
        goto LABEL_106;
      }
      if ( buf.DataType != FxRequestBufferBuffer )
      {
        if ( buf.DataType != FxRequestBufferReferencedMdl )
        {
          goto LABEL_35;
        }
        Offsets = buf.u.Memory.Offsets;
        if ( !buf.u.Memory.Offsets )
        {
          goto LABEL_33;
        }
LABEL_106:
        if ( !Offsets->BufferOffset && !Offsets->BufferLength )
        {
          goto LABEL_33;
        }
        BufferLength = Offsets->BufferLength;
        if ( !BufferLength )
        {
          BufferOffset = Offsets->BufferOffset;
          LODWORD(BufferLength) = buf.u.Memory.Memory->GetBufferSize(buf.u.Memory.Memory) - BufferOffset;
        }
LABEL_34:
        if ( (unsigned int)BufferLength > 0xFFFF )
        {
          WPP_IFR_SF_i(v21->m_Globals, v19, 0xEu, 0x16u, WPP_FxusbDeviceKm_cpp_Traceguids, (unsigned int)BufferLength);
          v30 = -1073741811;
          goto LABEL_132;
        }
LABEL_35:
        m_RequestContext = m_TrueRequest->m_RequestContext;
        m_Irp = m_TrueRequest->m_Irp.m_Irp;
        if ( m_RequestContext )
        {
          if ( m_Irp )
          {
            m_RequestContext->ReleaseAndRestore(m_RequestContext, m_TrueRequest);
            v29 = m_TrueRequest->m_Globals;
            if ( v29->FxVerifierOn )
            {
              if ( v29->FxVerifierIO )
              {
                FxRequestBase::ClearVerifierFlags(m_TrueRequest, 128, v28);
              }
            }
          }
        }
        if ( !v21->m_TargetStackSize )
        {
          v30 = -1073741436;
          if ( v21->m_ObjectSize )
          {
            v82 = (const void *)((unsigned __int64)v21 ^ 0xFFFFFFFFFFFFFFF8uLL);
          }
          else
          {
            v82 = 0LL;
          }
          WPP_IFR_SF_qd(m_TrueRequest->m_Globals, 2u, 0xEu, 0xBu, WPP_FxRequestBase_cpp_Traceguids, v82, -1073741436);
          goto LABEL_156;
        }
        if ( m_Irp )
        {
          if ( m_Irp->CurrentLocation - 1 >= v21->m_TargetStackSize )
          {
            goto LABEL_47;
          }
          if ( m_TrueRequest->m_IrpAllocation != 1 )
          {
            v30 = -1073741616;
            if ( v21->m_ObjectSize )
            {
              v31 = (const void *)((unsigned __int64)v21 ^ 0xFFFFFFFFFFFFFFF8uLL);
            }
            else
            {
              v31 = 0LL;
            }
            if ( !m_TrueRequest->m_ObjectSize
              || (v83 = (const void *)((unsigned __int64)m_TrueRequest ^ 0xFFFFFFFFFFFFFFF8uLL)) == 0LL )
            {
              v83 = m_TrueRequest;
            }
            v84 = 13;
LABEL_155:
            WPP_IFR_SF_qqd(m_TrueRequest->m_Globals, 2u, 0xEu, v84, WPP_FxRequestBase_cpp_Traceguids, v83, v31, v30);
LABEL_156:
            v85 = 0LL;
            if ( v21->m_ObjectSize )
            {
              v85 = (const void *)((unsigned __int64)v21 ^ 0xFFFFFFFFFFFFFFF8uLL);
            }
            WPP_IFR_SF_qqd(v21->m_Globals, 2u, 0xEu, 0x17u, WPP_FxusbDeviceKm_cpp_Traceguids, v85, m_TrueRequest, v30);
            v56 = v91;
            goto LABEL_79;
          }
        }
        Irp = IoAllocateIrp(v21->m_TargetStackSize, 0);
        if ( !Irp )
        {
          v30 = -1073741670;
          if ( v21->m_ObjectSize )
          {
            v31 = (const void *)((unsigned __int64)v21 ^ 0xFFFFFFFFFFFFFFF8uLL);
          }
          else
          {
            v31 = 0LL;
          }
          if ( !m_TrueRequest->m_ObjectSize
            || (v83 = (const void *)((unsigned __int64)m_TrueRequest ^ 0xFFFFFFFFFFFFFFF8uLL)) == 0LL )
          {
            v83 = m_TrueRequest;
          }
          v84 = 12;
          goto LABEL_155;
        }
        v33 = m_TrueRequest->m_Irp.m_Irp;
        m_TrueRequest->m_Irp.m_Irp = Irp;
        m_TrueRequest->m_Completed = 0;
        if ( v33 && v33 != Irp && m_TrueRequest->m_IrpAllocation == 1 )
        {
          m_TrueRequest->m_IrpAllocation = 1;
          v80 = m_TrueRequest->m_Globals;
          if ( v80->FxVerboseOn )
          {
            if ( !m_TrueRequest->m_ObjectSize
              || (v81 = (const void *)((unsigned __int64)m_TrueRequest ^ 0xFFFFFFFFFFFFFFF8uLL)) == 0LL )
            {
              v81 = m_TrueRequest;
            }
            WPP_IFR_SF_qq(v80, 5u, 0xDu, 0xEu, WPP_FxRequestBase_cpp_Traceguids, v33, v81);
          }
          IoFreeIrp(v33);
        }
        else
        {
          m_TrueRequest->m_IrpAllocation = 1;
        }
LABEL_47:
        v34 = m_TrueRequest->m_RequestContext;
        if ( !v34 || v34->m_RequestType != 19 )
        {
          FxUrbTypeForRequest = FxUsbDevice::GetFxUrbTypeForRequest(v21, m_TrueRequest);
          v36 = v21->m_Globals;
          v90.m128i_i64[0] = 0LL;
          v37 = FxUrbTypeForRequest;
          v90.m128i_i64[1] = 64LL;
          if ( v36->FxPoolTrackingOn )
          {
            v38 = (void *)retaddr;
          }
          else
          {
            v38 = 0LL;
          }
          v39 = FxPoolAllocator(v36, &v36->FxPoolFrameworks, &v90, 0x128uLL, v36->Tag, v38);
          if ( !v39
            || (FxUsbDeviceControlContext::FxUsbDeviceControlContext((FxUsbDeviceControlContext *)v39, v37),
                (v34 = (FxRequestContext *)v40) == 0LL) )
          {
            v30 = -1073741670;
            goto LABEL_132;
          }
          if ( v37 == FxUrbTypeUsbdAllocated )
          {
            Mdl[0] = (_MDL *)v21->m_USBDHandle;
            v78 = USBD_UrbAllocate((USBD_HANDLE__ *)Mdl[0], (_URB **)(v40 + 272));
            v30 = v78;
            if ( v78 < 0 )
            {
              WPP_IFR_SF_D(v21->m_Globals, 2u, 0xEu, 0x18u, WPP_FxusbDeviceKm_cpp_Traceguids, v78);
              ((void (__fastcall *)(FxRequestContext *, __int64))v34->~FxRequestContext)(v34, 1LL);
              goto LABEL_132;
            }
            v34[1].m_CompletionParams.Parameters.Write.Buffer = (WDFMEMORY__ *)Mdl[0];
            v79 = KeAcquireSpinLockRaiseToDpc(&m_TrueRequest->m_SpinLock.m_Lock);
            m_TrueRequest->m_ObjectFlags |= 0x800u;
            KeReleaseSpinLock(&m_TrueRequest->m_SpinLock.m_Lock, v79);
          }
          FxRequestBase::SetContext(m_TrueRequest, v34);
        }
        if ( ((DataType - 2) & 0xFFFFFFFD) != 0
          || (v41 = v21->m_Globals,
              Mdl[0] = 0LL,
              v30 = FxRequestBuffer::GetOrAllocateMdl(
                      &buf,
                      v41,
                      Mdl,
                      (_MDL **)&v34[2].m_RequestType,
                      (unsigned __int8 *)&v34[3],
                      IoModifyAccess,
                      0,
                      0LL),
              v30 >= 0) )
        {
          v34->m_CompletionParams.Type = WdfRequestTypeUsb;
          v34->m_CompletionParams.Parameters.Others.Argument1.Value = (unsigned __int64)&v34[1];
          m_RequestMemory = v34[2].m_RequestMemory;
          HIDWORD(v34[1].__vftable) = 3;
          *(_OWORD *)&m_RequestMemory->__vftable = 0LL;
          *(_OWORD *)&m_RequestMemory[2].__vftable = 0LL;
          *(_OWORD *)&m_RequestMemory[4].__vftable = 0LL;
          *(_OWORD *)&m_RequestMemory[6].__vftable = 0LL;
          *(_OWORD *)&m_RequestMemory[8].__vftable = 0LL;
          *(_OWORD *)&m_RequestMemory[10].__vftable = 0LL;
          *(_OWORD *)&m_RequestMemory[12].__vftable = 0LL;
          *(_OWORD *)&m_RequestMemory[14].__vftable = 0LL;
          m_RequestMemory[16].__vftable = 0LL;
          WORD1(v34[2].m_RequestMemory->__vftable) = 8;
          LOWORD(v34[2].m_RequestMemory->__vftable) = 136;
          if ( DataType == FxRequestBufferMemory )
          {
            v59 = 130LL;
          }
          else
          {
            if ( DataType != FxRequestBufferReferencedMdl )
            {
              Memory = buf.u.Memory.Memory;
              v34->m_RequestMemory = 0LL;
              goto LABEL_60;
            }
            v59 = 135LL;
          }
          buf.u.Memory.Memory->AddRef(
            buf.u.Memory.Memory,
            v34,
            v59,
            "minkernel\\wdf\\framework\\shared\\core\\fxrequestcontext.cpp");
          Memory = buf.u.Memory.Memory;
          v34->m_RequestMemory = buf.u.Memory.Memory;
LABEL_60:
          v44 = (_MDL *)v34[2].m_RequestMemory;
          p_ByteCount = &v90;
          v46 = &v90;
          Mdl[0] = v44;
          if ( v44 != (_MDL *)-40LL )
          {
            p_ByteCount = (__m128i *)&v44->ByteCount;
          }
          if ( v44 != (_MDL *)-48LL )
          {
            v46 = (__m128i *)&v44[1];
          }
          if ( DataType == FxRequestBufferBuffer )
          {
            v46->m128i_i64[0] = 0LL;
            p_ByteCount->m128i_i64[0] = (__int64)Memory;
          }
          else
          {
            v60 = DataType - 1;
            if ( !v60 )
            {
              v61 = Memory->GetBuffer(Memory);
              v62 = buf.u.Memory.Memory->GetBufferSize(buf.u.Memory.Memory);
              if ( buf.u.Memory.Offsets )
              {
                v76 = buf.u.Memory.Offsets->BufferLength;
                v77 = buf.u.Memory.Offsets->BufferOffset;
                if ( !v76 )
                {
                  LODWORD(v76) = v62;
                }
                v62 = v76;
                if ( v77 )
                {
                  v61 += v77;
                }
              }
              v63 = Mdl[0];
              v46->m128i_i64[0] = 0LL;
              p_ByteCount->m128i_i64[0] = v61;
              HIDWORD(v63->StartVa) = v62;
              goto LABEL_68;
            }
            v70 = v60 - 1;
            if ( v70 )
            {
              if ( v70 != 2 )
              {
                v46->m128i_i64[0] = 0LL;
                p_ByteCount->m128i_i64[0] = 0LL;
                HIDWORD(v44->StartVa) = 0;
                goto LABEL_68;
              }
              v46->m128i_i64[0] = (__int64)buf.u.RefMdl.Mdl;
              v71 = buf.u.Memory.Offsets;
              p_ByteCount->m128i_i64[0] = 0LL;
              if ( !v71 || (v47 = v71->BufferLength) == 0 )
              {
                LODWORD(v47) = Memory->GetBufferSize(Memory);
                v44 = Mdl[0];
              }
LABEL_67:
              HIDWORD(v44->StartVa) = v47;
LABEL_68:
              v34[2].m_RequestMemory[16].__vftable = *SetupPacket;
              HIWORD(v34[2].m_RequestMemory[16].__vftable) = WORD2(v34[2].m_RequestMemory[4].__vftable);
              LODWORD(v34[2].m_RequestMemory[4].__vftable) = 2;
              if ( *(char *)SetupPacket < 0 )
              {
                LODWORD(v34[2].m_RequestMemory[4].__vftable) |= 1u;
              }
              v48 = v95;
              v49 = v34[2].m_RequestMemory;
              if ( v95->m_OnUSBD )
              {
                v49[3].__vftable = (IFxMemory_vtbl *)v95->m_ControlPipe;
              }
              else
              {
                LODWORD(v49[4].__vftable) |= 8u;
              }
              v50 = *(IFxMemory_vtbl **)&v34[2].m_RequestType;
              if ( v50 )
              {
                v34[2].m_RequestMemory[6].__vftable = v50;
              }
              v51 = (_FILE_OBJECT *)v34[2].m_RequestMemory;
              m_USBDHandle = v48->m_USBDHandle;
              CurrentStackLocation = m_TrueRequest->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation;
              *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = 0LL;
              *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = 0LL;
              *(_OWORD *)(&CurrentStackLocation[-1].Parameters.SetQuota + 6) = 0LL;
              CurrentStackLocation[-1].FileObject = 0LL;
              m_TrueRequest->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation[-1].MajorFunction = 15;
              m_TrueRequest->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = 2228227;
              v54 = m_TrueRequest->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation;
              if ( v51 != (_FILE_OBJECT *)(&v34[1].m_CompletionParams.Parameters.Usb + 1) )
              {
                v65 = *((_DWORD *)m_USBDHandle + 54);
                if ( v65 != -1 && v65 >= 0x602 )
                {
                  v54[-1].FileObject = v51;
                }
              }
              v54[-1].Parameters.WMI.ProviderId = (unsigned __int64)v51;
              v55 = m_TrueRequest->m_Globals;
              if ( v55->FxVerifierOn && v55->FxVerifierIO )
              {
                FxRequestBase::SetVerifierFlags(m_TrueRequest, 128, (unsigned __int8)v48);
              }
              if ( m_Globals->FxVerboseOn )
              {
                if ( !_a1.m_TrueRequest->m_ObjectSize
                  || (v87 = (const void *)((unsigned __int64)_a1.m_TrueRequest ^ 0xFFFFFFFFFFFFFFF8uLL)) == 0LL )
                {
                  v87 = _a1.m_TrueRequest;
                }
                v56 = v91;
                WPP_IFR_SF_qq(m_Globals, 5u, 0xEu, 0x1Bu, WPP_FxUsbDeviceAPI_cpp_Traceguids, v91, v87);
              }
              else
              {
                v56 = v91;
              }
              v30 = FxIoTarget::SubmitSync(pUsbDevice, _a1.m_TrueRequest, Options, 0LL);
              if ( v97 )
              {
                if ( v30 < 0 )
                {
                  *v97 = 0;
                }
                else
                {
                  *v97 = context.m_Urb->TransferBufferLength;
                }
              }
LABEL_79:
              if ( m_Globals->FxVerboseOn )
              {
                WPP_IFR_SF_qd(m_Globals, 5u, 0xEu, 0x1Cu, WPP_FxUsbDeviceAPI_cpp_Traceguids, v56, v30);
              }
              _a1.__vftable = (FxSyncRequest_vtbl *)FxSyncRequest::`vftable';
              if ( SLOBYTE(_a1.m_ObjectFlags) < 0 && v91 )
              {
                FxTagTracker::UpdateTagHistory(
                  (FxTagTracker *)v91,
                  0LL,
                  129,
                  "minkernel\\wdf\\framework\\shared\\core\\fxsyncrequest.cpp",
                  TagRelease,
                  _a1.m_Refcnt - 1);
              }
              v57 = _InterlockedDecrement(&_a1.m_Refcnt);
              if ( !v57 )
              {
                FxObject::FinalRelease(&_a1);
              }
              if ( _a1.m_TrueRequest != &_a1 )
              {
                if ( !_a1.m_ClearContextOnDestroy )
                {
LABEL_89:
                  if ( v57 )
                  {
                    if ( _a1.m_Globals->FxVerboseOn )
                    {
                      WPP_IFR_SF_qq(
                        _a1.m_Globals,
                        5u,
                        0xDu,
                        0xAu,
                        WPP_FxSyncRequest_cpp_Traceguids,
                        &_a1,
                        &_a1.m_DestroyedEvent);
                    }
                    FxCREvent::EnterCRAndWaitAndLeave(&_a1.m_DestroyedEvent);
                    if ( _a1.m_Globals->FxVerboseOn )
                    {
                      WPP_IFR_SF_qq(
                        _a1.m_Globals,
                        5u,
                        0xDu,
                        0xBu,
                        WPP_FxSyncRequest_cpp_Traceguids,
                        &_a1,
                        &_a1.m_DestroyedEvent);
                    }
                  }
                  FxRequestBase::~FxRequestBase(&_a1);
                  context.__vftable = (FxUsbDeviceControlContext_vtbl *)FxUsbDeviceControlContext::`vftable';
                  if ( context.m_Urb )
                  {
                    if ( context.m_Urb != &context.m_UrbLegacy )
                    {
                      USBD_UrbFree(context.m_USBDHandle, (_URB *)context.m_Urb);
                    }
                  }
                  return (unsigned int)v30;
                }
                _a1.m_TrueRequest->m_RequestContext = 0LL;
                _a1.m_TrueRequest->m_RequestBaseFlags &= ~0x10u;
              }
              if ( _a1.m_ClearContextOnDestroy )
              {
                _a1.m_RequestContext = 0LL;
              }
              goto LABEL_89;
            }
            v46->m128i_i64[0] = (__int64)Memory;
            p_ByteCount->m128i_i64[0] = 0LL;
          }
          LODWORD(v47) = buf.u.Mdl.Length;
          goto LABEL_67;
        }
LABEL_132:
        v56 = v91;
        goto LABEL_79;
      }
    }
    LODWORD(BufferLength) = buf.u.Mdl.Length;
    goto LABEL_34;
  }
  FxSyncRequest::~FxSyncRequest(&_a1);
  FxUsbDeviceControlContext::~FxUsbDeviceControlContext(&context);
  return (unsigned int)v20;
}
