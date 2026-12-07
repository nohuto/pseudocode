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
  __int64 v8; // rdx
  ShellWindowManagement *v9; // rcx
  __int64 v10; // rdi
  int v11; // ecx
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
  v10 = ValidateHwnd(a1);
  if ( v10 )
  {
    if ( ShellWindowManagement::GetThread(v9, v8) == v7 || (LOBYTE(v12) = IAMThreadAccessGranted(v7), v12) )
    {
      v6 = 1LL;
      *(_DWORD *)(v10 + 388) = a3 & a2 & 7 | *(_DWORD *)(v10 + 388) & ~(a2 & 7);
      goto LABEL_8;
    }
    v11 = 5;
  }
  else
  {
    v11 = 1400;
  }
  UserSetLastError(v11);
LABEL_8:
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v16);
  UserSessionSwitchLeaveCrit(v14, v13);
  return v6;
}
