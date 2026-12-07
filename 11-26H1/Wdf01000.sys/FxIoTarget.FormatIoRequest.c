/*
 * XREFs of ?FormatIoRequest@FxIoTarget@@QEAAJPEAVFxRequestBase@@EPEAUFxRequestBuffer@@PEA_JPEAVFxFileObject@@@Z
 * Callers:
 *     FxIoTargetFormatIo
 *     FxIoTargetSendIo
 *     imp_WdfIoTargetFormatRequestForRead
 * Callees:
 *     ??0FxIoContext@@QEAA@XZ
 *     ?ClearVerifierFlags@FxRequestBase@@QEAAXF@Z
 *     ?FxPoolAllocator@@YAPEAXPEAU_FX_DRIVER_GLOBALS@@PEAUFX_POOL@@UFxPoolTypeOrPoolFlags@@_KKPEAX@Z
 *     ?FxPoolFree@@YAXPEAX@Z
 *     ?GetOrAllocateMdl@FxRequestBuffer@@QEAAJPEAU_FX_DRIVER_GLOBALS@@PEAPEAU_MDL@@1PEAEW4_LOCK_OPERATION@@EPEA_K@Z
 *     ?SetContext@FxRequestBase@@QEAAXPEAUFxRequestContext@@@Z
 *     ?SetVerifierFlags@FxRequestBase@@QEAAXF@Z
 *     _guard_dispatch_icall
 *     memmove
 *     WPP_IFR_SF_
 *     WPP_IFR_SF_D
 *     WPP_IFR_SF_qd
 *     WPP_IFR_SF_qq
 *     WPP_IFR_SF_qqd
 */

__int64 __fastcall FxIoTarget::FormatIoRequest(
        FxIoTarget *this,
        FxRequestBase *Request,
        unsigned __int8 MajorCode,
        FxRequestBuffer *IoBuffer,
        _LARGE_INTEGER *DeviceOffset)
{
  _IRP *m_Irp; // rdi
  FxRequestContext *m_RequestContext; // rcx
  unsigned __int8 v11; // r8
  _FX_DRIVER_GLOBALS *m_Globals; // rax
  int m_TargetStackSize; // r8d
  unsigned int _a3; // esi
  unsigned __int16 v15; // r9
  unsigned __int16 m_ObjectSize; // ax
  const void *_a2; // rbp
  bool v18; // zf
  FxRequestBase *_a1; // rax
  unsigned __int64 v20; // rcx
  _IRP *Irp; // rax
  _IRP *v23; // rdi
  _LARGE_INTEGER v24; // r12
  FxRequestContext *v25; // rdi
  unsigned int v26; // esi
  _FX_DRIVER_GLOBALS *v27; // rcx
  void *v28; // rax
  FX_POOL **v29; // rax
  FxRequestContext *v30; // rax
  unsigned __int8 v31; // r8
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  _WDFMEMORY_OFFSET *Offsets; // rax
  unsigned __int64 BufferOffset; // r13
  int m_TargetIoType; // ecx
  _FX_DRIVER_GLOBALS *v36; // rcx
  void *v37; // rax
  FxRequestBufferType DataType; // ecx
  char *Memory; // rdx
  FxRequestContext_vtbl *v40; // rcx
  _IRP::<unnamed_type_AssociatedIrp> v41; // rdx
  char v42; // al
  _FX_DRIVER_GLOBALS *v43; // rax
  int v44; // ecx
  FxRequestBufferType v45; // ecx
  __int32 v46; // ecx
  _WDFMEMORY_OFFSET *v47; // rsi
  char *v48; // rax
  _WDFMEMORY_OFFSET *v49; // rax
  FxRequestContext *v50; // rcx
  unsigned __int8 v51; // r8
  _FX_DRIVER_GLOBALS *v52; // rax
  signed int v53; // eax
  char *MappedSystemVa; // rcx
  unsigned __int64 BufferLength; // rcx
  __int32 v56; // ecx
  _WDFMEMORY_OFFSET *v57; // rdi
  char *v58; // rax
  char *v59; // rcx
  _IRP::<unnamed_type_AssociatedIrp> v60; // rcx
  _FX_DRIVER_GLOBALS *v61; // rcx
  FxRequestBase *v62; // rax
  unsigned __int64 v63; // rdx
  unsigned __int16 v64; // ax
  const void *v65; // rbp
  __int32 v66; // ecx
  _MDL *v67; // rcx
  _WDFMEMORY_OFFSET *v68; // rax
  IFxMemory *v69; // rcx
  const void *v70; // rcx
  __int32 v71; // ecx
  _MDL *Mdl; // rcx
  _WDFMEMORY_OFFSET *v73; // rax
  IFxMemory *v74; // rcx
  __m128i v75; // [rsp+40h] [rbp-48h] BYREF
  void *retaddr; // [rsp+88h] [rbp+0h]
  char v77; // [rsp+90h] [rbp+8h]
  unsigned __int64 v78; // [rsp+98h] [rbp+10h]

  m_Irp = Request->m_Irp.m_Irp;
  m_RequestContext = Request->m_RequestContext;
  v77 = 0;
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
  m_TargetStackSize = this->m_TargetStackSize;
  if ( this->m_TargetStackSize )
  {
    if ( m_Irp )
    {
      if ( m_Irp->CurrentLocation - 1 >= m_TargetStackSize )
      {
        v24.QuadPart = 0LL;
        goto LABEL_19;
      }
      if ( Request->m_IrpAllocation != 1 )
      {
        _a3 = -1073741616;
        v15 = 13;
LABEL_9:
        m_ObjectSize = this->m_ObjectSize;
        _a2 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
        v18 = m_ObjectSize == 0;
        _a1 = Request;
        if ( v18 )
        {
          _a2 = 0LL;
        }
        v20 = (unsigned __int64)Request ^ 0xFFFFFFFFFFFFFFF8uLL;
        if ( !Request->m_ObjectSize )
        {
          v20 = 0LL;
        }
        if ( v20 )
        {
          _a1 = (FxRequestBase *)v20;
        }
        WPP_IFR_SF_qqd(Request->m_Globals, 2u, 0xEu, v15, WPP_FxRequestBase_cpp_Traceguids, _a1, _a2, _a3);
        return _a3;
      }
    }
    Irp = IoAllocateIrp(m_TargetStackSize, 0);
    if ( !Irp )
    {
      _a3 = -1073741670;
      v15 = 12;
      goto LABEL_9;
    }
    v23 = Request->m_Irp.m_Irp;
    v24.QuadPart = 0LL;
    Request->m_Irp.m_Irp = Irp;
    Request->m_Completed = 0;
    if ( v23 && v23 != Irp && Request->m_IrpAllocation == 1 )
    {
      Request->m_IrpAllocation = 1;
      v61 = Request->m_Globals;
      if ( v61->FxVerboseOn )
      {
        v62 = Request;
        v63 = (unsigned __int64)Request ^ 0xFFFFFFFFFFFFFFF8uLL;
        if ( !Request->m_ObjectSize )
        {
          v63 = 0LL;
        }
        if ( v63 )
        {
          v62 = (FxRequestBase *)v63;
        }
        WPP_IFR_SF_qq(v61, 5u, 0xDu, 0xEu, WPP_FxRequestBase_cpp_Traceguids, v23, v62);
      }
      IoFreeIrp(v23);
    }
    else
    {
      Request->m_IrpAllocation = 1;
    }
LABEL_19:
    v25 = Request->m_RequestContext;
    v26 = 0;
    if ( !v25 || v25->m_RequestType != 1 )
    {
      v27 = this->m_Globals;
      v75.m128i_i64[0] = 0LL;
      v75.m128i_i64[1] = 64LL;
      if ( v27->FxPoolTrackingOn )
      {
        v28 = retaddr;
      }
      else
      {
        v28 = 0LL;
      }
      v29 = FxPoolAllocator(v27, &v27->FxPoolFrameworks, &v75, 0xB0uLL, v27->Tag, v28);
      if ( !v29 || (FxIoContext::FxIoContext((FxIoContext *)v29), (v25 = v30) == 0LL) )
      {
        WPP_IFR_SF_(this->m_Globals, 2u, 0xEu, 0xAu, WPP_FxIoTargetKm_cpp_Traceguids);
        return 3221225626LL;
      }
      FxRequestBase::SetContext(Request, v30);
    }
    v25->StoreAndReferenceMemory(v25, IoBuffer);
    CurrentStackLocation = Request->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation;
    *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = 0LL;
    *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = 0LL;
    *(_OWORD *)(&CurrentStackLocation[-1].Parameters.SetQuota + 6) = 0LL;
    CurrentStackLocation[-1].FileObject = 0LL;
    if ( !Request->m_IrpAllocation )
    {
      Request->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation[-1].Flags = Request->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation->Flags;
      Request->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation[-1].FileObject = Request->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation->FileObject;
    }
    if ( !this->m_InStack )
    {
      Request->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation[-1].FileObject = this->m_TargetFileObject;
    }
    Request->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation[-1].MajorFunction = MajorCode;
    *((_BYTE *)&v25[1].m_CompletionParams.Parameters.Usb + 35) = MajorCode;
    if ( IoBuffer->DataType != FxRequestBufferMdl )
    {
      if ( IoBuffer->DataType == FxRequestBufferMemory )
      {
        Offsets = IoBuffer->u.Memory.Offsets;
        if ( !Offsets )
        {
LABEL_33:
          LODWORD(BufferOffset) = IoBuffer->u.Memory.Memory->GetBufferSize(IoBuffer->u.Memory.Memory);
          goto LABEL_34;
        }
        BufferOffset = Offsets->BufferOffset;
        if ( !Offsets->BufferOffset )
        {
          if ( !Offsets->BufferLength )
          {
            goto LABEL_33;
          }
          BufferLength = Offsets->BufferLength;
          goto LABEL_90;
        }
        BufferLength = Offsets->BufferLength;
        if ( BufferLength )
        {
LABEL_90:
          LODWORD(BufferOffset) = BufferLength;
          goto LABEL_34;
        }
        LODWORD(BufferOffset) = IoBuffer->u.Memory.Memory->GetBufferSize(IoBuffer->u.Memory.Memory) - BufferOffset;
LABEL_34:
        *((_BYTE *)&v25[1].m_CompletionParams.Parameters.Usb + 34) = 1;
        *(_QWORD *)&v25[1].m_CompletionParams.Size = Request->m_Irp.m_Irp->AssociatedIrp.MasterIrp;
        v25[1].m_CompletionParams.IoStatus.Pointer = Request->m_Irp.m_Irp->UserBuffer;
        v25[1].m_CompletionParams.Parameters.Others.Argument1.Value = (unsigned __int64)Request->m_Irp.m_Irp->MdlAddress;
        *((_DWORD *)&v25[1].m_CompletionParams.Parameters.Usb + 2) = Request->m_Irp.m_Irp->Flags;
        m_TargetIoType = this->m_TargetIoType;
        if ( m_TargetIoType == 2 )
        {
          Request->m_Irp.m_Irp->UserBuffer = 0LL;
          if ( !(_DWORD)BufferOffset )
          {
            Request->m_Irp.m_Irp->AssociatedIrp.MasterIrp = 0LL;
            goto LABEL_52;
          }
          if ( v25[1].m_CompletionParams.Parameters.Write.Offset >= (unsigned int)BufferOffset
            && (v60.MasterIrp = (_IRP *)v25[1].__vftable) != 0LL )
          {
            Request->m_Irp.m_Irp->AssociatedIrp = v60;
          }
          else
          {
            v36 = this->m_Globals;
            v75.m128i_i64[0] = 0LL;
            v75.m128i_i64[1] = 64LL;
            if ( v36->FxPoolTrackingOn )
            {
              v37 = retaddr;
            }
            else
            {
              v37 = 0LL;
            }
            Request->m_Irp.m_Irp->AssociatedIrp.MasterIrp = (_IRP *)FxPoolAllocator(
                                                                      v36,
                                                                      &v36->FxPoolFrameworks,
                                                                      &v75,
                                                                      (unsigned int)BufferOffset,
                                                                      v36->Tag,
                                                                      v37);
            if ( !Request->m_Irp.m_Irp->AssociatedIrp.MasterIrp )
            {
              WPP_IFR_SF_(this->m_Globals, 2u, 0xEu, 0xBu, WPP_FxIoTargetKm_cpp_Traceguids);
              v26 = -1073741670;
              goto LABEL_74;
            }
            v77 = 1;
          }
          DataType = IoBuffer->DataType;
          if ( IoBuffer->DataType == FxRequestBufferBuffer )
          {
            Memory = (char *)IoBuffer->u.Memory.Memory;
            goto LABEL_47;
          }
          if ( DataType == FxRequestBufferUnspecified )
          {
            Memory = 0LL;
LABEL_47:
            v26 = 0;
            if ( MajorCode == 4 )
            {
              if ( Memory )
              {
                memmove(Request->m_Irp.m_Irp->AssociatedIrp.MasterIrp, Memory, (unsigned int)BufferOffset);
              }
            }
            else
            {
              Request->m_Irp.m_Irp->UserBuffer = Memory;
            }
            if ( !v77 )
            {
              *((_BYTE *)&v25[1].m_CompletionParams.Parameters.Usb + 32) = MajorCode == 3;
              v42 = 0;
              goto LABEL_53;
            }
            v40 = v25[1].__vftable;
            v41.MasterIrp = (_IRP *)Request->m_Irp.m_Irp->AssociatedIrp;
            v25[1].m_CompletionParams.Parameters.Write.Offset = (unsigned int)BufferOffset;
            *((_BYTE *)&v25[1].m_CompletionParams.Parameters.Usb + 32) = MajorCode == 3;
            v25[1].__vftable = (FxRequestContext_vtbl *)v41.MasterIrp;
            if ( v40 )
            {
              FxPoolFree(v40);
            }
LABEL_52:
            v42 = 0;
LABEL_53:
            if ( (v26 & 0x80000000) == 0 )
            {
LABEL_54:
              Request->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation[-1].Parameters.Read.Length = BufferOffset;
              if ( DeviceOffset )
              {
                v24 = *DeviceOffset;
              }
              Request->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation[-1].Parameters.Read.ByteOffset = v24;
              v43 = Request->m_Globals;
              if ( v43->FxVerifierOn && v43->FxVerifierIO )
              {
                FxRequestBase::SetVerifierFlags(Request, 128, v31);
              }
              return v26;
            }
            if ( v42 )
            {
              FxPoolFree(&Request->m_Irp.m_Irp->AssociatedIrp.MasterIrp->Type);
              Request->m_Irp.m_Irp->AssociatedIrp.MasterIrp = 0LL;
            }
LABEL_74:
            v50 = Request->m_RequestContext;
            if ( v50 )
            {
              if ( Request->m_Irp.m_Irp )
              {
                v50->ReleaseAndRestore(v50, Request);
                v52 = Request->m_Globals;
                if ( v52->FxVerifierOn )
                {
                  if ( v52->FxVerifierIO )
                  {
                    FxRequestBase::ClearVerifierFlags(Request, 128, v51);
                  }
                }
              }
            }
            return v26;
          }
          v46 = DataType - 1;
          if ( !v46 )
          {
            v47 = IoBuffer->u.Memory.Offsets;
            v48 = (char *)IoBuffer->u.Memory.Memory->GetBuffer(IoBuffer->u.Memory.Memory);
            if ( v47 )
            {
              Memory = &v48[v47->BufferOffset];
            }
            else
            {
              Memory = v48;
            }
            goto LABEL_47;
          }
          v71 = v46 - 1;
          if ( v71 )
          {
            if ( v71 != 2 )
            {
              v26 = -1073741811;
LABEL_155:
              WPP_IFR_SF_D(this->m_Globals, 2u, 0xEu, 0xCu, WPP_FxIoTargetKm_cpp_Traceguids, v26);
              v42 = v77;
              goto LABEL_53;
            }
            Mdl = IoBuffer->u.RefMdl.Mdl;
            if ( (Mdl->MdlFlags & 5) != 0 )
            {
              Memory = (char *)Mdl->MappedSystemVa;
            }
            else
            {
              Memory = (char *)MmMapLockedPagesSpecifyCache(
                                 Mdl,
                                 0,
                                 MmCached,
                                 0LL,
                                 0,
                                 ExDefaultMdlProtection | 0x40000010);
            }
            if ( Memory )
            {
              v73 = IoBuffer->u.Memory.Offsets;
              if ( v73 )
              {
                Memory += v73->BufferOffset;
              }
              goto LABEL_47;
            }
          }
          else
          {
            v74 = IoBuffer->u.Memory.Memory;
            if ( (BYTE2(v74[1].__vftable) & 5) != 0 )
            {
              Memory = (char *)v74[3].__vftable;
            }
            else
            {
              Memory = (char *)MmMapLockedPagesSpecifyCache(
                                 (PMDL)v74,
                                 0,
                                 MmCached,
                                 0LL,
                                 0,
                                 ExDefaultMdlProtection | 0x40000010);
            }
            if ( Memory )
            {
              goto LABEL_47;
            }
          }
          v26 = -1073741670;
          goto LABEL_155;
        }
        if ( this->m_TargetIoType )
        {
          v44 = m_TargetIoType - 1;
          if ( !v44 )
          {
            v45 = IoBuffer->DataType;
            if ( IoBuffer->DataType == FxRequestBufferBuffer )
            {
              MappedSystemVa = (char *)IoBuffer->u.Memory.Memory;
            }
            else
            {
              if ( v45 == FxRequestBufferUnspecified )
              {
                v26 = 0;
                Request->m_Irp.m_Irp->UserBuffer = 0LL;
                goto LABEL_52;
              }
              v56 = v45 - 1;
              if ( !v56 )
              {
                v57 = IoBuffer->u.Memory.Offsets;
                v58 = (char *)IoBuffer->u.Memory.Memory->GetBuffer(IoBuffer->u.Memory.Memory);
                if ( v57 )
                {
                  v26 = 0;
                  v59 = &v58[v57->BufferOffset];
                }
                else
                {
                  v59 = v58;
                  v26 = 0;
                }
                Request->m_Irp.m_Irp->UserBuffer = v59;
                goto LABEL_52;
              }
              v66 = v56 - 1;
              if ( v66 )
              {
                if ( v66 != 2 )
                {
                  v26 = -1073741811;
LABEL_137:
                  WPP_IFR_SF_D(this->m_Globals, 2u, 0xEu, 0xEu, WPP_FxIoTargetKm_cpp_Traceguids, v26);
                  goto LABEL_52;
                }
                v67 = IoBuffer->u.RefMdl.Mdl;
                if ( (v67->MdlFlags & 5) != 0 )
                {
                  MappedSystemVa = (char *)v67->MappedSystemVa;
                }
                else
                {
                  MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(
                                             v67,
                                             0,
                                             MmCached,
                                             0LL,
                                             0,
                                             ExDefaultMdlProtection | 0x40000010);
                }
                if ( MappedSystemVa )
                {
                  v68 = IoBuffer->u.Memory.Offsets;
                  if ( v68 )
                  {
                    MappedSystemVa += v68->BufferOffset;
                  }
                  goto LABEL_86;
                }
LABEL_136:
                v26 = -1073741670;
                goto LABEL_137;
              }
              v69 = IoBuffer->u.Memory.Memory;
              if ( (BYTE2(v69[1].__vftable) & 5) != 0 )
              {
                MappedSystemVa = (char *)v69[3].__vftable;
              }
              else
              {
                MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(
                                           (PMDL)v69,
                                           0,
                                           MmCached,
                                           0LL,
                                           0,
                                           ExDefaultMdlProtection | 0x40000010);
              }
              if ( !MappedSystemVa )
              {
                goto LABEL_136;
              }
            }
LABEL_86:
            v26 = 0;
            Request->m_Irp.m_Irp->UserBuffer = MappedSystemVa;
            goto LABEL_52;
          }
          if ( v44 == 2 )
          {
            v53 = FxRequestBuffer::GetOrAllocateMdl(
                    IoBuffer,
                    this->m_Globals,
                    &Request->m_Irp.m_Irp->MdlAddress,
                    (_MDL **)&v25[1].m_CompletionParams.IoStatus.Information,
                    (unsigned __int8 *)&v25[1].m_CompletionParams.Parameters.Usb + 33,
                    (_LOCK_OPERATION)(MajorCode == 3),
                    v25[1].m_CompletionParams.IoStatus.Information != 0,
                    &v25[1].m_CompletionParams.Parameters.Others.Argument4.Value);
            v26 = v53;
            if ( v53 >= 0 )
            {
              goto LABEL_54;
            }
            WPP_IFR_SF_D(this->m_Globals, 2u, 0xEu, 0xDu, WPP_FxIoTargetKm_cpp_Traceguids, v53);
            goto LABEL_74;
          }
        }
        v26 = -1073741436;
        v70 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
        if ( !this->m_ObjectSize )
        {
          v70 = 0LL;
        }
        WPP_IFR_SF_qd(this->m_Globals, 2u, 0xEu, 0xFu, WPP_FxIoTargetKm_cpp_Traceguids, v70, -1073741436);
        goto LABEL_74;
      }
      if ( IoBuffer->DataType != FxRequestBufferBuffer )
      {
        if ( IoBuffer->DataType == FxRequestBufferReferencedMdl )
        {
          v49 = IoBuffer->u.Memory.Offsets;
          if ( !v49 )
          {
            goto LABEL_33;
          }
          if ( v49->BufferOffset )
          {
            BufferOffset = v49->BufferLength;
            if ( !BufferOffset )
            {
              v78 = v49->BufferOffset;
              LODWORD(BufferOffset) = IoBuffer->u.Memory.Memory->GetBufferSize(IoBuffer->u.Memory.Memory) - v78;
            }
          }
          else
          {
            if ( !v49->BufferLength )
            {
              goto LABEL_33;
            }
            BufferOffset = v49->BufferLength;
          }
        }
        else
        {
          LODWORD(BufferOffset) = 0;
        }
        goto LABEL_34;
      }
    }
    LODWORD(BufferOffset) = IoBuffer->u.Mdl.Length;
    goto LABEL_34;
  }
  v64 = this->m_ObjectSize;
  v65 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
  if ( !v64 )
  {
    v65 = 0LL;
  }
  WPP_IFR_SF_qd(Request->m_Globals, 2u, 0xEu, 0xBu, WPP_FxRequestBase_cpp_Traceguids, v65, -1073741436);
  return 3221225860LL;
}
