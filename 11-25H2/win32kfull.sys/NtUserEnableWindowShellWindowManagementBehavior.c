/*
 * XREFs of NtUserEnableWindowShellWindowManagementBehavior
 * Callers:
 *     <none>
 * Callees:
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?GetThread@ShellWindowManagement@@YAPEBUtagTHREADINFO@@XZ
 *     IAMThreadAccessGranted
 *     UserSetLastError
 */

__int64 __fastcall NtUserEnableWindowShellWindowManagementBehavior(__int64 a1, char a2, unsigned __int8 a3)
{
  __int64 v6; // rsi
  const struct tagTHREADINFO *v7; // rbx
  ShellWindowManagement *v8; // rcx
  __int64 v9; // rdi
  int v10; // ecx
  __int64 v11; // rdx
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rcx
  _BYTE v16[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v17; // [rsp+28h] [rbp-10h]

  v6 = 0LL;
  v7 = (const struct tagTHREADINFO *)EnterCrit(0LL, 1LL);
  v16[0] = 0;
  v17 = 0LL;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v16);
  v9 = ValidateHwnd(a1);
  if ( v9 )
  {
    if ( ShellWindowManagement::GetThread(v8) == v7 || (LOBYTE(v12) = IAMThreadAccessGranted(v7, v11), v12) )
    {
      v6 = 1LL;
      *(_DWORD *)(v9 + 388) = a3 & a2 & 7 | *(_DWORD *)(v9 + 388) & ~(a2 & 7);
      goto LABEL_8;
    }
    v10 = 5;
  }
  else
  {
    v10 = 1400;
  }
  UserSetLastError(v10);
LABEL_8:
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v16);
  UserSessionSwitchLeaveCrit(v14, v13);
  return v6;
}
