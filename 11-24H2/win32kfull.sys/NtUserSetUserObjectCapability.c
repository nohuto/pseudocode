/*
 * XREFs of NtUserSetUserObjectCapability
 * Callers:
 *     <none>
 * Callees:
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?UserSetUserObjectCapability@@YA_NPEAXK0_N@Z
 *     HMValidateHandleNoSecure
 *     UserSetLastError
 */

__int64 __fastcall NtUserSetUserObjectCapability(void *a1, ACCESS_MASK a2, __int64 a3, int a4)
{
  __int64 v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // rax
  __int64 v12; // rbx
  __int64 v13; // rbp
  __int64 v14; // rbx
  __int64 v15; // rcx
  _QWORD *CurrentProcessWin32Process; // rax
  _QWORD *v17; // r8
  __int16 v18; // ax
  _QWORD *v19; // rax
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  void *v24; // [rsp+20h] [rbp-38h] BYREF
  char v25[8]; // [rsp+28h] [rbp-30h] BYREF
  __int64 v26; // [rsp+30h] [rbp-28h]

  EnterCrit(0LL, 0LL);
  v8 = 0LL;
  v25[0] = 0;
  v26 = 0LL;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v25);
  v24 = 0LL;
  LOBYTE(v9) = ExGetPreviousMode();
  if ( (int)UserCaptureSid(a3, v9, (__int64)&v24) >= 0 )
  {
    LOBYTE(v10) = -1;
    v11 = HMValidateHandleNoSecure((__int64)a1, v10);
    v12 = v11;
    if ( !v11 )
    {
LABEL_12:
      Win32FreePool(v24);
      goto LABEL_13;
    }
    v13 = _HMPheFromObject(v11);
    v14 = _HMPkheFromObject(v12);
    CurrentProcessWin32Process = (_QWORD *)PsGetCurrentProcessWin32Process(v15);
    v17 = CurrentProcessWin32Process;
    if ( CurrentProcessWin32Process && *CurrentProcessWin32Process )
    {
      v18 = WORD2(gahti[3 * *(unsigned __int8 *)(v13 + 24) + 1]);
      if ( (v18 & 2) != 0 )
      {
        v19 = *(_QWORD **)(v14 + 8);
      }
      else
      {
        if ( (v18 & 1) == 0 )
        {
          goto LABEL_14;
        }
        v20 = *(_QWORD *)(v14 + 8);
        if ( !v20 )
        {
          goto LABEL_14;
        }
        v19 = *(_QWORD **)(v20 + 464);
      }
      if ( v19 == v17 )
      {
        v8 = (unsigned __int8)UserSetUserObjectCapability(a1, a2, v24, a4 != 0);
        goto LABEL_12;
      }
    }
LABEL_14:
    UserSetLastError(5);
  }
LABEL_13:
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v25);
  UserSessionSwitchLeaveCrit(v22, v21);
  return v8;
}
