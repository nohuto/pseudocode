/*
 * XREFs of ?SendWnfNotification@DXGPROCESS@@QEAAJPEBU_WNF_STATE_NAME@@PEAXK@Z
 * Callers:
 *     ?Reset@DXGDEVICE@@QEAAXE@Z
 *     ?Stop@DXGDEVICE@@QEAAXE@Z
 *     ?TdrCollectDbgInfoStage1@@YAXPEAU_TDR_RECOVERY_CONTEXT@@_NIPEAX@Z
 *     ?TdrPrepareNotificationForEnginePageFault@@YAXPEAU_TDR_RECOVERY_CONTEXT@@PEAVDXGDEVICE@@@Z
 * Callees:
 *     ?GetProcessID@DXGPROCESS@@QEBAQEAXXZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGPROCESS::SendWnfNotification(
        DXGPROCESS *this,
        const struct _WNF_STATE_NAME *a2,
        void *a3,
        ULONG a4)
{
  unsigned __int32 v4; // ebx
  bool v6; // zf
  void *ProcessID; // rax
  NTSTATUS v10; // edi
  NTSTATUS updated; // eax
  CLIENT_ID ClientId; // [rsp+58h] [rbp+7h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp+17h] BYREF
  HANDLE ProcessHandle; // [rsp+B8h] [rbp+67h] BYREF

  v4 = 0;
  v6 = (*((_BYTE *)this + 408) & 1) == 0;
  ProcessHandle = 0LL;
  ClientId.UniqueThread = 0LL;
  if ( v6 )
  {
    ProcessID = (void *)DXGPROCESS::GetProcessID(this);
  }
  else
  {
    ProcessID = PsGetProcessId(PsInitialSystemProcess);
  }
  ClientId.UniqueProcess = ProcessID;
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v10 = ZwOpenProcess(&ProcessHandle, 0x2000000u, &ObjectAttributes, &ClientId);
  if ( v10 >= 0 )
  {
    updated = ZwUpdateWnfStateData(a2, a3, a4, 0LL, (PCSID)ProcessHandle, 0, 0);
    if ( updated != STATUS_TOO_LATE )
    {
      v4 = updated;
    }
    ZwClose(ProcessHandle);
    return v4;
  }
  else
  {
    WdLogSingleEntry1(2LL, (__int64)ClientId.UniqueProcess);
    WdLogGlobalForLineNumber = 2900;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to open process handle for process id 0x%I64x",
      (__int64)ClientId.UniqueProcess,
      0LL,
      0LL,
      0LL,
      0LL);
    return (unsigned int)v10;
  }
}
