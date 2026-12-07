/*
 * XREFs of EtwTraceUiAuditReadClipboard
 * Callers:
 *     <none>
 * Callees:
 *     ?ShouldLogClipboardEvent@tagPROCESSINFO@@QEAA_N_N@Z
 *     Feature_ClipboardEventViewer2__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0qmqmq_EtwWriteTransfer
 *     McTemplateK0qsqmqmq_EtwWriteTransfer
 */

char __fastcall EtwTraceUiAuditReadClipboard(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5)
{
  char v6; // si
  int v8; // r14d
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v10; // rcx
  unsigned __int64 CurrentProcessWin32Process; // rax
  char CurrentThreadId; // bl
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 CurrentProcess; // rax
  const char *ProcessImageFileName; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8

  v6 = a3;
  v8 = a1;
  if ( (Microsoft_Windows_Win32kEnableBits & 0x80000000000LL) != 0 )
  {
    McTemplateK0qmqmq_EtwWriteTransfer(a1, a2, a3, a1, a2, a3, a4, a5);
  }
  IsEnabledDeviceUsageNoInline = Feature_ClipboardEventViewer2__private_IsEnabledDeviceUsageNoInline();
  if ( IsEnabledDeviceUsageNoInline )
  {
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v10);
    if ( CurrentProcessWin32Process )
    {
      CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
    }
    LOBYTE(IsEnabledDeviceUsageNoInline) = tagPROCESSINFO::ShouldLogClipboardEvent(
                                             (tagPROCESSINFO *)CurrentProcessWin32Process,
                                             0);
    if ( (_BYTE)IsEnabledDeviceUsageNoInline && (Microsoft_Windows_Kernel_ClipboardEnableBits & 1) != 0 )
    {
      CurrentThreadId = (unsigned __int8)PsGetCurrentThreadId();
      CurrentProcess = PsGetCurrentProcess(v14, v13, v15, v16);
      ProcessImageFileName = (const char *)PsGetProcessImageFileName(CurrentProcess);
      LOBYTE(IsEnabledDeviceUsageNoInline) = McTemplateK0qsqmqmq_EtwWriteTransfer(
                                               v20,
                                               v19,
                                               v21,
                                               v8,
                                               ProcessImageFileName,
                                               CurrentThreadId,
                                               a2,
                                               v6,
                                               a4,
                                               a5);
    }
  }
  return IsEnabledDeviceUsageNoInline;
}
