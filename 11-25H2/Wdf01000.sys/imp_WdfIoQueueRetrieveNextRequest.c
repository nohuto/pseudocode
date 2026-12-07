/*
 * XREFs of imp_WdfIoQueueRetrieveNextRequest
 * Callers:
 *     <none>
 * Callees:
 *     ?FxVerifierBugCheckWorker@@YAXPEAU_FX_DRIVER_GLOBALS@@W4_WDF_BUGCHECK_CODES@@_K2@Z
 *     ?FxVerifierNullBugCheck@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAX@Z
 *     ?GetRequest@FxIoQueue@@QEAAJPEAU_FILE_OBJECT@@PEAVFxRequest@@PEAPEAV3@@Z
 *     _guard_dispatch_icall
 *     WPP_IFR_SF_qDqD
 */

__int64 __fastcall imp_WdfIoQueueRetrieveNextRequest(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        unsigned __int64 Queue,
        WDFREQUEST__ **OutRequest)
{
  WDFREQUEST__ *v3; // rbx
  __int64 v6; // rcx
  FxIoQueue *flags; // rdi
  __int64 result; // rax
  FxIoQueue_vtbl *v9; // rax
  unsigned __int8 v10; // dl
  unsigned int v11; // r8d
  unsigned __int16 v12; // r9
  const _GUID *v13; // [rsp+20h] [rbp-58h]
  FxIoQueue **p_pQueue; // [rsp+50h] [rbp-28h] BYREF
  __int16 v15; // [rsp+58h] [rbp-20h]
  __int16 v16; // [rsp+5Ah] [rbp-1Eh]
  int v17; // [rsp+5Ch] [rbp-1Ch]
  ULONG_PTR retaddr; // [rsp+78h] [rbp+0h]
  FxIoQueue *pQueue; // [rsp+88h] [rbp+10h] BYREF
  FxRequest *pOutputRequest; // [rsp+98h] [rbp+20h] BYREF

  v3 = 0LL;
  pOutputRequest = 0LL;
  if ( !Queue )
  {
    FxVerifierBugCheckWorker((_FX_DRIVER_GLOBALS *)&DriverGlobals[-8], WDF_INVALID_HANDLE, 0LL, 0x1003uLL);
  }
  LOWORD(v6) = 0;
  flags = (FxIoQueue *)(~Queue & 0xFFFFFFFFFFFFFFF8uLL);
  if ( (Queue & 1) != 0 )
  {
    v6 = LOWORD(flags->FxNonPagedObject::FxObject::__vftable);
    flags = (FxIoQueue *)((char *)flags - v6);
  }
  if ( flags->FxNonPagedObject::FxObject::m_Type == 4099 )
  {
    pQueue = flags;
  }
  else
  {
    pQueue = 0LL;
    p_pQueue = &pQueue;
    v16 = v6;
    v17 = 0;
    v9 = flags->FxNonPagedObject::FxObject::__vftable;
    v15 = 4099;
    if ( v9->QueryInterface(flags, (FxQueryInterfaceParams *)&p_pQueue) < 0 )
    {
      WPP_IFR_SF_qDqD(
        flags->m_Globals,
        v10,
        v11,
        v12,
        v13,
        (const void *)Queue,
        0x1003u,
        flags,
        flags->FxNonPagedObject::FxObject::m_Type);
      FxVerifierBugCheckWorker(flags->m_Globals, WDF_INVALID_HANDLE, Queue, 0x1003uLL);
    }
    flags = pQueue;
  }
  if ( !OutRequest )
  {
    FxVerifierNullBugCheck(flags->m_Globals, retaddr);
  }
  result = FxIoQueue::GetRequest(flags, 0LL, 0LL, &pOutputRequest);
  if ( (int)result >= 0 && pOutputRequest->m_ObjectSize )
  {
    v3 = (WDFREQUEST__ *)((unsigned __int64)pOutputRequest ^ 0xFFFFFFFFFFFFFFF8uLL);
  }
  *OutRequest = v3;
  return result;
}
