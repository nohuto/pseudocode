/*
 * XREFs of ?DxgkSetProcessStatus@@YAXPEAU_D3DKMT_PROCESS_STATUS_INTERNAL@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGPROCESSCALLOUTMUTEX@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     DxgkLogInternalTriageEvent
 *     Feature_GKUSM__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0pt_EtwWriteTransfer
 */

void __fastcall DxgkSetProcessStatus(struct _D3DKMT_PROCESS_STATUS_INTERNAL *a1)
{
  __int64 v2; // r14
  bool v3; // bp
  __int64 ProcessDxgProcess; // rax
  __int64 v5; // r8
  __int64 v6; // rbx
  int v7; // edx
  bool v8; // zf
  signed __int32 v9; // eax
  signed __int32 v10; // ett
  signed __int32 v11; // ett
  _BYTE v12[16]; // [rsp+50h] [rbp-28h] BYREF

  if ( !*((_DWORD *)DXGGLOBAL::GetGlobal() + 416)
    || !_InterlockedCompareExchange((volatile signed __int32 *)DXGGLOBAL::GetGlobal() + 415, 1, 1) )
  {
    v2 = *(_QWORD *)a1;
    v3 = (unsigned int)Feature_GKUSM__private_IsEnabledDeviceUsageNoInline() != 0;
    DXGPROCESSCALLOUTMUTEX::DXGPROCESSCALLOUTMUTEX((DXGPROCESSCALLOUTMUTEX *)v12);
    if ( v3 )
    {
      DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v12);
    }
    ProcessDxgProcess = PsGetProcessDxgProcess(v2);
    v6 = ProcessDxgProcess;
    if ( !ProcessDxgProcess || v3 && (*(_DWORD *)(ProcessDxgProcess + 408) & 0x800) != 0 )
    {
      goto LABEL_25;
    }
    if ( *((_DWORD *)a1 + 2) == 1 )
    {
      v7 = 1;
    }
    else
    {
      if ( *((_DWORD *)a1 + 2) != 2 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 4243;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"Invalid DxgProcess state!",
          4243LL,
          0LL,
          0LL,
          0LL,
          0LL);
LABEL_25:
        DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v12);
        return;
      }
      v7 = 2;
    }
    v8 = *((_BYTE *)a1 + 12) == 0;
    _m_prefetchw((const void *)(ProcessDxgProcess + 416));
    v9 = *(_DWORD *)(ProcessDxgProcess + 416);
    if ( v8 )
    {
      v5 = (unsigned int)~v7;
      do
      {
        v11 = v9;
        v9 = _InterlockedCompareExchange((volatile signed __int32 *)(v6 + 416), v5 & v9, v9);
      }
      while ( v11 != v9 );
      if ( (v9 & v7) == 0 )
      {
        goto LABEL_25;
      }
    }
    else
    {
      do
      {
        v10 = v9;
        v9 = _InterlockedCompareExchange((volatile signed __int32 *)(v6 + 416), v7 | v9, v9);
      }
      while ( v10 != v9 );
      if ( (v9 & v7) != 0 )
      {
        goto LABEL_25;
      }
    }
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    {
      McTemplateK0pt_EtwWriteTransfer(
        (REGHANDLE *)&DxgkControlGuid_Context,
        &SetProcessStatus,
        v5,
        v2,
        *(_DWORD *)(v6 + 416));
    }
    _InterlockedAdd((volatile signed __int32 *)(v6 + 424), 1u);
    if ( _InterlockedExchange((volatile __int32 *)(v6 + 420), 1) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v6 + 424));
    }
    else
    {
      ExQueueWorkItem((PWORK_QUEUE_ITEM)(*(_QWORD *)(v6 + 64) + 48LL), CriticalWorkQueue);
    }
    goto LABEL_25;
  }
}
