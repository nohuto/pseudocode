/*
 * XREFs of NtUserRemoveClipboardFormatListener
 * Callers:
 *     <none>
 * Callees:
 *     ?_RemoveClipboardFormatListener@@YAXPEAUtagWND@@@Z
 *     ?CheckClipboardAccess@@YAPEAUtagWINDOWSTATION@@XZ
 *     ?ValidateReceivingHwnd@@YAPEAUtagWND@@PEAUHWND__@@W4ValidateHwndCheck@@@Z
 *     UserSetLastError
 */

__int64 __fastcall NtUserRemoveClipboardFormatListener(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rbx
  __int64 v6; // rdi
  __int64 CurrentProcessWin32Process; // rax
  __int64 v8; // r8

  EnterCrit(0LL, 0LL);
  v2 = ValidateReceivingHwnd(a1, 1);
  v5 = 0LL;
  v6 = v2;
  if ( v2 )
  {
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v4);
    v8 = CurrentProcessWin32Process;
    if ( CurrentProcessWin32Process )
    {
      v4 = -*(_QWORD *)CurrentProcessWin32Process;
      v3 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
      v8 = v3 & CurrentProcessWin32Process;
    }
    if ( *(_QWORD *)(*(_QWORD *)(v6 + 16) + 464LL) == v8 )
    {
      if ( CheckClipboardAccess(v4, v3) )
      {
        if ( (*(_DWORD *)(v6 + 380) & 0x800000) != 0 )
        {
          _RemoveClipboardFormatListener((struct tagWND *)v6);
          v5 = 1LL;
        }
        else
        {
          UserSetLastError(87);
        }
      }
    }
    else
    {
      v5 = 5LL;
    }
  }
  UserSessionSwitchLeaveCrit(v4, v3);
  return v5;
}
