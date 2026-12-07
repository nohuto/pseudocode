/*
 * XREFs of NtUserShellHandwritingHandleDelegatedInput
 * Callers:
 *     <none>
 * Callees:
 *     ?_HandleShellHandwritingDelegatedInput@@YAHPEAUtagTHREADINFO@@W4HDIOPTION@@QEAUtagMSG@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     UserSetLastError
 */

__int64 __fastcall NtUserShellHandwritingHandleDelegatedInput(struct tagMSG *a1, int a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  struct tagTHREADINFO *v7; // r9
  __int64 v8; // rcx
  int v9; // ebx
  struct tagMSG v11; // [rsp+28h] [rbp-40h] BYREF

  if ( (unsigned int)(a2 - 1) > 2 )
  {
    UserSetLastError(87);
    return 0LL;
  }
  else
  {
    EnterCrit(0LL, 0LL);
    v7 = PtiCurrent(v5, v4);
    v8 = *((_QWORD *)v7 + 172) >> 37;
    v9 = 1;
    if ( (*((_QWORD *)v7 + 172) & 0x2000000000LL) != 0 )
    {
      if ( a2 != 3 )
      {
        if ( (unsigned __int64)a1 >= MmUserProbeAddress )
        {
          a1 = (struct tagMSG *)MmUserProbeAddress;
        }
        v11 = *a1;
        v9 = _HandleShellHandwritingDelegatedInput(v7, a2, &v11);
      }
    }
    else
    {
      v9 = 0;
      UserSetLastError(5);
    }
    UserSessionSwitchLeaveCrit(v8, v6);
    return v9;
  }
}
