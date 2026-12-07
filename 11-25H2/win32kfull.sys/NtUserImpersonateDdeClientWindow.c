/*
 * XREFs of NtUserImpersonateDdeClientWindow
 * Callers:
 *     <none>
 * Callees:
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?FindDdeConv@@YAPEAUtagDDECONV@@PEAUtagWND@@0@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     SetLastNtError
 *     UserSetLastError
 */

__int64 __fastcall NtUserImpersonateDdeClientWindow(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  struct tagTHREADINFO *v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rbx
  struct tagWND *v8; // rsi
  struct tagWND *v9; // rdi
  struct tagTHREADINFO *v10; // rax
  struct tagDDECONV *DdeConv; // rax
  __int64 v12; // rcx
  int v13; // eax
  char v15[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v16; // [rsp+28h] [rbp-10h]

  EnterSharedCrit(0LL, 1LL);
  v4 = ValidateHwnd(a1);
  v7 = 0LL;
  v8 = (struct tagWND *)v4;
  if ( v4 )
  {
    v9 = (struct tagWND *)ValidateHwnd(a2);
    if ( v9 )
    {
      v10 = PtiCurrent();
      v5 = (struct tagTHREADINFO *)*((_QWORD *)v9 + 2);
      if ( v5 == v10 )
      {
        v6 = *((_QWORD *)v8 + 2);
        if ( *(_QWORD *)(v6 + 464) == *((_QWORD *)v5 + 58) )
        {
          v7 = 1LL;
        }
        else
        {
          v15[0] = 0;
          v16 = 0LL;
          AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v15);
          DdeConv = FindDdeConv(v8, v9);
          if ( DdeConv )
          {
            v12 = *((_QWORD *)DdeConv + 11);
            if ( v12 )
            {
              v13 = SeImpersonateClientEx((PSECURITY_CLIENT_CONTEXT)(v12 + 16), KeGetCurrentThread());
              if ( v13 >= 0 )
              {
                v7 = 1LL;
              }
              else
              {
                SetLastNtError(v13);
              }
            }
          }
          AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v15);
        }
      }
      else
      {
        UserSetLastError(87);
      }
    }
  }
  UserSessionSwitchLeaveCrit(v6, v5);
  return v7;
}
