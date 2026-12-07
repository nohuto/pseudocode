/*
 * XREFs of PostPointerEventMessage
 * Callers:
 *     PostDeviceNotification
 *     PostPointerDeviceInRangeMessage
 *     PostPointerDeviceOutOfRangeMessage
 * Callees:
 *     ?ShouldReceiveTouchpadMessages@@YA_NPEBUtagTHREADINFO@@PEAUHWND__@@@Z
 *     _PostMessage
 *     AdjustPwndPtiPqForDelegation
 *     PHIDTtoPT
 *     PostInputMessage
 *     W32GetCurrentWin32kSessionId
 */

__int64 __fastcall PostPointerEventMessage(__int64 a1, unsigned int a2, __int64 a3, unsigned int a4)
{
  __int64 result; // rax
  __int64 v9; // rcx
  _QWORD *v10; // r14
  _QWORD *v11; // rbx
  struct tagWND *v12; // r15
  const struct tagTHREADINFO *v13; // rdi
  int CurrentWin32kSessionId; // eax
  BOOL v15; // edx
  __int64 *v16; // rax
  unsigned __int64 v17; // [rsp+88h] [rbp+17h] BYREF
  __int64 v18; // [rsp+90h] [rbp+1Fh] BYREF
  InputTransform *v19; // [rsp+98h] [rbp+27h] BYREF
  struct tagQ *v20; // [rsp+A0h] [rbp+2Fh] BYREF

  result = W32GetUserSessionState(a1);
  v10 = (_QWORD *)(result + 17760);
  v11 = *(_QWORD **)(result + 17760);
  if ( !a4 )
  {
    result = PHIDTtoPT(a1);
    a3 = (int)result;
  }
  if ( v11 != v10 )
  {
    result = a4;
    while ( 1 )
    {
      v12 = (struct tagWND *)*(v11 - 2);
      v13 = (const struct tagTHREADINFO *)*((_QWORD *)v12 + 2);
      if ( (_DWORD)result )
      {
        break;
      }
      if ( *((_DWORD *)v11 - 2) )
      {
        v9 = *(_QWORD *)(W32GetUserSessionState(v9) + 20328);
        if ( *((_QWORD *)v13 + 62) == v9
          && (*(_DWORD *)(a1 + 24) != 7 || ShouldReceiveTouchpadMessages(v13, *(_QWORD *)v12)) )
        {
          PostMessage(v12, a2, a3, *(_QWORD *)(a1 + 800));
        }
        goto LABEL_12;
      }
LABEL_7:
      v11 = (_QWORD *)*v11;
      if ( v11 == v10 )
      {
        return result;
      }
    }
    if ( a2 == 568 && (unsigned __int64)(a3 - 1) <= 1 )
    {
      CurrentWin32kSessionId = W32GetCurrentWin32kSessionId();
      v9 = **(unsigned int **)(*((_QWORD *)v13 + 62) + 40LL);
      v15 = v9 == CurrentWin32kSessionId;
      if ( (_DWORD)v9 != CurrentWin32kSessionId )
      {
        goto LABEL_21;
      }
    }
    else if ( *((_QWORD *)v13 + 62) != *(_QWORD *)(W32GetUserSessionState(v9) + 20328) )
    {
      goto LABEL_12;
    }
    if ( *(_DWORD *)(a1 + 24) != 7 )
    {
      goto LABEL_22;
    }
    v15 = ShouldReceiveTouchpadMessages(v13, *(_QWORD *)*(v11 - 2));
LABEL_21:
    if ( v15 )
    {
LABEL_22:
      v16 = (__int64 *)*(v11 - 2);
      v17 = 0LL;
      v19 = (InputTransform *)v16;
      v18 = v16[2];
      v20 = *(struct tagQ **)(v18 + 472);
      if ( (unsigned int)AdjustPwndPtiPqForDelegation(
                           (__int64 *)&v20,
                           (__int64 *)&v19,
                           &v18,
                           a2,
                           0LL,
                           (_DWORD *)&v17 + 1,
                           &v17) )
      {
        PostInputMessage(
          v20,
          v19,
          a2,
          a3,
          *(_QWORD *)(a1 + 800),
          0,
          0LL,
          0LL,
          0,
          0LL,
          0LL,
          0LL,
          SHIDWORD(v17),
          v17,
          v18,
          -1LL);
      }
    }
LABEL_12:
    result = a4;
    goto LABEL_7;
  }
  return result;
}
