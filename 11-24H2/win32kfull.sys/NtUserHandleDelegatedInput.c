/*
 * XREFs of NtUserHandleDelegatedInput
 * Callers:
 *     <none>
 * Callees:
 *     ?_HandleDelegatedInput@@YAHPEAUtagTHREADINFO@@W4HDIOPTION@@QEAUtagMSG@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     UserSetLastError
 */

__int64 __fastcall NtUserHandleDelegatedInput(_OWORD *a1, unsigned int a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  struct tagTHREADINFO *v8; // r9
  int v9; // ebx
  _OWORD v11[4]; // [rsp+28h] [rbp-40h] BYREF

  EnterCrit(0LL, 0LL);
  if ( a2 - 1 > 2 )
  {
    UserSetLastError(87);
    v9 = 0;
  }
  else
  {
    v8 = PtiCurrent(v5, v4);
    if ( (*((_DWORD *)v8 + 344) & 0x2000LL) != 0 )
    {
      if ( a2 == 3 )
      {
        v9 = 1;
      }
      else
      {
        if ( (unsigned __int64)a1 >= MmUserProbeAddress )
        {
          a1 = (_OWORD *)MmUserProbeAddress;
        }
        v11[0] = *a1;
        v11[1] = a1[1];
        v11[2] = a1[2];
        v9 = _HandleDelegatedInput(v8, a2, (__int64)v11);
      }
    }
    else
    {
      v9 = 0;
      UserSetLastError(5);
    }
  }
  UserSessionSwitchLeaveCrit(v7, v6);
  return v9;
}
