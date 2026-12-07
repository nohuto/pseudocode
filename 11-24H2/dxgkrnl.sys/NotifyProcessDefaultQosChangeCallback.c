/*
 * XREFs of ?NotifyProcessDefaultQosChangeCallback@@YAXPEAU_EPROCESS@@E@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGPROCESSCALLOUTMUTEX@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?NotifyDefaultQosChange@DXGPROCESS@@QEAAXW4_KHETERO_CPU_QOS@@@Z
 */

void __fastcall NotifyProcessDefaultQosChangeCallback(struct _EPROCESS *a1, unsigned __int8 a2)
{
  __int32 v2; // edi
  __int64 ProcessDxgProcess; // rax
  __int64 v5; // r8
  _BYTE v6[24]; // [rsp+20h] [rbp-18h] BYREF

  v2 = a2;
  if ( (unsigned __int8)PsGetProcessExitProcessCalled((__int64)a1) )
  {
    WdLogSingleEntry1(4LL, (__int64)a1);
    WdLogGlobalForLineNumber = 4334;
  }
  else
  {
    DXGPROCESSCALLOUTMUTEX::DXGPROCESSCALLOUTMUTEX((DXGPROCESSCALLOUTMUTEX *)v6);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v6);
    ProcessDxgProcess = PsGetProcessDxgProcess((__int64)a1);
    if ( !ProcessDxgProcess || (*(_DWORD *)(ProcessDxgProcess + 408) & 0x800) != 0 )
    {
      WdLogSingleEntry1(4LL, (__int64)a1);
      WdLogGlobalForLineNumber = 4350;
    }
    else
    {
      DXGPROCESS::NotifyDefaultQosChange(ProcessDxgProcess, v2, v5);
    }
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v6);
  }
}
