/*
 * XREFs of ?SendWnfNotificationToProcess@VIDMM_GLOBAL@@SAJPEAVVIDMM_PROCESS@@PEBU_WNF_STATE_NAME@@PEAXK@Z
 * Callers:
 *     ?HandleTrimWnf@VIDMM_GLOBAL@@QEAAX_N@Z
 * Callees:
 *     DxgkLogInternalTriageEvent
 *     SendWnfNotificationToVmProcess
 */

__int64 __fastcall VIDMM_GLOBAL::SendWnfNotificationToProcess(
        struct VIDMM_PROCESS *a1,
        struct _WNF_STATE_NAME *a2,
        void *a3)
{
  unsigned __int32 v3; // ebx
  __int64 v5; // rcx
  NTSTATUS v7; // edi
  NTSTATUS updated; // eax
  __int64 v10; // r8
  CLIENT_ID ClientId; // [rsp+58h] [rbp+17h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp+27h] BYREF
  HANDLE ProcessHandle; // [rsp+B0h] [rbp+6Fh] BYREF

  ProcessHandle = a2;
  v3 = 0;
  v5 = *((_QWORD *)a1 + 4);
  ProcessHandle = 0LL;
  if ( (*(_DWORD *)(v5 + 408) & 0x100) != 0 )
  {
    return SendWnfNotificationToVmProcess(v5, (__int64)a1, (__int64)a3, (__int64)a3);
  }
  ClientId.UniqueThread = 0LL;
  if ( (*(_BYTE *)(v5 + 408) & 1) != 0 )
  {
    ClientId.UniqueProcess = (HANDLE)*((_QWORD *)g_pVidMmSystemProcess + 1);
  }
  else
  {
    ClientId.UniqueProcess = (HANDLE)*((_QWORD *)a1 + 1);
  }
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v7 = ZwOpenProcess(&ProcessHandle, 0x2000000u, &ObjectAttributes, &ClientId);
  if ( v7 < 0 )
  {
    WdLogSingleEntry1(1LL, (__int64)ClientId.UniqueProcess);
    WdLogGlobalForLineNumber = 23656;
    DxgkLogInternalTriageEvent(
      (__int64)ClientId.UniqueProcess,
      0x40000LL,
      v10,
      (__int64)L"Failed to open process handle for process id 0x%I64x",
      (__int64)ClientId.UniqueProcess,
      0LL,
      0LL,
      0LL);
    return (unsigned int)v7;
  }
  else
  {
    updated = ZwUpdateWnfStateData(&WNF_DX_VIDMM_TRIM_NOTIFICATION, a3, 0x18u, 0LL, (PCSID)ProcessHandle, 0, 0);
    if ( updated != STATUS_TOO_LATE )
    {
      v3 = updated;
    }
    ZwClose(ProcessHandle);
    return v3;
  }
}
