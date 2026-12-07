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

__int64 __fastcall PostPointerEventMessage(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  unsigned int v6; // r12d
  __int64 result; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  _QWORD *v11; // r14
  _QWORD *v12; // rbx
  struct tagWND *v13; // r15
  const struct tagTHREADINFO *v14; // rdi
  int CurrentWin32kSessionId; // eax
  __int64 *v16; // rax
  unsigned __int64 v17; // [rsp+88h] [rbp+17h] BYREF
  __int64 v18; // [rsp+90h] [rbp+1Fh] BYREF
  InputTransform *v19; // [rsp+98h] [rbp+27h] BYREF
  struct tagQ *v20; // [rsp+A0h] [rbp+2Fh] BYREF

  v6 = a2;
  result = W32GetUserSessionState(a1, a2);
  v11 = (_QWORD *)(result + 17760);
  v12 = *(_QWORD **)(result + 17760);
  if ( !a4 )
  {
    result = PHIDTtoPT(a1);
    a3 = (int)result;
  }
  if ( v12 != v11 )
  {
    result = a4;
    while ( 1 )
    {
      v13 = (struct tagWND *)*(v12 - 2);
      v14 = (const struct tagTHREADINFO *)*((_QWORD *)v13 + 2);
      if ( (_DWORD)result )
      {
        break;
      }
      if ( *((_DWORD *)v12 - 2) )
      {
        v10 = *(_QWORD *)(W32GetUserSessionState(v10, v9) + 20328);
        if ( *((_QWORD *)v14 + 62) == v10
          && (*(_DWORD *)(a1 + 24) != 7 || ShouldReceiveTouchpadMessages(v14, *(_QWORD *)v13)) )
        {
          PostMessage(v13, v6, a3, *(_QWORD *)(a1 + 800));
        }
        goto LABEL_12;
      }
LABEL_7:
      v12 = (_QWORD *)*v12;
      if ( v12 == v11 )
      {
        return result;
      }
    }
    if ( v6 == 568 && (unsigned __int64)(a3 - 1) <= 1 )
    {
      CurrentWin32kSessionId = W32GetCurrentWin32kSessionId();
      v10 = **(unsigned int **)(*((_QWORD *)v14 + 62) + 40LL);
      v9 = (_DWORD)v10 == CurrentWin32kSessionId;
      if ( (_DWORD)v10 != CurrentWin32kSessionId )
      {
        goto LABEL_21;
      }
    }
    else
    {
      v9 = *(_QWORD *)(W32GetUserSessionState(v10, v9) + 20328);
      if ( *((_QWORD *)v14 + 62) != v9 )
      {
        goto LABEL_12;
      }
    }
    if ( *(_DWORD *)(a1 + 24) != 7 )
    {
      goto LABEL_22;
    }
    v9 = ShouldReceiveTouchpadMessages(v14, *(_QWORD *)*(v12 - 2));
LABEL_21:
    if ( (_DWORD)v9 )
    {
LABEL_22:
      v16 = (__int64 *)*(v12 - 2);
      v17 = 0LL;
      v19 = (InputTransform *)v16;
      v18 = v16[2];
      v20 = *(struct tagQ **)(v18 + 472);
      if ( (unsigned int)AdjustPwndPtiPqForDelegation(
                           (__int64 *)&v20,
                           (__int64 *)&v19,
                           &v18,
                           v6,
                           0LL,
                           (_DWORD *)&v17 + 1,
                           &v17) )
      {
        PostInputMessage(
          v20,
          v19,
          v6,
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
