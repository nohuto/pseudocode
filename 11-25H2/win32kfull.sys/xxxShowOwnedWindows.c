/*
 * XREFs of xxxShowOwnedWindows
 * Callers:
 *     ?xxxMinMaximizeEx@@YAXPEAUtagWND@@IW4MinMaxOptions@@PEAVCMinMaxParams@@@Z
 *     NtUserShowOwnedPopups
 *     xxxMinimizeHungWindow
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$0A@$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?SetVisible@@YA_NPEAUtagWND@@W4SetVisibleOptions@@@Z
 *     _GetDesktopWindow
 *     BuildHwndList
 *     FreeHwndList
 *     SetOrClrWF
 *     xxxSendTransformableMessageTimeout
 */

void __fastcall xxxShowOwnedWindows(__int64 a1, unsigned int a2, __int64 a3)
{
  ULONG_PTR *v4; // r15
  __int64 DesktopWindow; // rax
  struct tagBWL *v6; // rax
  __int64 v7; // rdx
  _QWORD *v8; // rcx
  __int64 v9; // r12
  _QWORD *v10; // r13
  __int64 v11; // rdi
  struct tagWND *v12; // rsi
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 UserSessionState; // rbx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rbx
  struct tagWND **v19; // r14
  __int64 i; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rdx
  __int64 RectRgnIndirect; // rbx
  RECT BugCheckParameter3[4]; // [rsp+50h] [rbp-48h] BYREF
  struct tagBWL *v26; // [rsp+A0h] [rbp+8h]

  v4 = (ULONG_PTR *)(int)a2;
  if ( (*(_BYTE *)(*(_QWORD *)(a1 + 40) + 31LL) & 0xC0) != 0x40 )
  {
    DesktopWindow = GetDesktopWindow(a1);
    v6 = BuildHwndList(*(struct tagWND **)(DesktopWindow + 112), 2LL, 0LL, 1);
    v26 = v6;
    if ( v6 )
    {
      v9 = 4LL;
      v10 = (_QWORD *)((char *)v6 + 32);
      v11 = *((_QWORD *)v6 + 4);
      if ( (_DWORD)v4 != 2 )
      {
        v9 = 0LL;
      }
      if ( (_DWORD)v4 == 4 )
      {
        v9 = 3LL;
      }
      if ( v11 != 1 )
      {
        while ( 1 )
        {
          v12 = 0LL;
          PsGetCurrentThreadWin32Thread(v8, v7);
          v8 = *(_QWORD **)(W32GetUserSessionState(v14, v13) + 21056);
          if ( (unsigned __int64)(unsigned __int16)v11 < v8[1] )
          {
            UserSessionState = W32GetUserSessionState(v8, v7);
            v18 = *(_DWORD *)(W32GetUserSessionState(v17, v16) + 21080) * (unsigned int)(unsigned __int16)v11
                + *(_QWORD *)(UserSessionState + 21072);
            v19 = (struct tagWND **)HMPkheFromPhe(v18);
            LOWORD(v11) = WORD1(v11) & 0x7FFF;
            if ( ((WORD1(v11) & 0x7FFF) == *(_WORD *)(v18 + 26)
               || (_WORD)v11 == 0x7FFF
               || !(_WORD)v11 && PsGetCurrentProcessWow64Process(v8))
              && (*(_BYTE *)(v18 + 25) & 1) == 0
              && *(_BYTE *)(v18 + 24) == 1 )
            {
              v12 = *v19;
            }
          }
          if ( !v12 )
          {
            goto LABEL_19;
          }
          v8 = *(_QWORD **)(*((_QWORD *)v12 + 17) + 8LL);
          if ( (v8[1] & 4) != 0 || v12 == (struct tagWND *)a1 )
          {
            goto LABEL_19;
          }
          v8 = (_QWORD *)*((_QWORD *)v12 + 15);
          if ( v8 )
          {
            for ( i = v8[5]; ; i = *(_QWORD *)(v21 + 40) )
            {
              LOBYTE(v7) = *(_BYTE *)(i + 31) & 0xC0;
              if ( !(_BYTE)v7 )
              {
                break;
              }
              if ( (_BYTE)v7 == 0xC0 )
              {
                break;
              }
              if ( v8 == (_QWORD *)a1 )
              {
                break;
              }
              v21 = v8[15];
              if ( !v21 )
              {
                break;
              }
              v8 = (_QWORD *)v8[15];
            }
          }
          if ( v9 )
          {
            if ( !v8 )
            {
              goto LABEL_19;
            }
            if ( v8 == (_QWORD *)a1 )
            {
              goto LABEL_19;
            }
            if ( (_DWORD)v4 == 4 )
            {
              LOBYTE(v8) = *(_BYTE *)(v8[5] + 31LL);
              if ( ((unsigned __int8)v8 & 0x20) != 0 && ((unsigned __int8)v8 & 8) == 0 )
              {
                goto LABEL_19;
              }
            }
          }
          else if ( v8 != (_QWORD *)a1 )
          {
            goto LABEL_19;
          }
          v22 = *((_QWORD *)v12 + 5);
          v8 = (_QWORD *)v22;
          if ( (unsigned int)v4 >= 3 )
          {
            if ( (*(_BYTE *)(v22 + 17) & 0x40) != 0 )
            {
LABEL_41:
              if ( a3 )
              {
                RectRgnIndirect = GreCreateRectRgnIndirect(v22 + 88);
                GreCombineRgn(a3, a3, RectRgnIndirect, 2LL);
                GreDeleteObject(RectRgnIndirect);
                SetOrClrWF(1, v12, 0x140u, 1);
                SetVisible((__int64)v12, 0);
              }
              else
              {
                Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(BugCheckParameter3, (__int64)v12);
                xxxSendTransformableMessageTimeout(
                  (const struct tagTHREADINFO **)v12,
                  24LL,
                  (unsigned int)v4 >= 3,
                  v4,
                  0,
                  0,
                  0LL,
                  1,
                  1);
                Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v23);
              }
            }
          }
          else if ( (*(_BYTE *)(v22 + 31) & 0x10) != 0 )
          {
            goto LABEL_41;
          }
LABEL_19:
          v11 = *++v10;
          if ( *v10 == 1LL )
          {
            v6 = v26;
            break;
          }
        }
      }
      FreeHwndList(v6, v7);
    }
  }
}
