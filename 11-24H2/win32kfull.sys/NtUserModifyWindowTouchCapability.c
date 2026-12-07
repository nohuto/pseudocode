/*
 * XREFs of NtUserModifyWindowTouchCapability
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?ValidateReceivingHwnd@@YAPEAUtagWND@@PEAUHWND__@@W4ValidateHwndCheck@@@Z
 *     _SetTouchWindowFlags
 *     InternalRemoveProp
 *     UserSetLastError
 */

__int64 __fastcall NtUserModifyWindowTouchCapability(__int64 a1, int a2, int a3)
{
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  int v9; // ebx
  __int64 v10; // rsi
  __int64 v12; // rcx
  __int64 UserSessionState; // rax
  int v14; // ecx

  EnterCrit(0LL, 0LL);
  v6 = ValidateReceivingHwnd(a1, 1);
  v9 = 0;
  v10 = v6;
  if ( v6 )
  {
    if ( (a2 & 0xFFFFFFFC) != 0 )
    {
      v14 = 1004;
    }
    else
    {
      if ( PtiCurrent(v8, v7) == *(struct tagTHREADINFO **)(v6 + 16) )
      {
        if ( a3 )
        {
          v9 = SetTouchWindowFlags(v10, a2 | 0x10000u);
        }
        else
        {
          UserSessionState = W32GetUserSessionState(v12);
          InternalRemoveProp(v10, *(unsigned __int16 *)(UserSessionState + 42546), 1u);
          v9 = 1;
        }
        goto LABEL_2;
      }
      v14 = 5;
    }
    UserSetLastError(v14);
  }
LABEL_2:
  UserSessionSwitchLeaveCrit(v8, v7);
  return v9;
}
