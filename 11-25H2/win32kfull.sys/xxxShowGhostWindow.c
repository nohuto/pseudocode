/*
 * XREFs of ?xxxShowGhostWindow@@YAXPEAUtagWND@@0@Z
 * Callers:
 *     ?xxxRegisterGhostWindow@@YAHPEAUHWND__@@0@Z
 *     ?xxxRegisterSiblingFrostWindow@@YAHPEAUHWND__@@0@Z
 * Callees:
 *     ?_CopyWindowCheckpoint@@YA_NPEAUtagWND@@0@Z
 *     ?SetVisible@@YA_NPEAUtagWND@@W4SetVisibleOptions@@@Z
 *     ?xxxEnableChildWindowDpiMessageX@@YA_NPEAUtagWND@@H@Z
 *     ?xxxMinMaximize@@YAXPEAUtagWND@@IW4MinMaxOptions@@@Z
 *     ?xxxNotifyShellOfWindowSwap@@YAXPEAUtagWND@@0@Z
 *     __security_check_cookie
 *     DwmAsyncGhostChange
 *     DwmAsyncNotifyAnimationChange
 *     SetOrClrWF
 *     xxxSetWindowPos
 *     xxxWindowEvent
 */

void __fastcall xxxShowGhostWindow(struct tagWND *a1, struct tagWND *a2)
{
  int v2; // r13d
  __int64 *v3; // r15
  BOOL v4; // ebx
  int v6; // r12d
  __int64 v7; // rdi
  __int64 v8; // rcx
  __int64 v9; // rax
  int v10; // edi
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // r8
  int v14; // edi
  int v15; // r8d
  unsigned int v16; // edx
  __int64 v17; // rdx
  __int64 v18; // rcx
  int v19; // r13d
  __int64 v20; // rbx
  __int64 v21; // rdi
  void *v22; // rax
  __int64 v23; // rbx
  __int64 v24; // rdx
  __int64 v25; // rcx
  void *v26; // rax
  __int64 v27; // rbx
  __int64 v28; // rdx
  __int64 v29; // rcx
  void *v30; // rax
  __int64 v31; // rbx
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rbx
  void *v37; // rax
  __int64 v38; // [rsp+40h] [rbp-20h] BYREF
  __int128 v39; // [rsp+48h] [rbp-18h] BYREF

  v2 = 0;
  v3 = (__int64 *)a1;
  v4 = 0;
  LOBYTE(a1) = *(_BYTE *)(*((_QWORD *)a2 + 5) + 31LL);
  v6 = 99;
  if ( ((unsigned __int8)a1 & 0x20) != 0 )
  {
    v2 = 1;
  }
  else
  {
    v4 = ((unsigned __int8)a1 & 1) != 0;
  }
  v7 = *((_QWORD *)a2 + 2);
  if ( v7
    && (v8 = *(_QWORD *)(W32GetUserSessionState(a1, a2) + 20064), v9 = *(_QWORD *)(v7 + 472), v9 == v8)
    && *(struct tagWND **)(v9 + 144) == a2 )
  {
    tagTHREADINFO::SetForegroundActivate(v3[2], 8LL);
    v10 = 96;
  }
  else
  {
    v10 = 112;
    v6 = 115;
  }
  if ( *(char *)(*((_QWORD *)a2 + 5) + 26LL) < 0 )
  {
    SetOrClrWF(1, (struct tagWND *)v3, 0xA80u, 1);
  }
  v39 = *(_OWORD *)(*((_QWORD *)a2 + 5) + 88LL);
  xxxEnableChildWindowDpiMessageX((struct tagWND *)v3);
  v11 = *((_QWORD *)a2 + 5);
  if ( (*(_DWORD *)(v11 + 288) & 0xF) != 2 )
  {
    v12 = ValidateHmonitor(*(_QWORD *)(v11 + 256));
    v13 = *((_QWORD *)a2 + 5);
    v38 = v12;
    LogicalToPhysicalDPIRect((__int64)&v39, (__int64)&v39, *(unsigned int *)(v13 + 288), (__int64)&v38);
    if ( v4 )
    {
      xxxSetWindowPos((struct tagWND *)v3, 0LL, v39, SDWORD1(v39), DWORD2(v39) - v39, HIDWORD(v39) - DWORD1(v39), 20);
    }
    else
    {
      v6 = v10;
    }
  }
  v14 = 3;
  if ( v2 )
  {
    v15 = 1;
    v16 = 7;
  }
  else
  {
    if ( !v4 )
    {
      goto LABEL_20;
    }
    v15 = 17;
    v16 = 3;
  }
  xxxMinMaximize((__int64)v3, v16, v15);
  _CopyWindowCheckpoint(a2, (struct tagWND *)v3);
  v6 |= 2u;
LABEL_20:
  v19 = IsWindowDesktopComposed((__int64)a2);
  if ( v19 )
  {
    v20 = *v3;
    v21 = *(_QWORD *)a2;
    v22 = (void *)ReferenceDwmApiPort(v18, v17);
    DwmAsyncGhostChange(v22, v21, v20);
    v23 = *(_QWORD *)a2;
    v26 = (void *)ReferenceDwmApiPort(v25, v24);
    DwmAsyncNotifyAnimationChange(v26, 0, v23);
    v27 = *v3;
    v30 = (void *)ReferenceDwmApiPort(v29, v28);
    DwmAsyncNotifyAnimationChange(v30, 0, v27);
    v14 = 3;
  }
  SetOrClrWF(0, (struct tagWND *)v3, 0xE01u, 1);
  if ( (*(_BYTE *)(*((_QWORD *)a2 + 5) + 20LL) & 0x20) != 0 )
  {
    SetOrClrWF(0, a2, 0x420u, 1);
    SetOrClrWF(1, (struct tagWND *)v3, 0x420u, 1);
    v31 = 1LL;
  }
  else
  {
    v31 = (__int64)a2;
  }
  SetVisible((__int64)a2, 0x10u);
  if ( !*(_DWORD *)(W32GetUserSessionState(v33, v32) + 58088) )
  {
    v14 = 1;
  }
  xxxWindowEvent(0x8003u, a2, 0, 0, v14);
  xxxSetWindowPos((struct tagWND *)v3, v31, v39, SDWORD1(v39), DWORD2(v39) - v39, HIDWORD(v39) - DWORD1(v39), v6);
  xxxNotifyShellOfWindowSwap(a2, (struct tagWND *)v3);
  if ( v19 )
  {
    v36 = *v3;
    v37 = (void *)ReferenceDwmApiPort(v35, v34);
    DwmAsyncNotifyAnimationChange(v37, 1, v36);
  }
}
