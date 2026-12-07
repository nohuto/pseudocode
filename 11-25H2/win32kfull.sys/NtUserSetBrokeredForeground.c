/*
 * XREFs of NtUserSetBrokeredForeground
 * Callers:
 *     <none>
 * Callees:
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _GetProp
 *     _IsTopLevelWindow
 *     _SetBrokeredForeground
 *     IsMessageOnlyWindow
 *     IsWindowBeingDestroyed
 *     UserSetLastError
 */

__int64 __fastcall NtUserSetBrokeredForeground(__int64 a1)
{
  struct tagTHREADINFO *v2; // rdi
  __int64 v3; // rax
  _QWORD *v4; // rbx
  int v5; // eax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 UserSessionState; // rax
  int v9; // ecx
  int v10; // ebx
  __int64 v11; // rdx
  __int64 v12; // rcx
  _BYTE v14[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v15; // [rsp+28h] [rbp-10h]

  EnterCrit(0LL, 1LL);
  v15 = 0LL;
  v14[0] = 0;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v14);
  v2 = PtiCurrent();
  if ( a1 )
  {
    v3 = ValidateHwnd(a1);
    v4 = (_QWORD *)v3;
    if ( v3 )
    {
      if ( IsTopLevelWindow(v3)
        && !v4[15]
        && !(unsigned int)IsWindowBeingDestroyed((__int64)v4)
        && (*(_BYTE *)(v4[5] + 31LL) & 0x10) == 0 )
      {
        LOBYTE(v5) = IsMessageOnlyWindow((__int64)v4);
        if ( !v5 )
        {
          UserSessionState = W32GetUserSessionState(v7, v6);
          if ( !GetProp((__int64)v4, *(unsigned __int16 *)(UserSessionState + 42554), 1u) )
          {
            v9 = *(_DWORD *)(v4[5] + 236LL);
            if ( v9 == 14 || v9 == 4 )
            {
              if ( (unsigned int)IsImmersiveBroker(*((_QWORD *)v2 + 58)) && v2 == (struct tagTHREADINFO *)v4[2] )
              {
                v10 = SetBrokeredForeground((__int64)v4);
              }
              else
              {
                UserSetLastError(5);
                v10 = 0;
              }
              goto LABEL_13;
            }
            UserSetLastError(5);
          }
        }
      }
    }
  }
  v10 = 0;
  UserSetLastError(87);
LABEL_13:
  if ( v14[0] )
  {
    v12 = v15;
    --*(_DWORD *)(v15 + 28);
  }
  UserSessionSwitchLeaveCrit(v12, v11);
  return v10;
}
