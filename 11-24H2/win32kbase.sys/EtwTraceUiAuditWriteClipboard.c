/*
 * XREFs of EtwTraceUiAuditWriteClipboard
 * Callers:
 *     <none>
 * Callees:
 *     ?ShouldLogClipboardEvent@tagPROCESSINFO@@QEAA_N_N@Z
 *     Feature_ClipboardEventViewer2__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0qm_EtwWriteTransfer
 *     McTemplateK0qsqm_EtwWriteTransfer
 */

char __fastcall EtwTraceUiAuditWriteClipboard(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // esi
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v6; // rcx
  unsigned __int64 CurrentProcessWin32Process; // rax
  char CurrentThreadId; // bl
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 CurrentProcess; // rax
  const char *ProcessImageFileName; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8

  v4 = a1;
  if ( (Microsoft_Windows_Win32kEnableBits & 0x40000000000LL) != 0 )
  {
    McTemplateK0qm_EtwWriteTransfer(a1, &UiAuditWriteClipboard, a3, a1, a2);
  }
  IsEnabledDeviceUsageNoInline = Feature_ClipboardEventViewer2__private_IsEnabledDeviceUsageNoInline();
  if ( IsEnabledDeviceUsageNoInline )
  {
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v6);
    if ( CurrentProcessWin32Process )
    {
      CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
    }
    LOBYTE(IsEnabledDeviceUsageNoInline) = tagPROCESSINFO::ShouldLogClipboardEvent(
                                             (tagPROCESSINFO *)CurrentProcessWin32Process,
                                             1u);
    if ( (_BYTE)IsEnabledDeviceUsageNoInline && (Microsoft_Windows_Kernel_ClipboardEnableBits & 1) != 0 )
    {
      CurrentThreadId = (unsigned __int8)PsGetCurrentThreadId();
      CurrentProcess = PsGetCurrentProcess(v10, v9, v11, v12);
      ProcessImageFileName = (const char *)PsGetProcessImageFileName(CurrentProcess);
      LOBYTE(IsEnabledDeviceUsageNoInline) = McTemplateK0qsqm_EtwWriteTransfer(
                                               v16,
                                               v15,
                                               v17,
                                               v4,
                                               ProcessImageFileName,
                                               CurrentThreadId,
                                               a2);
    }
  }
  return IsEnabledDeviceUsageNoInline;
}
