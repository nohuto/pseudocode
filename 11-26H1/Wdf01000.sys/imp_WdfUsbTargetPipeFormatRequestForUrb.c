/*
 * XREFs of imp_WdfUsbTargetPipeFormatRequestForUrb
 * Callers:
 *     <none>
 * Callees:
 *     ??0FxUsbRequestContext@@QEAA@E@Z
 *     ?ClearVerifierFlags@FxRequestBase@@QEAAXF@Z
 *     ?FxPoolAllocator@@YAPEAXPEAU_FX_DRIVER_GLOBALS@@PEAUFX_POOL@@UFxPoolTypeOrPoolFlags@@_KKPEAX@Z
 *     ?FxVerifierBugCheckWorker@@YAXPEAU_FX_DRIVER_GLOBALS@@W4_WDF_BUGCHECK_CODES@@_K2@Z
 *     ?SetContext@FxRequestBase@@QEAAXPEAUFxRequestContext@@@Z
 *     ?SetVerifierFlags@FxRequestBase@@QEAAXF@Z
 *     _guard_dispatch_icall
 *     WPP_IFR_SF_qd
 *     WPP_IFR_SF_qDqD
 *     WPP_IFR_SF_qid
 *     WPP_IFR_SF_qq
 *     WPP_IFR_SF_qqd
 *     WPP_IFR_SF_qqq
 *     WPP_IFR_SF_qqqd
 */

__int64 __fastcall imp_WdfUsbTargetPipeFormatRequestForUrb(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        unsigned __int64 Pipe,
        unsigned __int64 Request,
        unsigned __int64 UrbMemory,
        _MDL *UrbOffsets)
{
  __int64 v5; // rax
  FxRequest *v9; // rbx
  const void *v10; // rsi
  _FX_DRIVER_GLOBALS *m_Globals; // r13
  __int64 v12; // rax
  FxUsbPipe *v13; // rbx
  __int64 v14; // rcx
  FxRequestBase *v15; // rdi
  unsigned __int64 v16; // rax
  _WDFMEMORY_OFFSET *v17; // rbx
  __int64 v18; // rax
  FxRequest *v19; // rdi
  FxRequestBase *v20; // rbx
  FxRequestContext *m_RequestContext; // rcx
  _IRP *m_Irp; // r13
  unsigned __int8 v23; // r8
  _FX_DRIVER_GLOBALS *v24; // rax
  unsigned int v25; // r13d
  const void *v26; // rax
  unsigned __int16 v27; // r9
  _FX_DRIVER_GLOBALS *v28; // rsi
  PIRP Irp; // rax
  _IRP *v30; // r13
  FxRequestContext *v31; // r13
  _FX_DRIVER_GLOBALS *v32; // rcx
  void *v33; // rax
  FX_POOL **v34; // rax
  unsigned int v35; // r8d
  WDFMEMORY__ *Buffer; // rdx
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  _IO_STACK_LOCATION *v38; // rcx
  _FX_DRIVER_GLOBALS *v39; // rax
  FxRequestContext *v40; // rcx
  unsigned __int64 v42; // rcx
  FxRequest_vtbl *v43; // rax
  unsigned __int8 v44; // dl
  unsigned int v45; // r8d
  unsigned __int16 v46; // r9
  FxUsbPipe_vtbl *v47; // rax
  unsigned __int8 v48; // dl
  unsigned int v49; // r8d
  unsigned __int16 v50; // r9
  FxRequestBase_vtbl *v51; // rax
  unsigned __int8 v52; // dl
  unsigned int v53; // r8d
  unsigned __int16 v54; // r9
  _FX_DRIVER_GLOBALS *v55; // rcx
  const void *v56; // rax
  __int64 v57; // rax
  const _GUID *traceGuid; // [rsp+28h] [rbp-61h]
  unsigned __int64 p_pRequest; // [rsp+58h] [rbp-31h] BYREF
  IFxMemory *pMemory; // [rsp+60h] [rbp-29h]
  FxUsbPipe *pUsbPipe; // [rsp+68h] [rbp-21h] BYREF
  FxRequest *pRequest; // [rsp+70h] [rbp-19h] BYREF
  FxRequestBase *v63; // [rsp+78h] [rbp-11h] BYREF
  _FX_DRIVER_GLOBALS *globals; // [rsp+80h] [rbp-9h]
  __int64 v65; // [rsp+88h] [rbp-1h] BYREF
  FxRequestBuffer buf; // [rsp+90h] [rbp+7h] BYREF
  __int64 v67; // [rsp+B0h] [rbp+27h]
  void *retaddr; // [rsp+E0h] [rbp+57h]
  char m_ParentObject; // [rsp+F0h] [rbp+67h]
  unsigned __int64 v70; // [rsp+F0h] [rbp+67h]

  LOWORD(v5) = 0;
  v67 = 0LL;
  *(_OWORD *)&buf.u.RefMdl.Offsets = 0LL;
  if ( !Pipe )
  {
    FxVerifierBugCheckWorker((_FX_DRIVER_GLOBALS *)&DriverGlobals[-8], WDF_INVALID_HANDLE, 0LL, 0x1203uLL);
  }
  v9 = (FxRequest *)(~Pipe & 0xFFFFFFFFFFFFFFF8uLL);
  v10 = 0LL;
  if ( (Pipe & 1) != 0 )
  {
    v5 = LOWORD(v9->__vftable);
    v9 = (FxRequest *)((char *)v9 - v5);
  }
  if ( v9->m_Type == 4611 )
  {
    pRequest = v9;
  }
  else
  {
    WORD1(pMemory) = v5;
    pRequest = 0LL;
    HIDWORD(pMemory) = 0;
    v43 = v9->__vftable;
    p_pRequest = (unsigned __int64)&pRequest;
    LOWORD(pMemory) = 4611;
    if ( v43->QueryInterface(v9, (FxQueryInterfaceParams *)&p_pRequest) < 0 )
    {
      WPP_IFR_SF_qDqD(v9->m_Globals, v44, v45, v46, traceGuid, (const void *)Pipe, 0x1203u, v9, v9->m_Type);
      FxVerifierBugCheckWorker(v9->m_Globals, WDF_INVALID_HANDLE, Pipe, 0x1203uLL);
    }
    v9 = pRequest;
  }
  m_Globals = v9->m_Globals;
  globals = m_Globals;
  if ( m_Globals->FxVerboseOn )
  {
    WPP_IFR_SF_qqq(
      m_Globals,
      5u,
      0xEu,
      0x29u,
      WPP_FxUsbPipeAPI_cpp_Traceguids,
      (const void *)Pipe,
      (const void *)Request,
      (const void *)UrbMemory);
  }
  if ( !UrbMemory )
  {
    FxVerifierBugCheckWorker(m_Globals, WDF_INVALID_HANDLE, 0LL, 0x100AuLL);
  }
  LOWORD(v12) = 0;
  v13 = (FxUsbPipe *)(~UrbMemory & 0xFFFFFFFFFFFFFFF8uLL);
  if ( (UrbMemory & 1) != 0 )
  {
    v12 = LOWORD(v13->__vftable);
    v13 = (FxUsbPipe *)((char *)v13 - v12);
  }
  if ( v13->m_Type == 4106 )
  {
    pUsbPipe = v13;
  }
  else
  {
    WORD1(pMemory) = v12;
    pUsbPipe = 0LL;
    HIDWORD(pMemory) = 0;
    v47 = v13->__vftable;
    p_pRequest = (unsigned __int64)&pUsbPipe;
    LOWORD(pMemory) = 4106;
    if ( v47->QueryInterface(v13, (FxQueryInterfaceParams *)&p_pRequest) < 0 )
    {
      WPP_IFR_SF_qDqD(v13->m_Globals, v48, v49, v50, traceGuid, (const void *)UrbMemory, 0x100Au, v13, v13->m_Type);
      FxVerifierBugCheckWorker(v13->m_Globals, WDF_INVALID_HANDLE, UrbMemory, 0x100AuLL);
    }
    v13 = pUsbPipe;
  }
  if ( !Request )
  {
    FxVerifierBugCheckWorker(m_Globals, WDF_INVALID_HANDLE, 0LL, 0x1008uLL);
  }
  LOWORD(v14) = 0;
  v15 = (FxRequestBase *)(~Request & 0xFFFFFFFFFFFFFFF8uLL);
  if ( (Request & 1) != 0 )
  {
    v14 = LOWORD(v15->__vftable);
    v15 = (FxRequestBase *)((char *)v15 - v14);
  }
  if ( v15->m_Type == 4104 )
  {
    v63 = v15;
  }
  else
  {
    LOWORD(pMemory) = 4104;
    v63 = 0LL;
    HIDWORD(pMemory) = 0;
    v51 = v15->__vftable;
    p_pRequest = (unsigned __int64)&v63;
    WORD1(pMemory) = v14;
    if ( v51->QueryInterface(v15, (FxQueryInterfaceParams *)&p_pRequest) < 0 )
    {
      WPP_IFR_SF_qDqD(v15->m_Globals, v52, v53, v54, traceGuid, (const void *)Request, 0x1008u, v15, v15->m_Type);
      FxVerifierBugCheckWorker(v15->m_Globals, WDF_INVALID_HANDLE, Request, 0x1008uLL);
    }
    v13 = pUsbPipe;
  }
  if ( UrbOffsets )
  {
    v42 = *(_QWORD *)&UrbOffsets->Size;
    v70 = (unsigned __int64)UrbOffsets->Next + v42;
    if ( v70 < v42 || v70 > ((__int64 (__fastcall *)(FxUsbPipe *))v13->~FxObject)(v13) )
    {
      return 3221225621LL;
    }
    v16 = ((__int64 (__fastcall *)(FxUsbPipe *))pUsbPipe->~FxObject)(pUsbPipe);
    if ( UrbOffsets->Next )
    {
      v16 -= (unsigned __int64)UrbOffsets->Next;
    }
  }
  else
  {
    v16 = ((__int64 (__fastcall *)(FxUsbPipe *))v13->~FxObject)(v13);
  }
  if ( v16 >= 0x18 )
  {
    v17 = (_WDFMEMORY_OFFSET *)pUsbPipe;
    v18 = ((__int64 (__fastcall *)(FxUsbPipe *))pUsbPipe->Release)(pUsbPipe);
    buf.u.Memory.Offsets = v17;
    buf.u.RefMdl.Mdl = UrbOffsets;
    if ( v18 )
    {
      LODWORD(buf.u.Memory.Memory) = 4;
      v67 = v18;
    }
    else
    {
      LODWORD(buf.u.Memory.Memory) = 1;
    }
    v19 = pRequest;
    v20 = v63;
    m_RequestContext = v63->m_RequestContext;
    m_Irp = v63->m_Irp.m_Irp;
    p_pRequest = pRequest[1].m_SpinLock.m_Lock;
    m_ParentObject = (char)pRequest[1].m_ParentObject;
    if ( m_RequestContext )
    {
      if ( m_Irp )
      {
        m_RequestContext->ReleaseAndRestore(m_RequestContext, v63);
        v24 = v20->m_Globals;
        if ( v24->FxVerifierOn )
        {
          if ( v24->FxVerifierIO )
          {
            FxRequestBase::ClearVerifierFlags(v20, 128, v23);
          }
        }
      }
    }
    if ( !LOBYTE(v19->m_ForwardProgressQueue) )
    {
      v25 = -1073741436;
      if ( v19->m_ObjectSize )
      {
        v10 = (const void *)((unsigned __int64)v19 ^ 0xFFFFFFFFFFFFFFF8uLL);
      }
      WPP_IFR_SF_qd(v20->m_Globals, 2u, 0xEu, 0xBu, WPP_FxRequestBase_cpp_Traceguids, v10, -1073741436);
      goto LABEL_36;
    }
    if ( m_Irp )
    {
      if ( m_Irp->CurrentLocation - 1 >= SLOBYTE(v19->m_ForwardProgressQueue) )
      {
        goto LABEL_41;
      }
      if ( v20->m_IrpAllocation != 1 )
      {
        v25 = -1073741616;
        if ( v19->m_ObjectSize )
        {
          v10 = (const void *)((unsigned __int64)v19 ^ 0xFFFFFFFFFFFFFFF8uLL);
        }
        if ( !v20->m_ObjectSize || (v26 = (const void *)((unsigned __int64)v20 ^ 0xFFFFFFFFFFFFFFF8uLL)) == 0LL )
        {
          v26 = v20;
        }
        v27 = 13;
LABEL_35:
        WPP_IFR_SF_qqd(v20->m_Globals, 2u, 0xEu, v27, WPP_FxRequestBase_cpp_Traceguids, v26, v10, v25);
LABEL_36:
        v28 = globals;
        if ( !globals->FxVerboseOn )
        {
          return v25;
        }
        WPP_IFR_SF_qqd(globals, 5u, 0xEu, 0xAu, WPP_usbutil_cpp_Traceguids, v19, v20, v25);
LABEL_51:
        if ( v28->FxVerboseOn )
        {
          WPP_IFR_SF_qqqd(
            v28,
            5u,
            0xEu,
            0x2Bu,
            WPP_FxUsbPipeAPI_cpp_Traceguids,
            (const void *)Pipe,
            (const void *)Request,
            (const void *)UrbMemory,
            v25);
        }
        return v25;
      }
    }
    Irp = IoAllocateIrp((CCHAR)v19->m_ForwardProgressQueue, 0);
    if ( !Irp )
    {
      v25 = -1073741670;
      if ( v19->m_ObjectSize )
      {
        v10 = (const void *)((unsigned __int64)v19 ^ 0xFFFFFFFFFFFFFFF8uLL);
      }
      if ( !v20->m_ObjectSize || (v26 = (const void *)((unsigned __int64)v20 ^ 0xFFFFFFFFFFFFFFF8uLL)) == 0LL )
      {
        v26 = v20;
      }
      v27 = 12;
      goto LABEL_35;
    }
    v30 = v20->m_Irp.m_Irp;
    v20->m_Irp.m_Irp = Irp;
    v20->m_Completed = 0;
    if ( v30 && v30 != Irp && v20->m_IrpAllocation == 1 )
    {
      v20->m_IrpAllocation = 1;
      v55 = v20->m_Globals;
      if ( v55->FxVerboseOn )
      {
        if ( !v20->m_ObjectSize || (v56 = (const void *)((unsigned __int64)v20 ^ 0xFFFFFFFFFFFFFFF8uLL)) == 0LL )
        {
          v56 = v20;
        }
        WPP_IFR_SF_qq(v55, 5u, 0xDu, 0xEu, WPP_FxRequestBase_cpp_Traceguids, v30, v56);
      }
      IoFreeIrp(v30);
    }
    else
    {
      v20->m_IrpAllocation = 1;
    }
LABEL_41:
    v31 = v20->m_RequestContext;
    if ( !v31 || v31->m_RequestType != 17 )
    {
      v32 = v19->m_Globals;
      v65 = 0LL;
      *(_QWORD *)&buf.DataType = 64LL;
      if ( v32->FxPoolTrackingOn )
      {
        v33 = retaddr;
      }
      else
      {
        v33 = 0LL;
      }
      v34 = FxPoolAllocator(v32, &v32->FxPoolFrameworks, (__m128i *)&v65, 0x88uLL, v32->Tag, v33);
      v31 = (FxRequestContext *)v34;
      if ( !v34 )
      {
        v25 = -1073741670;
LABEL_50:
        v28 = globals;
        goto LABEL_51;
      }
      FxUsbRequestContext::FxUsbRequestContext((FxUsbRequestContext *)v34, 0x11u);
      v31[1].m_CompletionParams.Parameters.Others.Argument1.Value = 0LL;
      v31->__vftable = (FxRequestContext_vtbl *)FxUsbUrbContext::`vftable';
      FxRequestBase::SetContext(v20, v31);
    }
    v31->StoreAndReferenceMemory(v31, (FxRequestBuffer *)&buf.u);
    Buffer = v31[1].m_CompletionParams.Parameters.Write.Buffer;
    CurrentStackLocation = v20->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation;
    *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = 0LL;
    *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = 0LL;
    *(_OWORD *)(&CurrentStackLocation[-1].Parameters.SetQuota + 6) = 0LL;
    CurrentStackLocation[-1].FileObject = 0LL;
    v20->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation[-1].MajorFunction = 15;
    v20->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = 2228227;
    v38 = v20->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation;
    if ( m_ParentObject == 1 )
    {
      v35 = *(_DWORD *)(p_pRequest + 216);
      if ( v35 != -1 && v35 >= 0x602 )
      {
        v38[-1].FileObject = (_FILE_OBJECT *)Buffer;
      }
    }
    v38[-1].Parameters.WMI.ProviderId = (unsigned __int64)Buffer;
    v39 = v20->m_Globals;
    if ( v39->FxVerifierOn && v39->FxVerifierIO )
    {
      FxRequestBase::SetVerifierFlags(v20, 128, v35);
    }
    v25 = 0;
    v40 = v63->m_RequestContext;
    v40->m_CompletionParams.Type = WdfRequestTypeUsb;
    v40->m_CompletionParams.Parameters.Others.Argument1.Value = (unsigned __int64)&v40[1];
    HIDWORD(v40[1].__vftable) = 9;
    *(_QWORD *)&v40[1].m_CompletionParams.Size = UrbMemory;
    goto LABEL_50;
  }
  v57 = ((__int64 (__fastcall *)(FxUsbPipe *))pUsbPipe->~FxObject)(pUsbPipe);
  WPP_IFR_SF_qid(m_Globals, 2u, 0xEu, 0x2Au, WPP_FxUsbPipeAPI_cpp_Traceguids, (const void *)UrbMemory, v57, -1073741811);
  return 3221225485LL;
}
