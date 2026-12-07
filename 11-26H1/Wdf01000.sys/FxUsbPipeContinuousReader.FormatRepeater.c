/*
 * XREFs of ?FormatRepeater@FxUsbPipeContinuousReader@@QEAAJPEAUFxUsbPipeRepeatReader@@@Z
 * Callers:
 *     ?Config@FxUsbPipeContinuousReader@@QEAAJPEAU_WDF_USB_CONTINUOUS_READER_CONFIG@@_K@Z
 *     ?GotoStartState@FxUsbPipe@@UEAAJPEAU_LIST_ENTRY@@E@Z
 *     ?ResubmitRepeater@FxUsbPipeContinuousReader@@QEAAKPEAUFxUsbPipeRepeatReader@@PEAJ@Z
 * Callees:
 *     ?DeleteFromFailedCreate@FxObject@@QEAAXXZ
 *     ?FormatTransferRequest@FxUsbPipe@@QEAAJPEAVFxRequestBase@@PEAUFxRequestBuffer@@K@Z
 *     ?Reuse@FxRequest@@QEAAJPEAU_WDF_REQUEST_REUSE_PARAMS@@@Z
 *     _guard_dispatch_icall
 *     memset
 */

__int64 __fastcall FxUsbPipeContinuousReader::FormatRepeater(
        FxUsbPipeContinuousReader *this,
        FxUsbPipeRepeatReader *Repeater,
        unsigned __int8 a3)
{
  FxRequest *Request; // r14
  FxRequestContext *m_RequestContext; // rcx
  IFxMemory *m_RequestMemory; // rcx
  IFxMemory *v8; // rsi
  unsigned __int64 (__fastcall *GetBufferSize)(IFxMemory *); // rdi
  void *v10; // rbx
  size_t v11; // rax
  IFxMemory *v12; // rbx
  _MDL *v13; // rax
  int v14; // ebx
  FxRequestContext *v15; // rcx
  unsigned __int64 v16; // rax
  FxRequestContext *v18; // rax
  _WDF_REQUEST_REUSE_PARAMS params; // [rsp+20h] [rbp-40h] BYREF
  FxRequestBuffer buf; // [rsp+38h] [rbp-28h] BYREF
  FxMemoryObject *pMemory; // [rsp+90h] [rbp+30h] BYREF

  Request = Repeater->Request;
  pMemory = 0LL;
  memset(&buf.u, 0, sizeof(buf.u));
  m_RequestContext = Request->m_RequestContext;
  if ( m_RequestContext )
  {
    m_RequestMemory = m_RequestContext->m_RequestMemory;
    if ( m_RequestMemory )
    {
      m_RequestMemory->Delete(m_RequestMemory);
    }
  }
  *(_QWORD *)(&params.Status + 1) = 0LL;
  HIDWORD(params.NewIrp) = 0;
  *(_QWORD *)&params.Size = 24LL;
  params.Status = -1073741637;
  FxRequest::Reuse(Request, &params, a3);
  if ( this->m_Lookaside->Allocate(this->m_Lookaside, &pMemory) < 0 )
  {
    v18 = Request->m_RequestContext;
    if ( v18 )
    {
      v18->m_RequestMemory = 0LL;
    }
    return 3221225626LL;
  }
  else
  {
    v8 = &pMemory->IFxMemory;
    GetBufferSize = pMemory->GetBufferSize;
    v10 = (void *)pMemory->GetBuffer(&pMemory->IFxMemory);
    v11 = GetBufferSize(v8);
    memset(v10, 0, v11);
    if ( pMemory )
    {
      v12 = &pMemory->IFxMemory;
    }
    else
    {
      v12 = 0LL;
    }
    v13 = v12->GetMdl(v12);
    buf.u.Memory.Memory = v12;
    buf.u.Memory.Offsets = &this->m_Offsets;
    if ( v13 )
    {
      buf.DataType = FxRequestBufferReferencedMdl;
      buf.u.RefMdl.Mdl = v13;
    }
    else
    {
      buf.DataType = FxRequestBufferMemory;
    }
    v14 = FxUsbPipe::FormatTransferRequest(this->m_Pipe, Request, &buf, 3u);
    if ( v14 < 0 )
    {
      if ( !Request->m_RequestContext )
      {
        FxObject::DeleteFromFailedCreate(pMemory);
      }
    }
    else
    {
      v15 = Request->m_RequestContext;
      v15->m_CompletionParams.Type = WdfRequestTypeUsb;
      v15->m_CompletionParams.Parameters.Others.Argument1.Value = (unsigned __int64)&v15[1];
      HIDWORD(v15[1].__vftable) = 6;
      if ( pMemory->m_ObjectSize )
      {
        v16 = (unsigned __int64)pMemory ^ 0xFFFFFFFFFFFFFFF8uLL;
      }
      else
      {
        v16 = 0LL;
      }
      *(_QWORD *)&v15[1].m_CompletionParams.Size = v16;
      Request->m_CompletionRoutine.m_Completion = FxUsbPipeContinuousReader::_FxUsbPipeRequestComplete;
      Request->m_TargetCompletionContext = Repeater;
    }
    return (unsigned int)v14;
  }
}
