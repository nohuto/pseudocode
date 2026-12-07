/*
 * XREFs of xxxProcessAsyncSendMessage
 * Callers:
 *     xxxProcessEventMessage
 * Callees:
 *     ?xxxEndGetWidnowTrackInfoAsync@@YAXPEAUtagWND@@@Z
 *     __security_check_cookie
 *     xxxSendTransformableMessageTimeout
 */

__int64 __fastcall xxxProcessAsyncSendMessage(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  __int64 v4; // rsi
  unsigned int v6; // r15d
  int v7; // edi
  __int64 v8; // rcx
  __int64 result; // rax
  __int64 v10; // rcx
  __int64 UserSessionState; // rbx
  __int64 v12; // rcx
  __int64 v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // rcx
  struct tagWND **v16; // r14
  struct tagWND *v17; // rdi
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rcx
  ULONG_PTR *v22; // rax
  ULONG_PTR v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rbx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+60h] [rbp-A0h] BYREF
  _WORD v27[264]; // [rsp+70h] [rbp-90h] BYREF

  v4 = *a4;
  v6 = a2;
  v7 = a1;
  PsGetCurrentThreadWin32Thread(a1, a2);
  result = W32GetUserSessionState(v8);
  v10 = *(_QWORD *)(result + 21056);
  if ( (unsigned __int64)(unsigned __int16)v7 < *(_QWORD *)(v10 + 8) )
  {
    UserSessionState = W32GetUserSessionState(v10);
    v13 = *(_DWORD *)(W32GetUserSessionState(v12) + 21080) * (unsigned int)(unsigned __int16)v7
        + *(_QWORD *)(UserSessionState + 21072);
    v16 = (struct tagWND **)HMPkheFromPhe(v13);
    result = 0x7FFFLL;
    LOWORD(v7) = HIWORD(v7) & 0x7FFF;
    if ( ((HIWORD(v7) & 0x7FFF) == *(_WORD *)(v13 + 26)
       || (_WORD)v7 == 0x7FFF
       || !(_WORD)v7 && (result = PsGetCurrentProcessWow64Process(v15)) != 0)
      && (*(_BYTE *)(v13 + 25) & 1) == 0
      && *(_BYTE *)(v13 + 24) == 1 )
    {
      v17 = *v16;
      if ( *v16 )
      {
        CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(v15, v14);
        if ( CurrentThreadWin32Thread )
        {
          v19 = *CurrentThreadWin32Thread;
        }
        else
        {
          v19 = 0LL;
        }
        BugCheckParameter3[0] = *(_QWORD *)(v19 + 456);
        *(_QWORD *)(v19 + 456) = BugCheckParameter3;
        BugCheckParameter3[1] = (ULONG_PTR)v17;
        HMLockObject((__int64)v17);
        if ( v6 == 26 || v6 == 27 )
        {
          if ( v4 )
          {
            v25 = -1LL;
            if ( v4 == -1 )
            {
              v27[0] = 0;
              do
              {
                ++v25;
              }
              while ( v27[v25] );
            }
            else
            {
              if ( (unsigned int)UserGetAtomName((unsigned __int16)v4, (__int64)v27, 260LL) )
              {
                do
                {
                  ++v25;
                }
                while ( v27[v25] );
              }
              UserDeleteAtom((unsigned __int16)v4);
            }
          }
          *a4 = 0LL;
        }
        else if ( v6 == 834 )
        {
          xxxEndGetWidnowTrackInfoAsync(v17);
          goto LABEL_12;
        }
        xxxSendTransformableMessageTimeout(v17, v6, 0, 0, 0LL, 1, 1);
LABEL_12:
        v22 = (ULONG_PTR *)PsGetCurrentThreadWin32Thread(v21, v20);
        if ( v22 )
        {
          v23 = *v22;
        }
        else
        {
          v23 = 0LL;
        }
        v24 = *(_QWORD *)(v23 + 456);
        if ( (ULONG_PTR *)v24 != BugCheckParameter3 )
        {
          KeBugCheckEx(0x164u, 0x3BuLL, v23, (ULONG_PTR)BugCheckParameter3, 0LL);
        }
        *(_QWORD *)(v23 + 456) = *(_QWORD *)v24;
        return HMUnlockObject(*(_QWORD *)(v24 + 8));
      }
    }
  }
  return result;
}
