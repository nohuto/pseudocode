/*
 * XREFs of xxxFlashWindow
 * Callers:
 *     ?xxxSetForegroundWindowWithOptions@@YA_NPEAUtagWND@@W4ForegroundChangeAllowPolicy@@W4SetForegroundBehaviors@@W4SetForegroundEffects@@@Z
 *     ?xxxSoundSentryTimer@@YAXPEAUtagWND@@I_K_J@Z
 *     NtUserFlashWindowEx
 *     xxxFlashEnabledPopup
 *     xxxSoundSentry
 *     xxxSystemTimerProc
 * Callees:
 *     ?IsTrayWindow@@YA_NPEBUtagWND@@W4TrayCheckOption@@@Z
 *     ?xxxCallHook@@YAHH_K_JH@Z
 *     _GetProp
 *     _SetSystemTimer
 *     FindTimer
 *     InternalRemoveProp
 *     InternalSetProp
 *     PostShellHookMessagesEx
 *     xxxSendTransformableMessageTimeout
 */

__int64 __fastcall xxxFlashWindow(struct tagWND *a1, unsigned int a2, unsigned int a3)
{
  unsigned int v4; // r15d
  __int64 UserSessionState; // rax
  unsigned int Prop; // eax
  __int64 v9; // rcx
  unsigned int v10; // ebx
  unsigned int v11; // edi
  __int64 v12; // rcx
  _BOOL8 v13; // rbp
  __int64 v14; // rcx
  __int64 v15; // r12
  BOOL v16; // r14d
  unsigned int v17; // edx
  __int64 v18; // rcx
  __int64 v19; // rbx
  unsigned int v20; // ebx
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v24; // [rsp+A8h] [rbp+20h] BYREF

  v4 = 0;
  v24 = 0LL;
  UserSessionState = W32GetUserSessionState(a1);
  Prop = GetProp((__int64)a1, *(unsigned __int16 *)(UserSessionState + 42532), 1u);
  v10 = Prop;
  if ( Prop == 2048 )
  {
    v10 = 18432;
LABEL_3:
    v11 = 0;
LABEL_4:
    LODWORD(v13) = *(_QWORD *)(W32GetUserSessionState(v9) + 20064)
                && *(struct tagWND **)(*(_QWORD *)(W32GetUserSessionState(v12) + 20064) + 144LL) == a1;
LABEL_20:
    xxxSendTransformableMessageTimeout(
      (const struct tagTHREADINFO **)a1,
      134LL,
      v13,
      0LL,
      0,
      0x64u,
      (unsigned __int64 *)&v24,
      1u,
      0);
    if ( !v11 )
    {
      goto LABEL_22;
    }
    goto LABEL_21;
  }
  if ( Prop )
  {
    if ( a2 == 1024 )
    {
      a2 = Prop;
    }
  }
  else
  {
    v9 = *((_QWORD *)a1 + 5);
    if ( (*(_BYTE *)(v9 + 16) & 0x40) != 0 || (a2 & 1) != 0 && (*(_BYTE *)(v9 + 30) & 0xC0) != 0 )
    {
      v10 = 36864;
    }
  }
  v11 = a2 & 0xFFFF000F;
  v4 = v10 & 0x8000;
  if ( (v10 & 8) != 0 )
  {
    v9 = *(_QWORD *)(W32GetUserSessionState(v9) + 20064);
    if ( v9 == *(_QWORD *)(*((_QWORD *)a1 + 2) + 472LL) )
    {
      goto LABEL_3;
    }
  }
  if ( !v11 )
  {
    goto LABEL_4;
  }
  v13 = v4 == 0;
  if ( (v11 & 1) != 0 )
  {
    goto LABEL_20;
  }
LABEL_21:
  if ( (v11 & 2) == 0 )
  {
LABEL_28:
    v17 = v11;
    v18 = 0x4000LL;
    if ( HIWORD(v11) )
    {
      v10 |= 0x2000u;
      v11 -= 0x10000;
      if ( ((v10 >> 12) & 1) != v13 )
      {
        v11 = v17;
      }
      if ( (v10 & 0x4000) == 0 )
      {
        v11 |= 4u;
      }
    }
    if ( (v11 & 4) == 0 )
    {
      goto LABEL_38;
    }
    v10 |= 0x4000u;
    if ( !a3 )
    {
      a3 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(0x4000LL) + 21056) + 4984LL);
    }
    if ( SetSystemTimer((__int64)a1, 65528LL, a3, (__int64)xxxSystemTimerProc, 1) )
    {
LABEL_38:
      if ( (v10 & 0x2000) == 0 || HIWORD(v11) )
      {
        if ( v13 )
        {
          v20 = v10 | 0x8000;
        }
        else
        {
          v20 = v10 & 0xFFFF7FFF;
        }
        v19 = (v11 ^ v20) & 0xFFFF000B ^ v20;
      }
      else
      {
        v19 = 2048LL;
      }
      v21 = W32GetUserSessionState(v18);
      InternalSetProp((__int64)a1, *(unsigned __int16 *)(v21 + 42532), v19, 5u);
    }
    return v4;
  }
LABEL_22:
  if ( IsTrayWindow(a1, 1) )
  {
    v15 = *(_QWORD *)a1;
    if ( (v10 & 0x800) != 0 )
    {
      v16 = !v13;
    }
    else
    {
      v16 = v11 != 0 && v13;
    }
    xxxCallHook(6LL, *(_QWORD *)a1, v16, 10);
    PostShellHookMessagesEx((LastWokenThread *)(v16 ? 32774 : 6), v15);
  }
  if ( v11 )
  {
    goto LABEL_28;
  }
  if ( (v10 & 0x4000) != 0 )
  {
    FindTimer((__int64)a1, 65528LL, 2u, 1, 0LL);
  }
  v22 = W32GetUserSessionState(v14);
  InternalRemoveProp((__int64)a1, *(unsigned __int16 *)(v22 + 42532), 1u);
  return v4;
}
