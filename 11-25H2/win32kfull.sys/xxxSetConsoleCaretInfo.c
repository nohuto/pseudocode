/*
 * XREFs of ?xxxSetConsoleCaretInfo@@YAHPEAU_CONSOLE_CARET_INFO@@@Z
 * Callers:
 *     xxxConsoleControl
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$00$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     UserSetLastError
 *     xxxWindowEvent
 */

__int64 __fastcall xxxSetConsoleCaretInfo(struct _CONSOLE_CARET_INFO *a1)
{
  __int64 v2; // rax
  struct tagWND *v3; // rbx
  __int64 v5; // rax
  __int64 v6; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+30h] [rbp-18h] BYREF

  v2 = ValidateHwnd((__int64)a1->WindowHandle);
  v3 = (struct tagWND *)v2;
  if ( v2 && (v5 = *(_QWORD *)(v2 + 24)) != 0 )
  {
    *(_OWORD *)(v5 + 152) = *(_OWORD *)&a1->WindowHandle;
    *(_QWORD *)(v5 + 168) = *(_QWORD *)&a1->Rect.right;
    Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)v3);
    xxxWindowEvent(0x800Bu, v3, -8, 0, 4);
    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v6);
    return 1LL;
  }
  else
  {
    UserSetLastError(87);
    return 0LL;
  }
}
