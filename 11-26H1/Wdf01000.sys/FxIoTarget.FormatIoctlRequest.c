/*
 * XREFs of ?FormatIoctlRequest@FxIoTarget@@QEAAJPEAVFxRequestBase@@KEPEAUFxRequestBuffer@@1PEAVFxFileObject@@@Z
 * Callers:
 *     ?FormatCycleRequest@FxUsbDevice@@QEAAJPEAVFxRequestBase@@@Z
 *     ?Reset@FxUsbDevice@@QEAAJXZ
 *     FxIoTargetFormatIoctl
 *     FxIoTargetSendIoctl
 * Callees:
 *     ??0FxIoContext@@QEAA@XZ
 *     ?ClearVerifierFlags@FxRequestBase@@QEAAXF@Z
 *     ?ContextReleaseAndRestore@FxRequestBase@@QEAAXXZ
 *     ?FxPoolAllocator@@YAPEAXPEAU_FX_DRIVER_GLOBALS@@PEAUFX_POOL@@UFxPoolTypeOrPoolFlags@@_KKPEAX@Z
 *     ?FxPoolFree@@YAXPEAX@Z
 *     ?GetBuffer@FxRequestBuffer@@QEAAJPEAPEAX@Z
 *     ?GetOrAllocateMdl@FxRequestBuffer@@QEAAJPEAU_FX_DRIVER_GLOBALS@@PEAPEAU_MDL@@1PEAEW4_LOCK_OPERATION@@EPEA_K@Z
 *     ?SetVerifierFlags@FxRequestBase@@QEAAXF@Z
 *     _guard_dispatch_icall
 *     memmove
 *     WPP_IFR_SF_
 *     WPP_IFR_SF_D
 *     WPP_IFR_SF_qd
 *     WPP_IFR_SF_qq
 *     WPP_IFR_SF_qqd
 */

__int64 __fastcall FxIoTarget::FormatIoctlRequest(
        FxIoTarget *this,
        FxRequestBase *Request,
        unsigned int Ioctl,
        unsigned __int8 Internal,
        FxRequestBuffer *InputBuffer,
        FxRequestBuffer *OutputBuffer,
        FxFileObject *Request_0)
{
  _IRP *m_Irp; // rdi
  _LOCK_OPERATION v8; // ebp
  FxRequestContext *m_RequestContext; // rcx
  unsigned __int8 v13; // r8
  _FX_DRIVER_GLOBALS *m_Globals; // rax
  int m_TargetStackSize; // r8d
  unsigned int _a3; // esi
  unsigned __int16 v17; // r9
  unsigned __int16 m_ObjectSize; // ax
  const void *_a2; // r13
  bool v20; // zf
  FxRequestBase *_a1; // rax
  unsigned __int64 v22; // rcx
  _IRP *Irp; // rax
  _IRP *v25; // rdi
  FxRequestContext *v26; // rdi
  unsigned int v27; // esi
  _FX_DRIVER_GLOBALS *v28; // rcx
  void *v29; // rax
  FX_POOL **v30; // rax
  FxRequestContext *v31; // rax
  FxRequestContext *v32; // rcx
  FxRequestBuffer *v33; // r15
  FxRequestBuffer *v34; // rdx
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  FxRequestBuffer *v36; // r14
  IFxMemory *Memory; // rax
  unsigned __int8 v38; // dl
  _WDFMEMORY_OFFSET *Offsets; // rax
  _WDFMEMORY_OFFSET *v40; // rax
  __int64 v41; // r12
  unsigned __int8 v42; // r8
  unsigned int v43; // eax
  unsigned __int64 v44; // r9
  _FX_DRIVER_GLOBALS *v45; // rcx
  void *v46; // rax
  FxRequestBufferType DataType; // ecx
  __int32 v48; // ecx
  _WDFMEMORY_OFFSET *v49; // rsi
  __int64 v50; // rax
  char *MappedSystemVa; // rdx
  FxRequestBufferType v52; // ecx
  char *v53; // rdx
  FxRequestContext_vtbl *v54; // rcx
  _IRP::<unnamed_type_AssociatedIrp> v55; // rdx
  char v56; // al
  _FX_DRIVER_GLOBALS *v57; // rax
  __int64 v58; // r8
  FxRequestBufferType v59; // ecx
  _IRP::<unnamed_type_AssociatedIrp> v60; // rdx
  __int32 v61; // ecx
  _WDFMEMORY_OFFSET *v62; // rsi
  __int64 v63; // rax
  unsigned __int64 v64; // r12
  unsigned __int64 BufferLength; // rcx
  __int64 *v66; // rax
  _IRP::<unnamed_type_AssociatedIrp> v67; // rcx
  signed int Buffer; // eax
  unsigned __int16 v69; // r9
  __int32 v70; // ecx
  _WDFMEMORY_OFFSET *v71; // rsi
  __int64 v72; // rax
  unsigned __int64 BufferOffset; // r12
  unsigned __int64 v74; // rcx
  _FX_DRIVER_GLOBALS *v75; // rcx
  FxRequestBase *v76; // rax
  unsigned __int64 v77; // rdx
  unsigned __int16 v78; // ax
  const void *v79; // r13
  int v80; // eax
  __int32 v81; // ecx
  _MDL *v82; // rcx
  PVOID v83; // rax
  _WDFMEMORY_OFFSET *v84; // rcx
  IFxMemory *v85; // rcx
  PVOID v86; // rax
  __int32 v87; // ecx
  _MDL *Mdl; // rcx
  _WDFMEMORY_OFFSET *v89; // rax
  IFxMemory *v90; // rcx
  unsigned int v91; // eax
  unsigned __int16 v92; // r9
  __int32 v93; // ecx
  _MDL *v94; // rcx
  _WDFMEMORY_OFFSET *v95; // rcx
  IFxMemory *v96; // rcx
  __m128i v97; // [rsp+40h] [rbp-48h] BYREF
  void *retaddr; // [rsp+88h] [rbp+0h]
  char v99; // [rsp+90h] [rbp+8h]
  void *pBuffer; // [rsp+98h] [rbp+10h] BYREF
  unsigned int v101; // [rsp+A0h] [rbp+18h]

  v101 = Ioctl;
  m_Irp = Request->m_Irp.m_Irp;
  v8 = IoReadAccess;
  pBuffer = 0LL;
  m_RequestContext = Request->m_RequestContext;
  v99 = 0;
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
          FxRequestBase::ClearVerifierFlags(Request, 128, v13);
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
        goto LABEL_19;
      }
      if ( Request->m_IrpAllocation != 1 )
      {
        _a3 = -1073741616;
        v17 = 13;
LABEL_9:
        m_ObjectSize = this->m_ObjectSize;
        _a2 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
        v20 = m_ObjectSize == 0;
        _a1 = Request;
        if ( v20 )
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
        WPP_IFR_SF_qqd(Request->m_Globals, 2u, 0xEu, v17, WPP_FxRequestBase_cpp_Traceguids, _a1, _a2, _a3);
        return _a3;
      }
    }
    Irp = IoAllocateIrp(m_TargetStackSize, 0);
    if ( !Irp )
    {
      _a3 = -1073741670;
      v17 = 12;
      goto LABEL_9;
    }
    v25 = Request->m_Irp.m_Irp;
    Request->m_Irp.m_Irp = Irp;
    Request->m_Completed = 0;
    if ( v25 && v25 != Irp && Request->m_IrpAllocation == 1 )
    {
      Request->m_IrpAllocation = 1;
      v75 = Request->m_Globals;
      if ( v75->FxVerboseOn )
      {
        v76 = Request;
        v77 = (unsigned __int64)Request ^ 0xFFFFFFFFFFFFFFF8uLL;
        if ( !Request->m_ObjectSize )
        {
          v77 = 0LL;
        }
        if ( v77 )
        {
          v76 = (FxRequestBase *)v77;
        }
        WPP_IFR_SF_qq(v75, 5u, 0xDu, 0xEu, WPP_FxRequestBase_cpp_Traceguids, v25, v76);
      }
      IoFreeIrp(v25);
    }
    else
    {
      Request->m_IrpAllocation = 1;
    }
LABEL_19:
    v26 = Request->m_RequestContext;
    v27 = 0;
    if ( !v26 || v26->m_RequestType != 1 )
    {
      v28 = this->m_Globals;
      v97.m128i_i64[0] = 0LL;
      v97.m128i_i64[1] = 64LL;
      if ( v28->FxPoolTrackingOn )
      {
        v29 = retaddr;
      }
      else
      {
        v29 = 0LL;
      }
      v30 = FxPoolAllocator(v28, &v28->FxPoolFrameworks, &v97, 0xB0uLL, v28->Tag, v29);
      if ( !v30 || (FxIoContext::FxIoContext((FxIoContext *)v30), (v26 = v31) == 0LL) )
      {
        WPP_IFR_SF_(this->m_Globals, 2u, 0xEu, 0x10u, WPP_FxIoTargetKm_cpp_Traceguids);
        return 3221225626LL;
      }
      v32 = Request->m_RequestContext;
      if ( v32 != v31 )
      {
        if ( v32 )
        {
          ((void (__fastcall *)(FxRequestContext *, __int64))v32->~FxRequestContext)(v32, 1LL);
        }
        Request->m_RequestContext = v26;
      }
    }
    *((_BYTE *)&v26[1].m_CompletionParams.Parameters.Usb + 34) = 1;
    v33 = InputBuffer;
    v34 = InputBuffer;
    *(_QWORD *)&v26[1].m_CompletionParams.Size = Request->m_Irp.m_Irp->AssociatedIrp.MasterIrp;
    v26[1].m_CompletionParams.IoStatus.Pointer = Request->m_Irp.m_Irp->UserBuffer;
    v26[1].m_CompletionParams.Parameters.Others.Argument1.Value = (unsigned __int64)Request->m_Irp.m_Irp->MdlAddress;
    *((_DWORD *)&v26[1].m_CompletionParams.Parameters.Usb + 2) = Request->m_Irp.m_Irp->Flags;
    CurrentStackLocation = Request->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation;
    *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = 0LL;
    *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = 0LL;
    *(_OWORD *)(&CurrentStackLocation[-1].Parameters.SetQuota + 6) = 0LL;
    CurrentStackLocation[-1].FileObject = 0LL;
    v26->StoreAndReferenceMemory(v26, v34);
    v36 = OutputBuffer;
    if ( OutputBuffer->DataType == FxRequestBufferMemory )
    {
      v58 = 130LL;
    }
    else
    {
      if ( OutputBuffer->DataType != FxRequestBufferReferencedMdl )
      {
        Memory = 0LL;
        goto LABEL_32;
      }
      v58 = 135LL;
    }
    OutputBuffer->u.Memory.Memory->AddRef(
      OutputBuffer->u.Memory.Memory,
      v26,
      v58,
      "minkernel\\wdf\\framework\\shared\\core\\fxrequestcontext.cpp");
    Memory = v36->u.Memory.Memory;
LABEL_32:
    v26[1].m_CompletionParams.Parameters.Ioctl.Output.Length = (unsigned __int64)Memory;
    v38 = (Internal != 0) + 14;
    Request->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation[-1].MajorFunction = v38;
    *((_BYTE *)&v26[1].m_CompletionParams.Parameters.Usb + 35) = v38;
    if ( !Request->m_IrpAllocation )
    {
      Request->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation[-1].Flags = Request->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation->Flags;
      Request->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation[-1].FileObject = Request->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation->FileObject;
    }
    if ( !this->m_InStack )
    {
      Request->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation[-1].FileObject = this->m_TargetFileObject;
    }
    if ( v33->DataType != FxRequestBufferMdl )
    {
      if ( v33->DataType == FxRequestBufferMemory )
      {
        Offsets = v33->u.Memory.Offsets;
        if ( !Offsets )
        {
LABEL_39:
          LODWORD(Request_0) = v33->u.Memory.Memory->GetBufferSize(v33->u.Memory.Memory);
          goto LABEL_40;
        }
        if ( Offsets->BufferOffset )
        {
          BufferLength = Offsets->BufferLength;
          if ( !BufferLength )
          {
            BufferOffset = Offsets->BufferOffset;
            LODWORD(Request_0) = v33->u.Memory.Memory->GetBufferSize(v33->u.Memory.Memory) - BufferOffset;
            goto LABEL_40;
          }
          goto LABEL_90;
        }
        goto LABEL_88;
      }
      if ( v33->DataType != FxRequestBufferBuffer )
      {
        if ( v33->DataType != FxRequestBufferReferencedMdl )
        {
          LODWORD(Request_0) = 0;
          goto LABEL_40;
        }
        Offsets = v33->u.Memory.Offsets;
        if ( !Offsets )
        {
          goto LABEL_39;
        }
        if ( Offsets->BufferOffset )
        {
          BufferLength = Offsets->BufferLength;
          if ( !BufferLength )
          {
            v64 = Offsets->BufferOffset;
            Request_0 = (FxFileObject *)((unsigned int)v33->u.Memory.Memory->GetBufferSize(v33->u.Memory.Memory)
                                       - (unsigned int)v64);
LABEL_40:
            if ( v36->DataType != FxRequestBufferMdl )
            {
              if ( v36->DataType == FxRequestBufferMemory )
              {
                v40 = v36->u.Memory.Offsets;
                if ( !v40 )
                {
LABEL_43:
                  LODWORD(v41) = v36->u.Memory.Memory->GetBufferSize(v36->u.Memory.Memory);
                  goto LABEL_44;
                }
                v41 = v40->BufferOffset;
                if ( !v40->BufferOffset )
                {
                  if ( !v40->BufferLength )
                  {
                    goto LABEL_43;
                  }
                  v74 = v40->BufferLength;
                  goto LABEL_119;
                }
                v74 = v40->BufferLength;
                if ( v74 )
                {
LABEL_119:
                  LODWORD(v41) = v74;
                  goto LABEL_44;
                }
                LODWORD(v41) = v36->u.Memory.Memory->GetBufferSize(v36->u.Memory.Memory) - v41;
LABEL_44:
                v42 = v101;
                Request->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = v101;
                Request->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation[-1].Parameters.Create.Options = (unsigned int)Request_0;
                Request->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation[-1].Parameters.Read.Length = v41;
                if ( (v42 & 3) == 0 )
                {
                  v43 = (unsigned int)Request_0;
                  if ( (_DWORD)Request_0 )
                  {
                    if ( (unsigned int)Request_0 > (unsigned int)v41 )
                    {
LABEL_48:
                      v44 = v43;
                      LODWORD(pBuffer) = v43;
                      if ( v26[1].m_CompletionParams.Parameters.Write.Offset >= v43
                        && (v67.MasterIrp = (_IRP *)v26[1].__vftable) != 0LL )
                      {
                        Request->m_Irp.m_Irp->AssociatedIrp = v67;
                      }
                      else
                      {
                        v45 = this->m_Globals;
                        v97.m128i_i64[0] = 0LL;
                        v97.m128i_i64[1] = 64LL;
                        if ( v45->FxPoolTrackingOn )
                        {
                          v46 = retaddr;
                        }
                        else
                        {
                          v46 = 0LL;
                        }
                        Request->m_Irp.m_Irp->AssociatedIrp.MasterIrp = (_IRP *)FxPoolAllocator(
                                                                                  v45,
                                                                                  &v45->FxPoolFrameworks,
                                                                                  &v97,
                                                                                  v44,
                                                                                  v45->Tag,
                                                                                  v46);
                        if ( !Request->m_Irp.m_Irp->AssociatedIrp.MasterIrp )
                        {
                          WPP_IFR_SF_(this->m_Globals, 2u, 0xEu, 0x11u, WPP_FxIoTargetKm_cpp_Traceguids);
                          v27 = -1073741670;
                          goto LABEL_128;
                        }
                        v99 = 1;
                      }
                      DataType = v33->DataType;
                      if ( v33->DataType == FxRequestBufferBuffer )
                      {
                        MappedSystemVa = (char *)v33->u.Memory.Memory;
                        goto LABEL_59;
                      }
                      if ( DataType == FxRequestBufferUnspecified )
                      {
                        goto LABEL_61;
                      }
                      v48 = DataType - 1;
                      if ( !v48 )
                      {
                        v49 = v33->u.Memory.Offsets;
                        v50 = (__int64)v33->u.Memory.Memory->GetBuffer(v33->u.Memory.Memory);
                        if ( v49 )
                        {
                          MappedSystemVa = (char *)(v50 + v49->BufferOffset);
                        }
                        else
                        {
                          MappedSystemVa = (char *)v50;
                        }
                        goto LABEL_59;
                      }
                      v87 = v48 - 1;
                      if ( v87 )
                      {
                        if ( v87 != 2 )
                        {
                          v27 = -1073741811;
LABEL_186:
                          v91 = v27;
                          v92 = 18;
LABEL_189:
                          WPP_IFR_SF_D(this->m_Globals, 2u, 0xEu, v92, WPP_FxIoTargetKm_cpp_Traceguids, v91);
                          goto LABEL_123;
                        }
                        Mdl = v33->u.RefMdl.Mdl;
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
                        if ( MappedSystemVa )
                        {
                          v89 = v33->u.Memory.Offsets;
                          if ( v89 )
                          {
                            MappedSystemVa += v89->BufferOffset;
                          }
LABEL_59:
                          if ( !MappedSystemVa )
                          {
                            goto LABEL_61;
                          }
                          goto LABEL_60;
                        }
                      }
                      else
                      {
                        v90 = v33->u.Memory.Memory;
                        if ( (BYTE2(v90[1].__vftable) & 5) != 0 )
                        {
                          MappedSystemVa = (char *)v90[3].__vftable;
                        }
                        else
                        {
                          MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(
                                                     (PMDL)v90,
                                                     0,
                                                     MmCached,
                                                     0LL,
                                                     0,
                                                     ExDefaultMdlProtection | 0x40000010);
                        }
                        if ( MappedSystemVa )
                        {
LABEL_60:
                          memmove(
                            Request->m_Irp.m_Irp->AssociatedIrp.MasterIrp,
                            MappedSystemVa,
                            (unsigned int)Request_0);
LABEL_61:
                          v52 = v36->DataType;
                          if ( v36->DataType == FxRequestBufferBuffer )
                          {
                            v53 = (char *)v36->u.Memory.Memory;
                            goto LABEL_65;
                          }
                          if ( v52 == FxRequestBufferUnspecified )
                          {
                            v53 = 0LL;
LABEL_65:
                            v27 = 0;
                            Request->m_Irp.m_Irp->UserBuffer = v53;
                            if ( v99 )
                            {
                              v54 = v26[1].__vftable;
                              v55.MasterIrp = (_IRP *)Request->m_Irp.m_Irp->AssociatedIrp;
                              v26[1].m_CompletionParams.Parameters.Write.Offset = (unsigned int)pBuffer;
                              *((_BYTE *)&v26[1].m_CompletionParams.Parameters.Usb + 32) = (_DWORD)v41 != 0;
                              v26[1].__vftable = (FxRequestContext_vtbl *)v55.MasterIrp;
                              if ( v54 )
                              {
                                FxPoolFree(v54);
                              }
                              goto LABEL_68;
                            }
                            *((_BYTE *)&v26[1].m_CompletionParams.Parameters.Usb + 32) = (_DWORD)v41 != 0;
LABEL_123:
                            v56 = v99;
                            goto LABEL_69;
                          }
                          v61 = v52 - 1;
                          if ( !v61 )
                          {
                            v62 = v36->u.Memory.Offsets;
                            v63 = (__int64)v36->u.Memory.Memory->GetBuffer(v36->u.Memory.Memory);
                            if ( v62 )
                            {
                              v53 = (char *)(v63 + v62->BufferOffset);
                            }
                            else
                            {
                              v53 = (char *)v63;
                            }
                            goto LABEL_65;
                          }
                          v93 = v61 - 1;
                          if ( v93 )
                          {
                            if ( v93 != 2 )
                            {
                              v27 = -1073741811;
                              goto LABEL_188;
                            }
                            v94 = v36->u.RefMdl.Mdl;
                            if ( (v94->MdlFlags & 5) != 0 )
                            {
                              v53 = (char *)v94->MappedSystemVa;
                            }
                            else
                            {
                              v53 = (char *)MmMapLockedPagesSpecifyCache(
                                              v94,
                                              0,
                                              MmCached,
                                              0LL,
                                              0,
                                              ExDefaultMdlProtection | 0x40000010);
                            }
                            if ( v53 )
                            {
                              v95 = v36->u.Memory.Offsets;
                              if ( v95 )
                              {
                                v53 += v95->BufferOffset;
                              }
                              goto LABEL_65;
                            }
                          }
                          else
                          {
                            v96 = v36->u.Memory.Memory;
                            if ( (BYTE2(v96[1].__vftable) & 5) != 0 )
                            {
                              v53 = (char *)v96[3].__vftable;
                            }
                            else
                            {
                              v53 = (char *)MmMapLockedPagesSpecifyCache(
                                              (PMDL)v96,
                                              0,
                                              MmCached,
                                              0LL,
                                              0,
                                              ExDefaultMdlProtection | 0x40000010);
                            }
                            if ( v53 )
                            {
                              goto LABEL_65;
                            }
                          }
                          v27 = -1073741670;
LABEL_188:
                          v91 = v27;
                          v92 = 19;
                          goto LABEL_189;
                        }
                      }
                      v27 = -1073741670;
                      goto LABEL_186;
                    }
LABEL_47:
                    v43 = v41;
                    goto LABEL_48;
                  }
                  if ( (_DWORD)v41 )
                  {
                    goto LABEL_47;
                  }
                  Request->m_Irp.m_Irp->UserBuffer = 0LL;
                  Request->m_Irp.m_Irp->AssociatedIrp.MasterIrp = 0LL;
LABEL_68:
                  v56 = 0;
LABEL_69:
                  if ( (v27 & 0x80000000) == 0 )
                  {
LABEL_70:
                    v57 = Request->m_Globals;
                    if ( v57->FxVerifierOn && v57->FxVerifierIO )
                    {
                      FxRequestBase::SetVerifierFlags(Request, 128, v42);
                    }
                    return v27;
                  }
                  if ( v56 )
                  {
                    FxPoolFree(&Request->m_Irp.m_Irp->AssociatedIrp.MasterIrp->Type);
                    Request->m_Irp.m_Irp->AssociatedIrp.MasterIrp = 0LL;
                  }
LABEL_128:
                  FxRequestBase::ContextReleaseAndRestore(Request);
                  return v27;
                }
                if ( (v42 & 3) != 1 && (v42 & 3) != 2 )
                {
                  if ( (v42 & 3) != 3 )
                  {
                    goto LABEL_68;
                  }
                  Buffer = FxRequestBuffer::GetBuffer(v36, (IFxMemory **)&pBuffer);
                  v27 = Buffer;
                  if ( Buffer < 0 )
                  {
                    v69 = 22;
                  }
                  else
                  {
                    Request->m_Irp.m_Irp->UserBuffer = pBuffer;
                    Buffer = FxRequestBuffer::GetBuffer(v33, (IFxMemory **)&pBuffer);
                    v27 = Buffer;
                    if ( Buffer >= 0 )
                    {
                      Request->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation[-1].Parameters.CreatePipe.Parameters = (_NAMED_PIPE_CREATE_PARAMETERS *)pBuffer;
                      goto LABEL_70;
                    }
                    v69 = 23;
                  }
LABEL_127:
                  WPP_IFR_SF_D(this->m_Globals, 2u, 0xEu, v69, WPP_FxIoTargetKm_cpp_Traceguids, Buffer);
                  goto LABEL_128;
                }
                v59 = v33->DataType;
                if ( v33->DataType == FxRequestBufferBuffer )
                {
                  v60.MasterIrp = (_IRP *)v33->u.Memory.Memory;
                  goto LABEL_101;
                }
                if ( v59 == FxRequestBufferUnspecified )
                {
                  v60.MasterIrp = 0LL;
LABEL_101:
                  Request->m_Irp.m_Irp->AssociatedIrp = v60;
                  LOBYTE(v8) = (v42 & 3) != 1;
                  Buffer = FxRequestBuffer::GetOrAllocateMdl(
                             v36,
                             this->m_Globals,
                             &Request->m_Irp.m_Irp->MdlAddress,
                             (_MDL **)&v26[1].m_CompletionParams.IoStatus.Information,
                             (unsigned __int8 *)&v26[1].m_CompletionParams.Parameters.Usb + 33,
                             v8,
                             v26[1].m_CompletionParams.IoStatus.Information != 0,
                             &v26[1].m_CompletionParams.Parameters.Others.Argument4.Value);
                  v27 = Buffer;
                  if ( Buffer >= 0 )
                  {
                    goto LABEL_70;
                  }
                  v69 = 21;
                  goto LABEL_127;
                }
                v70 = v59 - 1;
                if ( !v70 )
                {
                  v71 = v33->u.Memory.Offsets;
                  v72 = (__int64)v33->u.Memory.Memory->GetBuffer(v33->u.Memory.Memory);
                  v42 = v101;
                  if ( v71 )
                  {
                    v60.MasterIrp = (_IRP *)(v72 + v71->BufferOffset);
                  }
                  else
                  {
                    v60.MasterIrp = (_IRP *)v72;
                  }
                  goto LABEL_101;
                }
                v81 = v70 - 1;
                if ( v81 )
                {
                  if ( v81 != 2 )
                  {
                    v27 = -1073741811;
LABEL_170:
                    WPP_IFR_SF_D(this->m_Globals, 2u, 0xEu, 0x14u, WPP_FxIoTargetKm_cpp_Traceguids, v27);
                    goto LABEL_68;
                  }
                  v82 = v33->u.RefMdl.Mdl;
                  if ( (v82->MdlFlags & 5) != 0 )
                  {
                    v60.MasterIrp = (_IRP *)v82->MappedSystemVa;
                  }
                  else
                  {
                    v83 = MmMapLockedPagesSpecifyCache(v82, 0, MmCached, 0LL, 0, ExDefaultMdlProtection | 0x40000010);
                    v42 = v101;
                    v60.MasterIrp = (_IRP *)v83;
                  }
                  if ( v60.MasterIrp )
                  {
                    v84 = v33->u.Memory.Offsets;
                    if ( v84 )
                    {
                      v60.MasterIrp = (_IRP *)((char *)v60.MasterIrp + v84->BufferOffset);
                    }
                    goto LABEL_101;
                  }
                }
                else
                {
                  v85 = v33->u.Memory.Memory;
                  if ( (BYTE2(v85[1].__vftable) & 5) != 0 )
                  {
                    v60.MasterIrp = (_IRP *)v85[3].__vftable;
                  }
                  else
                  {
                    v86 = MmMapLockedPagesSpecifyCache(
                            (PMDL)v85,
                            0,
                            MmCached,
                            0LL,
                            0,
                            ExDefaultMdlProtection | 0x40000010);
                    v42 = v101;
                    v60.MasterIrp = (_IRP *)v86;
                  }
                  if ( v60.MasterIrp )
                  {
                    goto LABEL_101;
                  }
                }
                v27 = -1073741670;
                goto LABEL_170;
              }
              if ( v36->DataType != FxRequestBufferBuffer )
              {
                if ( v36->DataType == FxRequestBufferReferencedMdl )
                {
                  v66 = (__int64 *)v36->u.Memory.Offsets;
                  if ( !v66 )
                  {
                    goto LABEL_43;
                  }
                  v97.m128i_i64[0] = *v66;
                  if ( v97.m128i_i64[0] )
                  {
                    v41 = v66[1];
                    if ( !v41 )
                    {
                      v80 = v36->u.Memory.Memory->GetBufferSize(v36->u.Memory.Memory);
                      LODWORD(v41) = v80 - v97.m128i_i32[0];
                    }
                  }
                  else
                  {
                    if ( !v66[1] )
                    {
                      goto LABEL_43;
                    }
                    v41 = v66[1];
                  }
                }
                else
                {
                  LODWORD(v41) = 0;
                }
                goto LABEL_44;
              }
            }
            LODWORD(v41) = v36->u.Mdl.Length;
            goto LABEL_44;
          }
LABEL_90:
          LODWORD(Request_0) = BufferLength;
          goto LABEL_40;
        }
LABEL_88:
        if ( !Offsets->BufferLength )
        {
          goto LABEL_39;
        }
        BufferLength = Offsets->BufferLength;
        goto LABEL_90;
      }
    }
    Request_0 = (FxFileObject *)v33->u.Mdl.Length;
    goto LABEL_40;
  }
  v78 = this->m_ObjectSize;
  v79 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
  if ( !v78 )
  {
    v79 = 0LL;
  }
  WPP_IFR_SF_qd(Request->m_Globals, 2u, 0xEu, 0xBu, WPP_FxRequestBase_cpp_Traceguids, v79, -1073741436);
  return 3221225860LL;
}
