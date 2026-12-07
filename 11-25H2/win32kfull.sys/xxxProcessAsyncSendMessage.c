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
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 result; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 UserSessionState; // rbx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rbx
  __int64 v17; // rdx
  __int64 v18; // rcx
  struct tagWND **v19; // r14
  struct tagWND *v20; // rdi
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rcx
  ULONG_PTR *v25; // rax
  ULONG_PTR v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rbx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+60h] [rbp-A0h] BYREF
  _WORD v30[264]; // [rsp+70h] [rbp-90h] BYREF

  v4 = *a4;
  v6 = a2;
  v7 = a1;
  PsGetCurrentThreadWin32Thread(a1, a2);
  result = W32GetUserSessionState(v9, v8);
  v12 = *(_QWORD *)(result + 21056);
  if ( (unsigned __int64)(unsigned __int16)v7 < *(_QWORD *)(v12 + 8) )
  {
    UserSessionState = W32GetUserSessionState(v12, v11);
    v16 = *(_DWORD *)(W32GetUserSessionState(v15, v14) + 21080) * (unsigned int)(unsigned __int16)v7
        + *(_QWORD *)(UserSessionState + 21072);
    v19 = (struct tagWND **)HMPkheFromPhe(v16);
    result = 0x7FFFLL;
    LOWORD(v7) = HIWORD(v7) & 0x7FFF;
    if ( ((HIWORD(v7) & 0x7FFF) == *(_WORD *)(v16 + 26)
       || (_WORD)v7 == 0x7FFF
       || !(_WORD)v7 && (result = PsGetCurrentProcessWow64Process(v18)) != 0)
      && (*(_BYTE *)(v16 + 25) & 1) == 0
      && *(_BYTE *)(v16 + 24) == 1 )
    {
      v20 = *v19;
      if ( *v19 )
      {
        CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(v18, v17);
        if ( CurrentThreadWin32Thread )
        {
          v22 = *CurrentThreadWin32Thread;
        }
        else
        {
          v22 = 0LL;
        }
        BugCheckParameter3[0] = *(_QWORD *)(v22 + 456);
        *(_QWORD *)(v22 + 456) = BugCheckParameter3;
        BugCheckParameter3[1] = (ULONG_PTR)v20;
        HMLockObject((__int64)v20);
        if ( v6 == 26 || v6 == 27 )
        {
          if ( v4 )
          {
            v28 = -1LL;
            if ( v4 == -1 )
            {
              v30[0] = 0;
              do
              {
                ++v28;
              }
              while ( v30[v28] );
            }
            else
            {
              if ( (unsigned int)UserGetAtomName((unsigned __int16)v4, (__int64)v30, 260LL) )
              {
                do
                {
                  ++v28;
                }
                while ( v30[v28] );
              }
              UserDeleteAtom((unsigned __int16)v4);
            }
          }
          *a4 = 0LL;
        }
        else if ( v6 == 834 )
        {
          xxxEndGetWidnowTrackInfoAsync(v20);
          goto LABEL_12;
        }
        xxxSendTransformableMessageTimeout(v20, v6, 0, 0, 0LL, 1, 1);
LABEL_12:
        v25 = (ULONG_PTR *)PsGetCurrentThreadWin32Thread(v24, v23);
        if ( v25 )
        {
          v26 = *v25;
        }
        else
        {
          v26 = 0LL;
        }
        v27 = *(_QWORD *)(v26 + 456);
        if ( (ULONG_PTR *)v27 != BugCheckParameter3 )
        {
          KeBugCheckEx(0x164u, 0x3BuLL, v26, (ULONG_PTR)BugCheckParameter3, 0LL);
        }
        *(_QWORD *)(v26 + 456) = *(_QWORD *)v27;
        return HMUnlockObject(*(_QWORD *)(v27 + 8));
      }
    }
  }
  return result;
}
