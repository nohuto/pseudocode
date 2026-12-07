/*
 * XREFs of ?FormatInternalIoctlOthersRequest@FxIoTarget@@QEAAJPEAVFxRequestBase@@KPEAUFxRequestBuffer@@@Z
 * Callers:
 *     ?GetPortStatus@FxUsbDevice@@IEAAJPEAK@Z
 *     imp_WdfIoTargetFormatRequestForInternalIoctlOthers
 *     imp_WdfIoTargetSendInternalIoctlOthersSynchronously
 * Callees:
 *     ?ClearVerifierFlags@FxRequestBase@@QEAAXF@Z
 *     ?ContextReleaseAndRestore@FxRequestBase@@QEAAXXZ
 *     ?FxPoolAllocator@@YAPEAXPEAU_FX_DRIVER_GLOBALS@@PEAUFX_POOL@@UFxPoolTypeOrPoolFlags@@_KKPEAX@Z
 *     ?SetVerifierFlags@FxRequestBase@@QEAAXF@Z
 *     _guard_dispatch_icall
 *     memset
 *     WPP_IFR_SF_
 *     WPP_IFR_SF_dd
 *     WPP_IFR_SF_qd
 *     WPP_IFR_SF_qq
 *     WPP_IFR_SF_qqd
 */

__int64 __fastcall FxIoTarget::FormatInternalIoctlOthersRequest(
        FxIoTarget *this,
        FxRequestBase *Request,
        unsigned int Ioctl,
        FxRequestBuffer *Buffers)
{
  _IRP *m_Irp; // rbx
  FxRequestContext *m_RequestContext; // rcx
  unsigned int v7; // r13d
  unsigned __int8 v11; // r8
  _FX_DRIVER_GLOBALS *m_Globals; // rax
  unsigned int _a3; // ebp
  const void *v14; // rsi
  _IRP *Irp; // rcx
  _IRP *v16; // rax
  _IRP *v17; // rbx
  FxRequestContext *v18; // r14
  int _a2; // ebx
  _FX_DRIVER_GLOBALS *v20; // rcx
  void *v21; // rax
  FX_POOL **v22; // rax
  FxRequestContext *v23; // rcx
  unsigned __int8 v24; // r8
  IFxMemory *Memory; // rax
  IFxMemory *v26; // rax
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  _IO_STACK_LOCATION *v28; // rcx
  __int64 v29; // r14
  FxRequestBufferType DataType; // ecx
  void **v31; // r12
  __int32 v32; // ecx
  __int32 v33; // ecx
  __int32 v34; // ecx
  IFxMemory *v35; // rax
  int _a1; // eax
  _WDFMEMORY_OFFSET *Offsets; // rbx
  __int64 (*GetBuffer)(void); // rax
  _FX_DRIVER_GLOBALS *v39; // rax
  __int64 v41; // r8
  __int64 v42; // r8
  unsigned __int64 BufferOffset; // rbx
  const void *v44; // rsi
  FxRequestBase *v45; // rax
  unsigned __int16 v46; // r9
  _FX_DRIVER_GLOBALS *v47; // rcx
  FxRequestBase *v48; // rax
  _MDL *Mdl; // rcx
  char *MappedSystemVa; // rax
  _WDFMEMORY_OFFSET *v51; // rcx
  IFxMemory *v52; // rcx
  PVOID v53; // rax
  void **bufs[3]; // [rsp+40h] [rbp-58h] BYREF
  void *retaddr; // [rsp+98h] [rbp+0h]

  m_Irp = Request->m_Irp.m_Irp;
  m_RequestContext = Request->m_RequestContext;
  v7 = 0;
  if ( m_RequestContext )
  {
    if ( m_Irp )
    {
      ((void (__fastcall *)(FxRequestContext *))m_RequestContext->ReleaseAndRestore)(m_RequestContext);
      m_Globals = Request->m_Globals;
      if ( m_Globals->FxVerifierOn )
      {
        if ( m_Globals->FxVerifierIO )
        {
          FxRequestBase::ClearVerifierFlags(Request, 128, v11);
        }
      }
    }
  }
  if ( !this->m_TargetStackSize )
  {
    _a3 = -1073741436;
    if ( this->m_ObjectSize )
    {
      v44 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
    }
    else
    {
      v44 = 0LL;
    }
    WPP_IFR_SF_qd(Request->m_Globals, 2u, 0xEu, 0xBu, WPP_FxRequestBase_cpp_Traceguids, v44, -1073741436);
    return _a3;
  }
  if ( m_Irp )
  {
    if ( m_Irp->CurrentLocation - 1 >= this->m_TargetStackSize )
    {
      goto LABEL_13;
    }
    if ( Request->m_IrpAllocation != 1 )
    {
      _a3 = -1073741616;
      if ( this->m_ObjectSize )
      {
        v14 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
      }
      else
      {
        v14 = 0LL;
      }
      if ( !Request->m_ObjectSize || (v45 = (FxRequestBase *)((unsigned __int64)Request ^ 0xFFFFFFFFFFFFFFF8uLL)) == 0LL )
      {
        v45 = Request;
      }
      v46 = 13;
LABEL_65:
      WPP_IFR_SF_qqd(Request->m_Globals, 2u, 0xEu, v46, WPP_FxRequestBase_cpp_Traceguids, v45, v14, _a3);
      return _a3;
    }
  }
  Irp = IoAllocateIrp(this->m_TargetStackSize, 0);
  if ( !Irp )
  {
    _a3 = -1073741670;
    if ( this->m_ObjectSize )
    {
      v14 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
    }
    else
    {
      v14 = 0LL;
    }
    if ( !Request->m_ObjectSize || (v45 = (FxRequestBase *)((unsigned __int64)Request ^ 0xFFFFFFFFFFFFFFF8uLL)) == 0LL )
    {
      v45 = Request;
    }
    v46 = 12;
    goto LABEL_65;
  }
  v16 = Request->m_Irp.m_Irp;
  v17 = 0LL;
  Request->m_Irp.m_Irp = Irp;
  Request->m_Completed = 0;
  if ( v16 && v16 != Irp && Request->m_IrpAllocation == 1 )
  {
    v17 = v16;
  }
  Request->m_IrpAllocation = 1;
  if ( v17 )
  {
    v47 = Request->m_Globals;
    if ( v47->FxVerboseOn )
    {
      if ( !Request->m_ObjectSize || (v48 = (FxRequestBase *)((unsigned __int64)Request ^ 0xFFFFFFFFFFFFFFF8uLL)) == 0LL )
      {
        v48 = Request;
      }
      WPP_IFR_SF_qq(v47, 5u, 0xDu, 0xEu, WPP_FxRequestBase_cpp_Traceguids, v17, v48);
    }
    IoFreeIrp(v17);
  }
LABEL_13:
  v18 = Request->m_RequestContext;
  _a2 = 0;
  if ( !v18 || v18->m_RequestType != 2 )
  {
    v20 = this->m_Globals;
    v21 = retaddr;
    bufs[0] = 0LL;
    bufs[1] = (void **)64;
    if ( !v20->FxPoolTrackingOn )
    {
      v21 = 0LL;
    }
    v22 = FxPoolAllocator(v20, &v20->FxPoolFrameworks, (__m128i *)bufs, 0x70uLL, v20->Tag, v21);
    v18 = (FxRequestContext *)v22;
    if ( !v22 )
    {
      WPP_IFR_SF_(this->m_Globals, 2u, 0xEu, 0x35u, WPP_FxIoTarget_cpp_Traceguids);
      return 3221225626LL;
    }
    v22[10] = 0LL;
    *((_BYTE *)v22 + 88) = 2;
    memset(v22 + 1, 0, 0x48uLL);
    v18->m_CompletionParams.Size = 72;
    v18->__vftable = (FxRequestContext_vtbl *)FxInternalIoctlOthersContext::`vftable';
    v18->m_CompletionParams.Type = WdfRequestTypeNoFormat;
    *(_OWORD *)&v18[1].__vftable = 0LL;
    v23 = Request->m_RequestContext;
    if ( v23 != v18 )
    {
      if ( v23 )
      {
        ((void (__fastcall *)(FxRequestContext *, __int64))v23->~FxRequestContext)(v23, 1LL);
      }
      Request->m_RequestContext = v18;
    }
  }
  v18->StoreAndReferenceMemory(v18, Buffers);
  if ( Buffers[1].DataType == FxRequestBufferMemory )
  {
    v41 = 130LL;
  }
  else
  {
    if ( Buffers[1].DataType != FxRequestBufferReferencedMdl )
    {
      Memory = 0LL;
      goto LABEL_25;
    }
    v41 = 135LL;
  }
  Buffers[1].u.Memory.Memory->AddRef(
    Buffers[1].u.Memory.Memory,
    v18,
    v41,
    "minkernel\\wdf\\framework\\shared\\core\\fxrequestcontext.cpp");
  Memory = Buffers[1].u.Memory.Memory;
LABEL_25:
  v18[1].__vftable = (FxRequestContext_vtbl *)Memory;
  if ( Buffers[2].DataType == FxRequestBufferMemory )
  {
    v42 = 130LL;
LABEL_51:
    Buffers[2].u.Memory.Memory->AddRef(
      Buffers[2].u.Memory.Memory,
      v18,
      v42,
      "minkernel\\wdf\\framework\\shared\\core\\fxrequestcontext.cpp");
    v26 = Buffers[2].u.Memory.Memory;
    goto LABEL_28;
  }
  if ( Buffers[2].DataType == FxRequestBufferReferencedMdl )
  {
    v42 = 135LL;
    goto LABEL_51;
  }
  v26 = 0LL;
LABEL_28:
  *(_QWORD *)&v18[1].m_CompletionParams.Size = v26;
  CurrentStackLocation = Request->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation;
  *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = 0LL;
  *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = 0LL;
  *(_OWORD *)(&CurrentStackLocation[-1].Parameters.SetQuota + 6) = 0LL;
  CurrentStackLocation[-1].FileObject = 0LL;
  Request->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation[-1].MajorFunction = 15;
  Request->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = Ioctl;
  if ( !Request->m_IrpAllocation )
  {
    Request->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation[-1].Flags = Request->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation->Flags;
    Request->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation[-1].FileObject = Request->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation->FileObject;
  }
  if ( !this->m_InStack )
  {
    Request->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation[-1].FileObject = this->m_TargetFileObject;
  }
  v28 = Request->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation;
  bufs[0] = &v28[-1].Parameters.Others.Argument1;
  bufs[1] = &v28[-1].Parameters.QueryEa.EaList;
  bufs[2] = &v28[-1].Parameters.SetFile.DeleteHandle;
  while ( v7 < 3 )
  {
    v29 = v7;
    DataType = Buffers[v29].DataType;
    v31 = bufs[v7];
    if ( DataType == FxRequestBufferUnspecified )
    {
      *v31 = 0LL;
      goto LABEL_40;
    }
    v32 = DataType - 1;
    if ( !v32 )
    {
      Offsets = Buffers[v29].u.Memory.Offsets;
      GetBuffer = (__int64 (*)(void))Buffers[v29].u.Memory.Memory->GetBuffer;
      if ( Offsets )
      {
        BufferOffset = Offsets->BufferOffset;
        v35 = (IFxMemory *)(BufferOffset + GetBuffer());
      }
      else
      {
        v35 = (IFxMemory *)GetBuffer();
      }
      goto LABEL_39;
    }
    v33 = v32 - 1;
    if ( !v33 )
    {
      v52 = Buffers[v29].u.Memory.Memory;
      if ( (BYTE2(v52[1].__vftable) & 5) != 0 )
      {
        v53 = v52[3].__vftable;
      }
      else
      {
        v53 = MmMapLockedPagesSpecifyCache((PMDL)v52, 0, MmCached, 0LL, 0, ExDefaultMdlProtection | 0x40000010);
      }
      *v31 = v53;
      _a2 = v53 == 0LL ? 0xC000009A : 0;
      goto LABEL_41;
    }
    v34 = v33 - 1;
    if ( !v34 )
    {
      v35 = Buffers[v29].u.Memory.Memory;
LABEL_39:
      *v31 = v35;
      goto LABEL_40;
    }
    if ( v34 != 1 )
    {
      _a2 = -1073741811;
      goto LABEL_41;
    }
    Mdl = Buffers[v29].u.RefMdl.Mdl;
    if ( (Mdl->MdlFlags & 5) != 0 )
    {
      MappedSystemVa = (char *)Mdl->MappedSystemVa;
    }
    else
    {
      MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(
                                 Mdl,
                                 0,
                                 MmCached,
                                 0LL,
                                 0,
                                 ExDefaultMdlProtection | 0x40000010);
    }
    *v31 = MappedSystemVa;
    if ( !MappedSystemVa )
    {
      _a2 = -1073741670;
      goto LABEL_41;
    }
    v51 = Buffers[v29].u.Memory.Offsets;
    if ( v51 )
    {
      v35 = (IFxMemory *)&MappedSystemVa[v51->BufferOffset];
      goto LABEL_39;
    }
LABEL_40:
    _a2 = 0;
LABEL_41:
    _a1 = ++v7;
    if ( _a2 < 0 )
    {
      WPP_IFR_SF_dd(this->m_Globals, 2u, 0xEu, 0x36u, WPP_FxIoTarget_cpp_Traceguids, _a1, _a2);
      FxRequestBase::ContextReleaseAndRestore(Request);
      return (unsigned int)_a2;
    }
  }
  v39 = Request->m_Globals;
  if ( v39->FxVerifierOn && v39->FxVerifierIO )
  {
    FxRequestBase::SetVerifierFlags(Request, 128, v24);
  }
  return (unsigned int)_a2;
}
