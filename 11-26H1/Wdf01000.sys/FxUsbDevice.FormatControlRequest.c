/*
 * XREFs of ?FormatControlRequest@FxUsbDevice@@QEAAJPEAVFxRequestBase@@PEAT_WDF_USB_CONTROL_SETUP_PACKET@@PEAUFxRequestBuffer@@@Z
 * Callers:
 *     imp_WdfUsbTargetDeviceFormatRequestForControlTransfer
 * Callees:
 *     ??0FxUsbDeviceControlContext@@QEAA@W4_FX_URB_TYPE@@@Z
 *     ?ClearVerifierFlags@FxRequestBase@@QEAAXF@Z
 *     ?FxPoolAllocator@@YAPEAXPEAU_FX_DRIVER_GLOBALS@@PEAUFX_POOL@@UFxPoolTypeOrPoolFlags@@_KKPEAX@Z
 *     ?GetFxUrbTypeForRequest@FxUsbDevice@@QEAA?AW4_FX_URB_TYPE@@PEAVFxRequestBase@@@Z
 *     ?GetOrAllocateMdl@FxRequestBuffer@@QEAAJPEAU_FX_DRIVER_GLOBALS@@PEAPEAU_MDL@@1PEAEW4_LOCK_OPERATION@@EPEA_K@Z
 *     ?SetContext@FxRequestBase@@QEAAXPEAUFxRequestContext@@@Z
 *     ?SetVerifierFlags@FxRequestBase@@QEAAXF@Z
 *     _guard_dispatch_icall
 *     USBD_UrbAllocate
 *     WPP_IFR_SF_D
 *     WPP_IFR_SF_i
 *     WPP_IFR_SF_qd
 *     WPP_IFR_SF_qq
 *     WPP_IFR_SF_qqd
 */

__int64 __fastcall FxUsbDevice::FormatControlRequest(
        FxUsbDevice *this,
        FxRequestBase *Request,
        IFxMemory_vtbl **SetupPacket,
        FxRequestBuffer *RequestBuffer)
{
  FxRequestBufferType DataType; // edx
  _WDFMEMORY_OFFSET *Offsets; // rax
  unsigned __int64 BufferLength; // rax
  FxRequestContext *m_RequestContext; // rcx
  _IRP *m_Irp; // rbx
  unsigned __int8 v13; // r8
  _FX_DRIVER_GLOBALS *m_Globals; // rax
  int m_TargetStackSize; // r8d
  unsigned int Length; // r15d
  unsigned int _a3; // ebx
  unsigned __int16 v18; // r9
  const void *v19; // rdi
  const void *_a2; // rdx
  FxRequestBase *_a1; // rax
  unsigned __int64 v22; // rcx
  __int64 result; // rax
  _IRP *Irp; // rax
  _IRP *v25; // rbx
  FxRequestContext *v26; // rbx
  bool FxUrbTypeForRequest; // al
  _FX_DRIVER_GLOBALS *v28; // rcx
  _FX_URB_TYPE v29; // di
  void *v30; // rax
  FX_POOL **v31; // rax
  __int64 v32; // rax
  _FX_DRIVER_GLOBALS *v33; // rdx
  IFxMemory *m_RequestMemory; // rax
  IFxMemory *Memory; // rax
  _MDL **p_pMdl; // r13
  IFxMemory *v37; // rdi
  _MDL **v38; // rdx
  FxRequestBufferType v39; // ecx
  IFxMemory *v40; // rcx
  IFxMemory_vtbl *v41; // rcx
  _FILE_OBJECT *v42; // rdx
  USBD_HANDLE__ *v43; // r8
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  _IO_STACK_LOCATION *v45; // rcx
  _FX_DRIVER_GLOBALS *v46; // rax
  __int64 v47; // r8
  __int32 v48; // ecx
  _MDL *v49; // rax
  IFxMemory *v50; // rcx
  unsigned int v51; // edx
  _WDFMEMORY_OFFSET *v52; // rax
  _MDL *v53; // rcx
  unsigned int v54; // eax
  unsigned __int64 BufferOffset; // rbx
  __int32 v56; // ecx
  _WDFMEMORY_OFFSET *v57; // rax
  unsigned __int64 v58; // rax
  unsigned __int64 v59; // rcx
  unsigned __int64 v60; // r8
  _MDL *v61; // rcx
  USBD_HANDLE__ *m_USBDHandle; // rdi
  signed int v63; // r13d
  KIRQL v64; // al
  _FX_DRIVER_GLOBALS *v65; // rcx
  FxRequestBase *v66; // rax
  unsigned __int64 v67; // rdx
  const void *v68; // rax
  __m128i v69; // [rsp+40h] [rbp-38h] BYREF
  void *retaddr; // [rsp+78h] [rbp+0h]
  _MDL *pMdl; // [rsp+98h] [rbp+20h] BYREF

  DataType = RequestBuffer->DataType;
  if ( RequestBuffer->DataType == FxRequestBufferMdl )
  {
    goto LABEL_57;
  }
  if ( --DataType )
  {
    DataType -= 2;
    if ( DataType )
    {
      if ( DataType != FxRequestBufferMemory )
      {
        goto LABEL_6;
      }
      goto LABEL_3;
    }
LABEL_57:
    LODWORD(BufferLength) = RequestBuffer->u.Mdl.Length;
    goto LABEL_5;
  }
LABEL_3:
  Offsets = RequestBuffer->u.Memory.Offsets;
  if ( !Offsets )
  {
LABEL_4:
    LODWORD(BufferLength) = RequestBuffer->u.Memory.Memory->GetBufferSize(RequestBuffer->u.Memory.Memory);
    goto LABEL_5;
  }
  BufferOffset = Offsets->BufferOffset;
  if ( Offsets->BufferOffset )
  {
    BufferLength = Offsets->BufferLength;
    if ( !BufferLength )
    {
      LODWORD(BufferLength) = RequestBuffer->u.Memory.Memory->GetBufferSize(RequestBuffer->u.Memory.Memory)
                            - BufferOffset;
    }
  }
  else
  {
    if ( !Offsets->BufferLength )
    {
      goto LABEL_4;
    }
    BufferLength = Offsets->BufferLength;
  }
LABEL_5:
  if ( (unsigned int)BufferLength > 0xFFFF )
  {
    WPP_IFR_SF_i(this->m_Globals, DataType, 0xEu, 0x16u, WPP_FxusbDeviceKm_cpp_Traceguids, (unsigned int)BufferLength);
    return 3221225485LL;
  }
LABEL_6:
  m_RequestContext = Request->m_RequestContext;
  m_Irp = Request->m_Irp.m_Irp;
  if ( m_RequestContext )
  {
    if ( m_Irp )
    {
      m_RequestContext->ReleaseAndRestore(m_RequestContext, Request);
      m_Globals = Request->m_Globals;
      if ( m_Globals->FxVerifierOn )
      {
        if ( m_Globals->FxVerifierIO )
        {
          FxRequestBase::ClearVerifierFlags(Request, 128, v13);
        }
      }
    }
  }
  m_TargetStackSize = this->m_TargetStackSize;
  if ( !this->m_TargetStackSize )
  {
    _a3 = -1073741436;
    v19 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
    v68 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
    if ( !this->m_ObjectSize )
    {
      v68 = 0LL;
    }
    WPP_IFR_SF_qd(Request->m_Globals, 2u, 0xEu, 0xBu, WPP_FxRequestBase_cpp_Traceguids, v68, -1073741436);
    goto LABEL_21;
  }
  Length = 0;
  if ( m_Irp )
  {
    if ( m_Irp->CurrentLocation - 1 >= m_TargetStackSize )
    {
      goto LABEL_27;
    }
    if ( Request->m_IrpAllocation != 1 )
    {
      _a3 = -1073741616;
      v18 = 13;
LABEL_14:
      v19 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
      _a2 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
      _a1 = Request;
      if ( !this->m_ObjectSize )
      {
        _a2 = 0LL;
      }
      v22 = (unsigned __int64)Request ^ 0xFFFFFFFFFFFFFFF8uLL;
      if ( !Request->m_ObjectSize )
      {
        v22 = 0LL;
      }
      if ( v22 )
      {
        _a1 = (FxRequestBase *)v22;
      }
      WPP_IFR_SF_qqd(Request->m_Globals, 2u, 0xEu, v18, WPP_FxRequestBase_cpp_Traceguids, _a1, _a2, _a3);
LABEL_21:
      if ( !this->m_ObjectSize )
      {
        v19 = 0LL;
      }
      WPP_IFR_SF_qqd(this->m_Globals, 2u, 0xEu, 0x17u, WPP_FxusbDeviceKm_cpp_Traceguids, v19, Request, _a3);
      return _a3;
    }
  }
  Irp = IoAllocateIrp(m_TargetStackSize, 0);
  if ( !Irp )
  {
    _a3 = -1073741670;
    v18 = 12;
    goto LABEL_14;
  }
  v25 = Request->m_Irp.m_Irp;
  Request->m_Irp.m_Irp = Irp;
  Request->m_Completed = 0;
  if ( v25 && v25 != Irp && Request->m_IrpAllocation == 1 )
  {
    Request->m_IrpAllocation = 1;
    v65 = Request->m_Globals;
    if ( v65->FxVerboseOn )
    {
      v66 = Request;
      v67 = (unsigned __int64)Request ^ 0xFFFFFFFFFFFFFFF8uLL;
      if ( !Request->m_ObjectSize )
      {
        v67 = 0LL;
      }
      if ( v67 )
      {
        v66 = (FxRequestBase *)v67;
      }
      WPP_IFR_SF_qq(v65, 5u, 0xDu, 0xEu, WPP_FxRequestBase_cpp_Traceguids, v25, v66);
    }
    IoFreeIrp(v25);
  }
  else
  {
    Request->m_IrpAllocation = 1;
  }
LABEL_27:
  v26 = Request->m_RequestContext;
  if ( !v26 || v26->m_RequestType != 19 )
  {
    FxUrbTypeForRequest = FxUsbDevice::GetFxUrbTypeForRequest(this, Request);
    v28 = this->m_Globals;
    v69.m128i_i64[0] = 0LL;
    v29 = FxUrbTypeForRequest;
    v69.m128i_i64[1] = 64LL;
    if ( v28->FxPoolTrackingOn )
    {
      v30 = retaddr;
    }
    else
    {
      v30 = 0LL;
    }
    v31 = FxPoolAllocator(v28, &v28->FxPoolFrameworks, &v69, 0x128uLL, v28->Tag, v30);
    if ( !v31 )
    {
      return 3221225626LL;
    }
    FxUsbDeviceControlContext::FxUsbDeviceControlContext((FxUsbDeviceControlContext *)v31, v29);
    v26 = (FxRequestContext *)v32;
    if ( !v32 )
    {
      return 3221225626LL;
    }
    if ( v29 == FxUrbTypeUsbdAllocated )
    {
      m_USBDHandle = this->m_USBDHandle;
      v63 = USBD_UrbAllocate(m_USBDHandle, (_URB **)(v32 + 272));
      if ( v63 < 0 )
      {
        WPP_IFR_SF_D(this->m_Globals, 2u, 0xEu, 0x18u, WPP_FxusbDeviceKm_cpp_Traceguids, v63);
        ((void (__fastcall *)(FxRequestContext *, __int64))v26->~FxRequestContext)(v26, 1LL);
        return (unsigned int)v63;
      }
      v26[1].m_CompletionParams.Parameters.Others.Argument1.Value = (unsigned __int64)m_USBDHandle;
      v64 = KeAcquireSpinLockRaiseToDpc(&Request->m_SpinLock.m_Lock);
      Request->m_ObjectFlags |= 0x800u;
      KeReleaseSpinLock(&Request->m_SpinLock.m_Lock, v64);
    }
    FxRequestBase::SetContext(Request, v26);
  }
  if ( RequestBuffer->DataType != FxRequestBufferMdl && RequestBuffer->DataType != FxRequestBufferReferencedMdl
    || (v33 = this->m_Globals,
        pMdl = 0LL,
        result = FxRequestBuffer::GetOrAllocateMdl(
                   RequestBuffer,
                   v33,
                   &pMdl,
                   (_MDL **)&v26[2].m_RequestType,
                   (unsigned __int8 *)&v26[3],
                   IoModifyAccess,
                   0,
                   0LL),
        (int)result >= 0) )
  {
    v26->m_CompletionParams.Type = WdfRequestTypeUsb;
    v26->m_CompletionParams.Parameters.Others.Argument1.Value = (unsigned __int64)&v26[1];
    m_RequestMemory = v26[2].m_RequestMemory;
    HIDWORD(v26[1].__vftable) = 3;
    *(_OWORD *)&m_RequestMemory->__vftable = 0LL;
    *(_OWORD *)&m_RequestMemory[2].__vftable = 0LL;
    *(_OWORD *)&m_RequestMemory[4].__vftable = 0LL;
    *(_OWORD *)&m_RequestMemory[6].__vftable = 0LL;
    *(_OWORD *)&m_RequestMemory[8].__vftable = 0LL;
    *(_OWORD *)&m_RequestMemory[10].__vftable = 0LL;
    *(_OWORD *)&m_RequestMemory[12].__vftable = 0LL;
    *(_OWORD *)&m_RequestMemory[14].__vftable = 0LL;
    m_RequestMemory[16].__vftable = 0LL;
    WORD1(v26[2].m_RequestMemory->__vftable) = 8;
    LOWORD(v26[2].m_RequestMemory->__vftable) = 136;
    if ( RequestBuffer->DataType == FxRequestBufferMemory )
    {
      v47 = 130LL;
    }
    else
    {
      if ( RequestBuffer->DataType != FxRequestBufferReferencedMdl )
      {
        Memory = 0LL;
        goto LABEL_40;
      }
      v47 = 135LL;
    }
    RequestBuffer->u.Memory.Memory->AddRef(
      RequestBuffer->u.Memory.Memory,
      v26,
      v47,
      "minkernel\\wdf\\framework\\shared\\core\\fxrequestcontext.cpp");
    Memory = RequestBuffer->u.Memory.Memory;
LABEL_40:
    v26->m_RequestMemory = Memory;
    p_pMdl = &pMdl;
    v37 = v26[2].m_RequestMemory;
    v38 = &pMdl;
    if ( v37 != (IFxMemory *)-40LL )
    {
      p_pMdl = (_MDL **)&v37[5];
    }
    if ( v37 != (IFxMemory *)-48LL )
    {
      v38 = (_MDL **)&v37[6];
    }
    v39 = RequestBuffer->DataType;
    v69.m128i_i64[0] = (__int64)v38;
    if ( v39 == FxRequestBufferBuffer )
    {
      *v38 = 0LL;
      *p_pMdl = RequestBuffer->u.Mdl.Mdl;
    }
    else
    {
      v48 = v39 - 1;
      if ( !v48 )
      {
        v49 = (_MDL *)RequestBuffer->u.Memory.Memory->GetBuffer(RequestBuffer->u.Memory.Memory);
        v50 = RequestBuffer->u.Memory.Memory;
        pMdl = v49;
        v51 = v50->GetBufferSize(v50);
        v52 = RequestBuffer->u.Memory.Offsets;
        if ( v52 )
        {
          v59 = v52->BufferLength;
          v60 = v52->BufferOffset;
          if ( !v59 )
          {
            LODWORD(v59) = v51;
          }
          v51 = v59;
          v53 = pMdl;
          if ( v60 )
          {
            v61 = (_MDL *)((char *)pMdl + v60);
            *(_QWORD *)v69.m128i_i64[0] = 0LL;
            Length = v51;
            *p_pMdl = v61;
            goto LABEL_47;
          }
        }
        else
        {
          v53 = pMdl;
        }
        *(_QWORD *)v69.m128i_i64[0] = 0LL;
        Length = v51;
        *p_pMdl = v53;
LABEL_47:
        HIDWORD(v37[4].__vftable) = Length;
        v26[2].m_RequestMemory[16].__vftable = *SetupPacket;
        HIWORD(v26[2].m_RequestMemory[16].__vftable) = WORD2(v26[2].m_RequestMemory[4].__vftable);
        LODWORD(v26[2].m_RequestMemory[4].__vftable) = 2;
        if ( *(char *)SetupPacket < 0 )
        {
          LODWORD(v26[2].m_RequestMemory[4].__vftable) |= 1u;
        }
        v40 = v26[2].m_RequestMemory;
        if ( this->m_OnUSBD )
        {
          v40[3].__vftable = (IFxMemory_vtbl *)this->m_ControlPipe;
        }
        else
        {
          LODWORD(v40[4].__vftable) |= 8u;
        }
        v41 = *(IFxMemory_vtbl **)&v26[2].m_RequestType;
        if ( v41 )
        {
          v26[2].m_RequestMemory[6].__vftable = v41;
        }
        v42 = (_FILE_OBJECT *)v26[2].m_RequestMemory;
        v43 = this->m_USBDHandle;
        CurrentStackLocation = Request->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation;
        *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = 0LL;
        *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = 0LL;
        *(_OWORD *)(&CurrentStackLocation[-1].Parameters.SetQuota + 6) = 0LL;
        CurrentStackLocation[-1].FileObject = 0LL;
        Request->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation[-1].MajorFunction = 15;
        Request->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = 2228227;
        v45 = Request->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation;
        if ( v42 != (_FILE_OBJECT *)(&v26[1].m_CompletionParams.Parameters.Usb + 1) )
        {
          v54 = *((_DWORD *)v43 + 54);
          if ( v54 != -1 && v54 >= 0x602 )
          {
            v45[-1].FileObject = v42;
          }
        }
        v45[-1].Parameters.WMI.ProviderId = (unsigned __int64)v42;
        v46 = Request->m_Globals;
        if ( v46->FxVerifierOn && v46->FxVerifierIO )
        {
          FxRequestBase::SetVerifierFlags(Request, 128, (unsigned __int8)v43);
        }
        return 0LL;
      }
      v56 = v48 - 1;
      if ( v56 )
      {
        if ( v56 == 2 )
        {
          *v38 = RequestBuffer->u.RefMdl.Mdl;
          *p_pMdl = 0LL;
          v57 = RequestBuffer->u.Memory.Offsets;
          if ( !v57 || (v58 = v57->BufferLength) == 0 )
          {
            LODWORD(v58) = RequestBuffer->u.Memory.Memory->GetBufferSize(RequestBuffer->u.Memory.Memory);
          }
          Length = v58;
        }
        else
        {
          *v38 = 0LL;
          *p_pMdl = 0LL;
        }
        goto LABEL_47;
      }
      *v38 = RequestBuffer->u.Mdl.Mdl;
      *p_pMdl = 0LL;
    }
    Length = RequestBuffer->u.Mdl.Length;
    goto LABEL_47;
  }
  return result;
}
