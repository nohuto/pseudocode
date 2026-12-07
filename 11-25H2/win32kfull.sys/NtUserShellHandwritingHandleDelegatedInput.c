/*
 * XREFs of NtUserShellHandwritingHandleDelegatedInput
 * Callers:
 *     <none>
 * Callees:
 *     ?_HandleShellHandwritingDelegatedInput@@YAHPEAUtagTHREADINFO@@W4HDIOPTION@@QEAUtagMSG@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     UserSetLastError
 */

__int64 __fastcall NtUserShellHandwritingHandleDelegatedInput(struct tagMSG *a1, unsigned int a2)
{
  __int64 v4; // rdx
  struct tagTHREADINFO *v5; // r9
  __int64 v6; // rcx
  int v7; // ebx
  struct tagMSG v9; // [rsp+28h] [rbp-40h] BYREF

  if ( a2 - 1 > 2 )
  {
    UserSetLastError(87);
    return 0LL;
  }
  else
  {
    EnterCrit(0LL, 0LL);
    v5 = PtiCurrent();
    v6 = *((_QWORD *)v5 + 172) >> 37;
    v7 = 1;
    if ( (*((_QWORD *)v5 + 172) & 0x2000000000LL) != 0 )
    {
      if ( a2 != 3 )
      {
        if ( (unsigned __int64)a1 >= MmUserProbeAddress )
        {
          a1 = (struct tagMSG *)MmUserProbeAddress;
        }
        v9 = *a1;
        v7 = _HandleShellHandwritingDelegatedInput(v5, a2, &v9);
      }
    }
    else
    {
      v7 = 0;
      UserSetLastError(5);
    }
    UserSessionSwitchLeaveCrit(v6, v4);
    return v7;
  }
}
