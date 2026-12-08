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

__int64 __fastcall xxxDesktopWndProcWorker(AtomicExecutionCheck **a1, unsigned int a2, __int64 a3, __int64 a4)
{
  __int64 v8; // rcx
  unsigned __int64 v10; // r8
  AtomicExecutionCheck *i; // rbx
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 ProfileUserName; // rax
  __int64 v20; // rdx
  unsigned int CurrentProcessId; // eax
  unsigned int CurrentThreadId; // eax
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 UserSessionState; // rax
  __int64 v27; // rbx
  __int64 v28; // rcx
  __int128 v29; // [rsp+40h] [rbp-69h] BYREF
  __int64 v30; // [rsp+50h] [rbp-59h]
  __int64 v31; // [rsp+68h] [rbp-41h]
  __int64 v32[10]; // [rsp+70h] [rbp-39h] BYREF

  memset_0(v32, 0, 0x48uLL);
  *(_QWORD *)&v29 = 0LL;
  if ( !(unsigned int)xxxValidateClassAndSize((struct tagWND *)a1, a2, a3, a4, 669, 1, &v29) )
  {
    return v29;
  }
  if ( !a1[13] )
  {
    if ( a2 != 128 )
    {
LABEL_5:
      v10 = a3;
      return xxxDefWindowProc(a1, a2, v10, a4);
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
          v10 = 61760LL;
          if ( a3 == 61760 )
          {
            return xxxDefWindowProc(a1, a2, v10, a4);
          }
          break;
        case 0x128u:
          return xxxDWP_UpdateUIState(a1, a3, a4);
        case 0x203u:
          a2 = 274;
          a3 = 61744LL;
          goto LABEL_5;
        case 0x30Fu:
          goto LABEL_48;
        case 0x311u:
          if ( *a1 != (AtomicExecutionCheck *)a3 )
          {
LABEL_48:
            xxxRealizeDesktop((HWND)a1);
          }
          break;
        case 0x401u:
          if ( !IsRemoteConnection(v8)
            && *(_DWORD *)(W32GetUserSessionState(v23) + 17320)
            && !*(_QWORD *)(W32GetUserSessionState(v24) + 17328) )
          {
            UserSessionState = W32GetUserSessionState(v25);
            v27 = SetRITTimer(*(_QWORD *)(UserSessionState + 17328), 0x14u, (__int64)HideMouseTrails, 0);
            *(_QWORD *)(W32GetUserSessionState(v28) + 17328) = v27;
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
      v31 = 0LL;
      v29 = 0LL;
      v30 = -1LL;
      ProfileUserName = CreateProfileUserName((__int64)&v29);
      SetDesktopPattern(ProfileUserName, 0LL);
      if ( v30 != -1 )
      {
        PopAndFreeAlwaysW32ThreadLock((__int64)&v29, v20);
      }
      xxxSendNotifyMessage(a1, 0x15u, 0LL, 0LL, 1);
      xxxRealizeDesktop((HWND)a1);
      CurrentProcessId = (unsigned int)PsGetCurrentProcessId();
      xxxSetWindowLong((struct tagWND *)a1, 0LL, CurrentProcessId, 0, 0);
      CurrentThreadId = (unsigned int)PsGetCurrentThreadId();
      xxxSetWindowLong((struct tagWND *)a1, 4LL, CurrentThreadId, 0, 0);
      return 0LL;
    case 0xFu:
      xxxBeginPaint((struct tagWND *)a1, (__int64)v32);
      xxxEndPaint((unsigned int **)a1, v32);
      return 0LL;
    case 0x10u:
      return 0LL;
  }
  if ( a2 != 20 )
  {
    switch ( a2 )
    {
      case 0x15u:
        xxxRedrawWindow((struct tagWND *)a1, 0LL, 0LL, 133);
        break;
      case 0x3Au:
        LODWORD(v29) = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 1452);
        break;
      case 0x46u:
        if ( (*(_DWORD *)(a4 + 32) & 4) == 0 && !*(_QWORD *)(a4 + 8) )
        {
          v12 = W32GetUserSessionState(v8);
          xxxSetThreadDesktop(0LL, *(_QWORD *)(v12 + 20328));
          v14 = W32GetUserSessionState(v13);
          if ( (unsigned int)GreGetSystemPaletteUse(*(_QWORD *)(*(_QWORD *)(v14 + 44480) + 64LL)) != 1 )
          {
            v16 = W32GetUserSessionState(v15);
            GreRealizeDefaultPalette(*(Gre::Base **)(*(_QWORD *)(v16 + 44480) + 64LL));
          }
          if ( (*(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v15) + 20328) + 48LL) & 1) != 0 )
          {
            xxxSendNotifyMessage((struct tagTHREADINFO **)0xFFFFFFFFFFFFFFFFLL, 0x311u, (HDC)*a1, 0LL, 1);
            v18 = W32GetUserSessionState(v17);
            *(_DWORD *)(*(_QWORD *)(v18 + 20328) + 48LL) &= ~1u;
          }
        }
        break;
      case 0x51u:
        LOBYTE(v29) = 0;
        *((_QWORD *)&v29 + 1) = 0LL;
        AtomicExecutionCheck::Arm((AtomicExecutionCheck *)&v29);
        for ( i = a1[14]; i; i = (AtomicExecutionCheck *)*((_QWORD *)i + 11) )
        {
          SendNotifyMessageAlways(i, 0x51u, a3, a4, 1u);
        }
        AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v29);
        break;
      default:
        goto LABEL_5;
    }
    return 0LL;
  }
  if ( !(unsigned int)IsWindowDesktopComposed((__int64)a1) )
  {
    xxxInternalPaintDesktop((__int64)a1, a3, 1);
  }
  return 1LL;
}
