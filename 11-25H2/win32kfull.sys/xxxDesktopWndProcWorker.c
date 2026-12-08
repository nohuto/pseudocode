/*
 * XREFs of ?xxxDesktopWndProcWorker@@YA_JPEAUtagWND@@I_K_J@Z
 * Callers:
 *     xxxDesktopWndProc
 * Callees:
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?SendNotifyMessageAlways@@YA_NPEAUtagWND@@I_K_JW4SNMAOptions@@@Z
 *     __security_check_cookie
 *     GreGetSystemPaletteUse
 *     GreRealizeDefaultPalette
 *     IsRemoteConnection
 *     memset_0
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PopAndFreeAlwaysW32ThreadLock
 *     SetDesktopPattern
 *     SetRITTimer
 *     xxxBeginPaint
 *     xxxDefWindowProc
 *     xxxDWP_UpdateUIState
 *     xxxEndPaint
 *     xxxInternalPaintDesktop
 *     xxxRealizeDesktop
 *     xxxRedrawWindow
 *     xxxSendNotifyMessage
 *     xxxSetThreadDesktop
 *     xxxSetWindowLong
 *     xxxValidateClassAndSize
 */

__int64 __fastcall xxxDesktopWndProcWorker(struct tagWND *hWnd, unsigned int a2, __int64 a3, __int64 a4)
{
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned __int64 v11; // r8
  struct tagWND *i; // rbx
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 ProfileUserName; // rax
  __int64 v24; // rdx
  unsigned int CurrentProcessId; // eax
  unsigned int CurrentThreadId; // eax
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 UserSessionState; // rax
  __int64 v34; // rbx
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int128 v37; // [rsp+40h] [rbp-69h] BYREF
  __int64 v38; // [rsp+50h] [rbp-59h]
  __int64 v39; // [rsp+68h] [rbp-41h]
  __int64 v40[10]; // [rsp+70h] [rbp-39h] BYREF

  memset_0(v40, 0, 0x48uLL);
  *(_QWORD *)&v37 = 0LL;
  if ( !(unsigned int)xxxValidateClassAndSize(hWnd, a2, a3, a4, 669, 1, &v37) )
  {
    return v37;
  }
  if ( !*((_QWORD *)hWnd + 13) )
  {
    if ( a2 != 128 )
    {
LABEL_5:
      v11 = a3;
      return xxxDefWindowProc((struct tagTHREADINFO **)hWnd, a2, v11, a4);
    }
    return 0LL;
  }
  if ( a2 > 0x80 )
  {
    if ( a2 != 161 )
    {
      switch ( a2 )
      {
        case 0x112u:
          v11 = 61760LL;
          if ( a3 == 61760 )
          {
            return xxxDefWindowProc((struct tagTHREADINFO **)hWnd, a2, v11, a4);
          }
          break;
        case 0x128u:
          return xxxDWP_UpdateUIState((struct tagWND **)hWnd, a3, a4);
        case 0x203u:
          a2 = 274;
          a3 = 61744LL;
          goto LABEL_5;
        case 0x30Fu:
          goto LABEL_48;
        case 0x311u:
          if ( *(_QWORD *)hWnd != a3 )
          {
LABEL_48:
            xxxRealizeDesktop((HWND)hWnd);
          }
          break;
        case 0x401u:
          if ( !IsRemoteConnection(v9, v8)
            && *(_DWORD *)(W32GetUserSessionState(v28, v27) + 17320)
            && !*(_QWORD *)(W32GetUserSessionState(v30, v29) + 17328) )
          {
            UserSessionState = W32GetUserSessionState(v32, v31);
            v34 = SetRITTimer(*(_QWORD *)(UserSessionState + 17328), 0x14u, (__int64)HideMouseTrails, 0);
            *(_QWORD *)(W32GetUserSessionState(v36, v35) + 17328) = v34;
          }
          return 0LL;
        default:
          goto LABEL_5;
      }
    }
    return 0LL;
  }
  switch ( a2 )
  {
    case 0x80u:
      return 0LL;
    case 1u:
      v39 = 0LL;
      v37 = 0LL;
      v38 = -1LL;
      ProfileUserName = CreateProfileUserName((__int64)&v37);
      SetDesktopPattern(ProfileUserName, 0LL);
      if ( v38 != -1 )
      {
        PopAndFreeAlwaysW32ThreadLock((__int64)&v37, v24);
      }
      xxxSendNotifyMessage((struct tagTHREADINFO **)hWnd, 0x15uLL, 0LL, 0LL, 1);
      xxxRealizeDesktop((HWND)hWnd);
      CurrentProcessId = (unsigned int)PsGetCurrentProcessId();
      xxxSetWindowLong(hWnd, 0, CurrentProcessId, 0, 0);
      CurrentThreadId = (unsigned int)PsGetCurrentThreadId();
      xxxSetWindowLong(hWnd, 4, CurrentThreadId, 0, 0);
      return 0LL;
    case 0xFu:
      xxxBeginPaint((HWND)hWnd, (__int64)v40);
      xxxEndPaint(hWnd, v40);
      return 0LL;
    case 0x10u:
      return 0LL;
  }
  if ( a2 != 20 )
  {
    switch ( a2 )
    {
      case 0x15u:
        xxxRedrawWindow(hWnd, 0LL, 0LL, 133);
        break;
      case 0x3Au:
        LODWORD(v37) = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 1452);
        break;
      case 0x46u:
        if ( (*(_DWORD *)(a4 + 32) & 4) == 0 && !*(_QWORD *)(a4 + 8) )
        {
          v13 = W32GetUserSessionState(v9, v8);
          xxxSetThreadDesktop(0LL, *(_QWORD *)(v13 + 20328));
          v16 = W32GetUserSessionState(v15, v14);
          if ( (unsigned int)GreGetSystemPaletteUse(*(_QWORD *)(*(_QWORD *)(v16 + 44480) + 64LL)) != 1 )
          {
            v19 = W32GetUserSessionState(v18, v17);
            GreRealizeDefaultPalette(*(Gre::Base **)(*(_QWORD *)(v19 + 44480) + 64LL));
          }
          if ( (*(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v18, v17) + 20328) + 48LL) & 1) != 0 )
          {
            xxxSendNotifyMessage((struct tagTHREADINFO **)0xFFFFFFFFFFFFFFFFLL, 0x311uLL, *(HDC *)hWnd, 0LL, 1);
            v22 = W32GetUserSessionState(v21, v20);
            *(_DWORD *)(*(_QWORD *)(v22 + 20328) + 48LL) &= ~1u;
          }
        }
        break;
      case 0x51u:
        LOBYTE(v37) = 0;
        *((_QWORD *)&v37 + 1) = 0LL;
        AtomicExecutionCheck::Arm((AtomicExecutionCheck *)&v37);
        for ( i = (struct tagWND *)*((_QWORD *)hWnd + 14); i; i = (struct tagWND *)*((_QWORD *)i + 11) )
        {
          SendNotifyMessageAlways(i, 0x51u, a3, a4, 1u);
        }
        AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v37);
        break;
      default:
        goto LABEL_5;
    }
    return 0LL;
  }
  if ( !(unsigned int)IsWindowDesktopComposed((__int64)hWnd) )
  {
    xxxInternalPaintDesktop((__int64)hWnd, a3, 1);
  }
  return 1LL;
}
