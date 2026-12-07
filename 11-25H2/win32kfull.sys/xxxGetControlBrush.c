/*
 * XREFs of xxxGetControlBrush
 * Callers:
 *     NtUserGetControlBrush
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$00$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     xxxGetControlColor
 */

__int64 __fastcall xxxGetControlBrush(struct tagWND *a1, __int64 a2, unsigned int a3)
{
  struct tagWND *v6; // rdi
  __int64 ControlColor; // rbx
  __int64 v8; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+20h] [rbp-18h] BYREF

  if ( (((*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0xC0) + 0x80) & 0xBF) != 0 )
  {
    v6 = (struct tagWND *)*((_QWORD *)a1 + 13);
  }
  else
  {
    v6 = (struct tagWND *)*((_QWORD *)a1 + 15);
  }
  if ( !v6 )
  {
    v6 = a1;
  }
  Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)v6);
  ControlColor = xxxGetControlColor(v6, (__int64 *)a1, a2, a3);
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v8);
  return ControlColor;
}
