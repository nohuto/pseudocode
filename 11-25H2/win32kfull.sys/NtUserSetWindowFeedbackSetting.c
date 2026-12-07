/*
 * XREFs of NtUserSetWindowFeedbackSetting
 * Callers:
 *     <none>
 * Callees:
 *     ?ValidateReceivingHwnd@@YAPEAUtagWND@@PEAUHWND__@@W4ValidateHwndCheck@@@Z
 *     FeedbackClearWindowSetting
 *     FeedbackSetWindowSetting
 *     SetLastNtError
 *     UserSetLastError
 */

__int64 __fastcall NtUserSetWindowFeedbackSetting(__int64 a1, int a2, int a3, int a4, int *Address)
{
  int v8; // edi
  int v9; // r13d
  int v10; // esi
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r15
  __int64 CurrentProcessWin32Process; // rax
  __int64 v15; // rdx
  int v16; // eax
  int v18; // ecx

  v8 = 0;
  v9 = 0;
  EnterCrit(0LL, 0LL);
  v10 = 1;
  v13 = ValidateReceivingHwnd(a1, 1);
  if ( !v13 )
  {
    goto LABEL_16;
  }
  if ( !a2 || a2 > 13 || a4 && !Address || a3 || (a4 & 0xFFFFFFFB) != 0 )
  {
    v18 = 87;
    goto LABEL_19;
  }
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v12);
  v15 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v15 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
  }
  if ( v15 != *(_QWORD *)(*(_QWORD *)(v13 + 16) + 464LL) )
  {
    UserSetLastError(5);
    v18 = 0;
LABEL_19:
    UserSetLastError(v18);
    goto LABEL_16;
  }
  if ( Address )
  {
    v10 = 0;
    ProbeForRead(Address, 4uLL, 4u);
    v9 = *Address;
  }
  if ( v10 )
  {
    v16 = FeedbackClearWindowSetting(v13, a2);
  }
  else
  {
    v16 = FeedbackSetWindowSetting(v13, (unsigned int)a2, v9);
  }
  v8 = v16;
LABEL_16:
  UserSessionSwitchLeaveCrit(v12, v11);
  return v8;
}
