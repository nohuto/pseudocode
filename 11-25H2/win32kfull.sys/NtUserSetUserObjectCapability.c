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

__int64 __fastcall NtUserSetUserObjectCapability(void *a1, unsigned int a2, __int64 a3, int a4)
{
  __int64 v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // rax
  __int64 v11; // rbx
  __int64 v12; // rbp
  __int64 v13; // rbx
  __int64 v14; // rcx
  _QWORD *CurrentProcessWin32Process; // rax
  _QWORD *v16; // r8
  __int16 v17; // ax
  _QWORD *v18; // rax
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  void *v23; // [rsp+20h] [rbp-38h] BYREF
  char v24[8]; // [rsp+28h] [rbp-30h] BYREF
  __int64 v25; // [rsp+30h] [rbp-28h]

  EnterCrit(0LL, 0LL);
  v8 = 0LL;
  v24[0] = 0;
  v25 = 0LL;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v24);
  v23 = 0LL;
  LOBYTE(v9) = ExGetPreviousMode();
  if ( (int)UserCaptureSid(a3, v9, (__int64)&v23) >= 0 )
  {
    v10 = HMValidateHandleNoSecure((int)a1, 255);
    v11 = v10;
    if ( !v10 )
    {
LABEL_12:
      Win32FreePool(v23);
      goto LABEL_13;
    }
    v12 = _HMPheFromObject(v10);
    v13 = _HMPkheFromObject(v11);
    CurrentProcessWin32Process = (_QWORD *)PsGetCurrentProcessWin32Process(v14);
    v16 = CurrentProcessWin32Process;
    if ( CurrentProcessWin32Process && *CurrentProcessWin32Process )
    {
      v17 = WORD2(gahti[3 * *(unsigned __int8 *)(v12 + 24) + 1]);
      if ( (v17 & 2) != 0 )
      {
        v18 = *(_QWORD **)(v13 + 8);
      }
      else
      {
        if ( (v17 & 1) == 0 )
        {
          goto LABEL_14;
        }
        v19 = *(_QWORD *)(v13 + 8);
        if ( !v19 )
        {
          goto LABEL_14;
        }
        v18 = *(_QWORD **)(v19 + 464);
      }
      if ( v18 == v16 )
      {
        v8 = (unsigned __int8)UserSetUserObjectCapability(a1, a2, v23, a4 != 0);
        goto LABEL_12;
      }
    }
LABEL_14:
    UserSetLastError(5);
  }
LABEL_13:
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v24);
  UserSessionSwitchLeaveCrit(v21, v20);
  return v8;
}
