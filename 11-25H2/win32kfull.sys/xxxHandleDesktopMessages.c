/*
 * XREFs of ?xxxHandleDesktopMessages@@YAHPEAUtagTHREADINFO@@PEAUtagTERMINAL@@@Z
 * Callers:
 *     xxxDesktopThread
 * Callees:
 *     ?DestroyPendingDesktops@@YAXPEAUtagTHREADINFO@@PEAUtagTERMINAL@@@Z
 *     ?xxxCleanupMotherDesktopWindow@@YAXPEAUtagTERMINAL@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     xxxDispatchMessage
 *     xxxInternalGetMessage
 */

__int64 __fastcall xxxHandleDesktopMessages(struct tagTHREADINFO *a1, struct tagTERMINAL *a2)
{
  char v4; // bl
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v8; // rdx
  UINT message; // eax
  unsigned int v10; // ebp
  char v11; // di
  __int64 UserSessionState; // rax
  struct tagMSG v13; // [rsp+50h] [rbp-38h] BYREF

  memset(&v13, 0, sizeof(v13));
  v4 = 1;
  while ( 1 )
  {
    if ( !(unsigned int)xxxInternalGetMessage(&v13, 0LL, 0, 0, 1, 0) )
    {
      return 1LL;
    }
    if ( a2 == (struct tagTERMINAL *)(W32GetUserSessionState(v6, v5) + 56104) )
    {
      message = v13.message;
      if ( v13.message != 18 )
      {
        goto LABEL_6;
      }
      xxxCleanupMotherDesktopWindow(a2);
    }
    message = v13.message;
    if ( v13.message == 18 )
    {
      v10 = *((_DWORD *)a1 + 238);
      if ( v10 <= 1 )
      {
        break;
      }
    }
LABEL_6:
    if ( message == 796 )
    {
      if ( v13.wParam == 2 )
      {
        DestroyPendingDesktops(a1, a2);
      }
    }
    else
    {
      xxxDispatchMessage(&v13);
    }
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v4 = 0;
  }
  v11 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v8);
    WPP_RECORDER_AND_TRACE_SF_D(
      WPP_GLOBAL_Control->Logger,
      v4,
      v11,
      *(void **)(UserSessionState + 56744),
      4u,
      8u,
      0x16u,
      (GUID *)&WPP_4fd92121b65b305c0697923ef75c72bd_Traceguids,
      v10);
  }
  return 0LL;
}
