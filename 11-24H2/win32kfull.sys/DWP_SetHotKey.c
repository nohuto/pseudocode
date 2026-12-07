/*
 * XREFs of DWP_SetHotKey
 * Callers:
 *     ?xxxDestroyWindow_Phase2@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@H@Z
 *     xxxRealDefWindowProc
 * Callees:
 *     ?HotKeyHelper@@YAPEAPEAUtagHOTKEYSTRUCT@@PEAUtagWND@@@Z
 *     HotKeyToWindow
 */

__int64 __fastcall DWP_SetHotKey(struct tagWND *a1, __int64 a2)
{
  int v2; // esi
  int v3; // ebx
  __int64 v5; // rcx
  struct tagWND ***v6; // r14
  __int64 v7; // rdi
  struct tagWND *v9; // rax
  __int64 v10; // rax
  struct tagWND **v11; // rdi
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 UserSessionState; // rax
  _QWORD v16[5]; // [rsp+20h] [rbp-28h] BYREF

  v2 = 0;
  v3 = a2;
  if ( (unsigned __int8)a2 > 0x20u || (v5 = 0x108000200LL, !_bittest64(&v5, (unsigned int)a2)) )
  {
    if ( (_BYTE)a2 != 0xE7 )
    {
      if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x40) == 0 )
      {
        if ( (_DWORD)a2 )
        {
          v9 = (struct tagWND *)HotKeyToWindow((unsigned int)a2, a2);
          if ( v9 )
          {
            if ( v9 != a1 )
            {
              v2 = 1;
            }
          }
        }
        v6 = HotKeyHelper(a1);
        v7 = (__int64)*v6;
        if ( *v6 )
        {
          if ( v3 )
          {
            *(_DWORD *)(v7 + 8) = v3;
          }
          else
          {
            *v6 = *(struct tagWND ***)(v7 + 16);
            HMAssignmentUnlock(v7);
            Win32FreePool((void *)v7);
            UserSessionState = W32GetUserSessionState(v14);
            --*(_DWORD *)(UserSessionState + 17336);
          }
          return (unsigned int)(v2 + 1);
        }
        if ( !v3 )
        {
          return 1LL;
        }
        v10 = Win32AllocPoolZInit(24LL, 1802007381LL);
        v11 = (struct tagWND **)v10;
        if ( v10 )
        {
          *(_QWORD *)(v10 + 16) = 0LL;
          *(_QWORD *)v10 = 0LL;
          *(_DWORD *)(v10 + 8) = v3;
          v16[0] = v10;
          v16[1] = a1;
          HMAssignmentLock((__int64)v16, 0LL);
          *v6 = v11;
          v13 = W32GetUserSessionState(v12);
          ++*(_DWORD *)(v13 + 17336);
          return (unsigned int)(v2 + 1);
        }
      }
      return 0LL;
    }
  }
  return 0xFFFFFFFFLL;
}
