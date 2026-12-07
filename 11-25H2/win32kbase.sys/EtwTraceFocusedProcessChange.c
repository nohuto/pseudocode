/*
 * XREFs of EtwTraceFocusedProcessChange
 * Callers:
 *     ??1ForegroundChangeTracker@CActivationObjectManager@@QEAA@XZ
 * Callees:
 *     McTemplateK0qqq_EtwWriteTransfer
 *     W32GetCurrentWin32kSessionId
 */

void __fastcall EtwTraceFocusedProcessChange(char a1, char a2)
{
  int CurrentWin32kSessionId; // eax
  __int64 v5; // rcx
  __int64 v6; // r8

  if ( (W32kEtwEnabledKeyword & 0x8000000000020000uLL) != 0
    && (unsigned __int8)(byte_1402ADDD8 - 1) > 2u
    && (qword_1402ADDC0 & 0x8000000000020000uLL) != 0
    && (qword_1402ADDC8 & 0x8000000000020000uLL) == qword_1402ADDC8
    && (Microsoft_Windows_Win32kEnableBits & 0x20) != 0 )
  {
    CurrentWin32kSessionId = W32GetCurrentWin32kSessionId();
    McTemplateK0qqq_EtwWriteTransfer(v5, &FocusedProcessChangeEvent, v6, CurrentWin32kSessionId, a1, a2);
  }
}
