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

__int64 __fastcall HMValidateHandleNoRip(__int64 a1, char a2)
{
  __int64 v3; // rdi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 UserSessionState; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rbx
  __int64 *v13; // r14
  __int16 v14; // ax
  _QWORD *CurrentProcessWin32Process; // rax
  _QWORD *v17; // rdx
  __int16 v18; // r8
  _QWORD *v19; // rax
  __int64 v20; // rax

  v3 = 0LL;
  PtiCurrent();
  v8 = *(_QWORD *)(W32GetUserSessionState(v6, v5) + 21056);
  if ( (unsigned __int64)(unsigned __int16)a1 < *(_QWORD *)(v8 + 8) )
  {
    UserSessionState = W32GetUserSessionState(v8, v7);
    v12 = *(_DWORD *)(W32GetUserSessionState(v11, v10) + 21080) * (unsigned int)(unsigned __int16)a1
        + *(_QWORD *)(UserSessionState + 21072);
    v13 = (__int64 *)HMPkheFromPhe(v12);
    v14 = WORD1(a1) & 0x7FFF;
    if ( (WORD1(a1) & 0x7FFF) == *(_WORD *)(v12 + 26)
      || v14 == 0x7FFF
      || !v14 && PsGetCurrentProcessWow64Process(0x7FFFLL) )
    {
      if ( (*(_BYTE *)(v12 + 25) & 1) == 0 && *(_BYTE *)(v12 + 24) == a2 )
      {
        v3 = *v13;
      }
      v3 = (_InterlockedCompareExchange((volatile signed __int32 *)PtiCurrent() + 134, 0, 0) & 0x20000000) != 0
         ? v3 & -(__int64)((unsigned int)ValidateHandleSecure(a1, 3LL) != 0)
         : -(__int64)((unsigned int)ValidateHandleSecure(a1, 2LL) != 0) & v3;
      if ( *(char *)(v12 + 25) < 0 )
      {
        CurrentProcessWin32Process = (_QWORD *)PsGetCurrentProcessWin32Process();
        v17 = CurrentProcessWin32Process;
        if ( CurrentProcessWin32Process )
        {
          if ( *CurrentProcessWin32Process )
          {
            v18 = gahti[12 * *(unsigned __int8 *)(v12 + 24) + 6];
            if ( (v18 & 2) != 0 )
            {
              v19 = (_QWORD *)v13[1];
            }
            else
            {
              if ( (v18 & 1) == 0 )
              {
                return v3;
              }
              v20 = v13[1];
              if ( !v20 )
              {
                return v3;
              }
              v19 = *(_QWORD **)(v20 + 464);
            }
            if ( v19 && v19 != v17 )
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
