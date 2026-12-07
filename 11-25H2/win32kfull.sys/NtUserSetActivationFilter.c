/*
 * XREFs of NtUserSetActivationFilter
 * Callers:
 *     <none>
 * Callees:
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _SetActivationFilter
 *     IAMThreadAccessGranted
 *     IsIAMThread
 *     UserSetLastError
 */

__int64 __fastcall NtUserSetActivationFilter(__int64 a1, int a2)
{
  const struct tagTHREADINFO *v4; // rax
  __int64 v5; // rdx
  int v6; // eax
  int v7; // ecx
  int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v12; // rax
  __int64 v13; // r8
  _BYTE v14[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v15; // [rsp+28h] [rbp-10h]

  EnterCrit(0LL, 1LL);
  v15 = 0LL;
  v14[0] = 0;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v14);
  v4 = PtiCurrent();
  LOBYTE(v6) = IAMThreadAccessGranted(v4, v5);
  if ( !v6 )
  {
    v7 = 5;
LABEL_3:
    v8 = 0;
    UserSetLastError(v7);
    goto LABEL_4;
  }
  v12 = ValidateHwnd(a1);
  if ( !v12 || !IsIAMThread(*(_QWORD *)(v12 + 16)) )
  {
    v7 = 87;
    goto LABEL_3;
  }
  v8 = SetActivationFilter(v13, a2);
LABEL_4:
  if ( v14[0] )
  {
    v10 = v15;
    --*(_DWORD *)(v15 + 28);
  }
  UserSessionSwitchLeaveCrit(v10, v9);
  return v8;
}
