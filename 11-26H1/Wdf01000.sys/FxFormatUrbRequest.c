/*
 * XREFs of ?FxFormatUrbRequest@@YAJPEAU_FX_DRIVER_GLOBALS@@PEAVFxIoTarget@@PEAVFxRequestBase@@PEAUFxRequestBuffer@@W4_FX_URB_TYPE@@PEAUUSBD_HANDLE__@@@Z
 * Callers:
 *     imp_WdfUsbTargetDeviceFormatRequestForUrb
 *     imp_WdfUsbTargetDeviceSendUrbSynchronously
 *     imp_WdfUsbTargetPipeSendUrbSynchronously
 * Callees:
 *     ??0FxUsbRequestContext@@QEAA@E@Z
 *     ?ClearVerifierFlags@FxRequestBase@@QEAAXF@Z
 *     ?FxPoolAllocator@@YAPEAXPEAU_FX_DRIVER_GLOBALS@@PEAUFX_POOL@@UFxPoolTypeOrPoolFlags@@_KKPEAX@Z
 *     ?SetContext@FxRequestBase@@QEAAXPEAUFxRequestContext@@@Z
 *     ?SetVerifierFlags@FxRequestBase@@QEAAXF@Z
 *     _guard_dispatch_icall
 *     WPP_IFR_SF_qd
 *     WPP_IFR_SF_qq
 *     WPP_IFR_SF_qqd
 */

__int64 __fastcall FxFormatUrbRequest(
        _FX_DRIVER_GLOBALS *FxDriverGlobals,
        unsigned __int64 Target,
        FxRequestBase *Request,
        FxRequestBuffer *Buffer,
        _FX_URB_TYPE FxUrbType,
        USBD_HANDLE__ *UsbdHandle)
{
  _IRP *m_Irp; // rdi
  FxRequestContext *m_RequestContext; // rcx
  unsigned __int8 v12; // r8
  _FX_DRIVER_GLOBALS *m_Globals; // rax
  unsigned int _a3; // edi
  unsigned __int16 v15; // r9
  const void *_a2; // rdx
  FxRequestBase *_a1; // rax
  unsigned __int64 v18; // rcx
  _IRP *Irp; // rax
  _IRP *v21; // rdi
  FxRequestContext *v22; // rdi
  _FX_DRIVER_GLOBALS *v23; // rcx
  void *v24; // rax
  FX_POOL **v25; // rax
  _FILE_OBJECT *v26; // rdx
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  _IO_STACK_LOCATION *v28; // r8
  _FX_DRIVER_GLOBALS *v29; // rax
  unsigned int v30; // ecx
  _FX_DRIVER_GLOBALS *v31; // rcx
  unsigned __int64 v32; // rdx
  FxRequestBase *v33; // rax
  const void *v34; // rcx
  __m128i v35; // [rsp+40h] [rbp-28h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]

  m_Irp = Request->m_Irp.m_Irp;
  m_RequestContext = Request->m_RequestContext;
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
          FxRequestBase::ClearVerifierFlags(Request, 128, v12);
        }
      }
    }
  }
  if ( !*(_BYTE *)(Target + 336) )
  {
    _a3 = -1073741436;
    v34 = (const void *)(Target ^ 0xFFFFFFFFFFFFFFF8uLL);
    if ( !*(_WORD *)(Target + 10) )
    {
      v34 = 0LL;
    }
    WPP_IFR_SF_qd(Request->m_Globals, 2u, 0xEu, 0xBu, WPP_FxRequestBase_cpp_Traceguids, v34, -1073741436);
    goto LABEL_16;
  }
  if ( m_Irp )
  {
    if ( m_Irp->CurrentLocation - 1 >= *(char *)(Target + 336) )
    {
      goto LABEL_22;
    }
    if ( Request->m_IrpAllocation != 1 )
    {
      _a3 = -1073741616;
      v15 = 13;
LABEL_9:
      _a2 = (const void *)(Target ^ 0xFFFFFFFFFFFFFFF8uLL);
      _a1 = Request;
      if ( !*(_WORD *)(Target + 10) )
      {
        _a2 = 0LL;
      }
      v18 = (unsigned __int64)Request ^ 0xFFFFFFFFFFFFFFF8uLL;
      if ( !Request->m_ObjectSize )
      {
        v18 = 0LL;
      }
      if ( v18 )
      {
        _a1 = (FxRequestBase *)v18;
      }
      WPP_IFR_SF_qqd(Request->m_Globals, 2u, 0xEu, v15, WPP_FxRequestBase_cpp_Traceguids, _a1, _a2, _a3);
LABEL_16:
      if ( FxDriverGlobals->FxVerboseOn )
      {
        WPP_IFR_SF_qqd(FxDriverGlobals, 5u, 0xEu, 0xAu, WPP_usbutil_cpp_Traceguids, (const void *)Target, Request, _a3);
      }
      return _a3;
    }
  }
  Irp = IoAllocateIrp(*(_BYTE *)(Target + 336), 0);
  if ( !Irp )
  {
    _a3 = -1073741670;
    v15 = 12;
    goto LABEL_9;
  }
  v21 = Request->m_Irp.m_Irp;
  Request->m_Irp.m_Irp = Irp;
  Request->m_Completed = 0;
  if ( v21 && v21 != Irp && Request->m_IrpAllocation == 1 )
  {
    Request->m_IrpAllocation = 1;
    v31 = Request->m_Globals;
    if ( v31->FxVerboseOn )
    {
      v32 = (unsigned __int64)Request ^ 0xFFFFFFFFFFFFFFF8uLL;
      v33 = Request;
      if ( !Request->m_ObjectSize )
      {
        v32 = 0LL;
      }
      if ( v32 )
      {
        v33 = (FxRequestBase *)v32;
      }
      WPP_IFR_SF_qq(v31, 5u, 0xDu, 0xEu, WPP_FxRequestBase_cpp_Traceguids, v21, v33);
    }
    IoFreeIrp(v21);
  }
  else
  {
    Request->m_IrpAllocation = 1;
  }
LABEL_22:
  v22 = Request->m_RequestContext;
  if ( !v22 || v22->m_RequestType != 17 )
  {
    v23 = *(_FX_DRIVER_GLOBALS **)(Target + 16);
    v24 = retaddr;
    v35.m128i_i64[0] = 0LL;
    v35.m128i_i64[1] = 64LL;
    if ( !v23->FxPoolTrackingOn )
    {
      v24 = 0LL;
    }
    v25 = FxPoolAllocator(v23, &v23->FxPoolFrameworks, &v35, 0x88uLL, v23->Tag, v24);
    v22 = (FxRequestContext *)v25;
    if ( !v25 )
    {
      return 3221225626LL;
    }
    FxUsbRequestContext::FxUsbRequestContext((FxUsbRequestContext *)v25, 0x11u);
    v22[1].m_CompletionParams.Parameters.Others.Argument1.Value = 0LL;
    v22->__vftable = (FxRequestContext_vtbl *)FxUsbUrbContext::`vftable';
    FxRequestBase::SetContext(Request, v22);
  }
  v22->StoreAndReferenceMemory(v22, Buffer);
  v26 = (_FILE_OBJECT *)v22[1].m_CompletionParams.Parameters.Write.Buffer;
  CurrentStackLocation = Request->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation;
  *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = 0LL;
  *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = 0LL;
  *(_OWORD *)(&CurrentStackLocation[-1].Parameters.SetQuota + 6) = 0LL;
  CurrentStackLocation[-1].FileObject = 0LL;
  Request->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation[-1].MajorFunction = 15;
  Request->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = 2228227;
  v28 = Request->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation;
  if ( FxUrbType == FxUrbTypeUsbdAllocated )
  {
    v30 = *((_DWORD *)UsbdHandle + 54);
    if ( v30 != -1 && v30 >= 0x602 )
    {
      v28[-1].FileObject = v26;
    }
  }
  v28[-1].Parameters.WMI.ProviderId = (unsigned __int64)v26;
  v29 = Request->m_Globals;
  if ( v29->FxVerifierOn && v29->FxVerifierIO )
  {
    FxRequestBase::SetVerifierFlags(Request, 128, (unsigned __int8)v28);
  }
  return 0LL;
}
