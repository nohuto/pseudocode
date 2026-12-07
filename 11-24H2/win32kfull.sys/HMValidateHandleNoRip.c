/*
 * XREFs of HMValidateHandleNoRip
 * Callers:
 *     ?FlushThrottledRawMouseInput@@YAXPEAUtagPROCESS_HID_TABLE@@K@Z
 *     ?IsValidHandle@Menus@@YA_NPEAX@Z
 *     ?MungeClipData@@YAXPEAUtagWINDOWSTATION@@@Z
 *     ?xxxDWP_SetIcon@@YAPEAUHICON__@@PEAUtagWND@@_KPEAU1@@Z
 *     ?xxxGetDummyBitmap@@YAPEAXPEAUtagWINDOWSTATION@@PEAUtagGETCLIPBDATA@@@Z
 *     ?xxxGetDummyDib@@YAPEAXPEAUtagWINDOWSTATION@@PEAUtagGETCLIPBDATA@@@Z
 *     ?xxxGetDummyDibV5@@YAPEAXPEAUtagWINDOWSTATION@@PEAUtagGETCLIPBDATA@@@Z
 *     ?xxxWrapCallWindowProc@@YA_JPEAUtagWND@@I_K_J1@Z
 *     _GetWindowIcon
 *     _RegisterClassEx
 *     DestroyWindowSmIcon
 *     DWP_GetIcon
 *     FindQMsg
 *     NtUserCsDdeUninitialize
 *     NtUserUpdateInstance
 *     xxxClientCopyImage
 *     xxxClientLoadImage
 *     xxxClientLoadMenu
 *     xxxClientLoadUMenu
 *     xxxCreateWindowSmIcon
 *     xxxEventWndProc
 *     xxxMNKeyDown
 *     xxxRealDrawMenuItem
 *     xxxSetClassData
 *     xxxSetClassIcon
 *     xxxSetWindowData
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

__int64 __fastcall HMValidateHandleNoRip(__int64 a1, __int64 a2)
{
  char v2; // r15
  __int64 v3; // rdi
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 UserSessionState; // rbx
  __int64 v8; // rcx
  __int64 v9; // rbx
  __int64 v10; // rdx
  __int64 *v11; // r14
  __int64 v12; // rcx
  __int16 v13; // ax
  _QWORD *CurrentProcessWin32Process; // rax
  _QWORD *v16; // rdx
  __int16 v17; // r8
  _QWORD *v18; // rax
  __int64 v19; // rax

  v2 = a2;
  v3 = 0LL;
  PtiCurrent(a1, a2);
  v6 = *(_QWORD *)(W32GetUserSessionState(v5) + 21056);
  if ( (unsigned __int64)(unsigned __int16)a1 < *(_QWORD *)(v6 + 8) )
  {
    UserSessionState = W32GetUserSessionState(v6);
    v9 = *(_DWORD *)(W32GetUserSessionState(v8) + 21080) * (unsigned int)(unsigned __int16)a1
       + *(_QWORD *)(UserSessionState + 21072);
    v11 = (__int64 *)HMPkheFromPhe(v9);
    v12 = 0x7FFFLL;
    v13 = WORD1(a1) & 0x7FFF;
    if ( (WORD1(a1) & 0x7FFF) == *(_WORD *)(v9 + 26)
      || v13 == 0x7FFF
      || !v13 && PsGetCurrentProcessWow64Process(0x7FFFLL) )
    {
      if ( (*(_BYTE *)(v9 + 25) & 1) == 0 && *(_BYTE *)(v9 + 24) == v2 )
      {
        v3 = *v11;
      }
      v3 = (_InterlockedCompareExchange((volatile signed __int32 *)PtiCurrent(v12, v10) + 134, 0, 0) & 0x20000000) != 0
         ? v3 & -(__int64)((unsigned int)ValidateHandleSecure(a1, 3LL) != 0)
         : -(__int64)((unsigned int)ValidateHandleSecure(a1, 2LL) != 0) & v3;
      if ( *(char *)(v9 + 25) < 0 )
      {
        CurrentProcessWin32Process = (_QWORD *)PsGetCurrentProcessWin32Process();
        v16 = CurrentProcessWin32Process;
        if ( CurrentProcessWin32Process )
        {
          if ( *CurrentProcessWin32Process )
          {
            v17 = gahti[12 * *(unsigned __int8 *)(v9 + 24) + 6];
            if ( (v17 & 2) != 0 )
            {
              v18 = (_QWORD *)v11[1];
            }
            else
            {
              if ( (v17 & 1) == 0 )
              {
                return v3;
              }
              v19 = v11[1];
              if ( !v19 )
              {
                return v3;
              }
              v18 = *(_QWORD **)(v19 + 464);
            }
            if ( v18 && v18 != v16 )
            {
              return 0LL;
            }
          }
        }
      }
    }
  }
  return v3;
}
