/*
 * XREFs of xxxSetWindowStyle
 * Callers:
 *     ?xxxEnumTurnOffCompositing@@YAHPEAUtagWND@@_J@Z
 *     ?xxxEstablishWebviewHostComponentRelationship@@YAXPEAUtagWND@@0@Z
 *     xxxSetBridgeWindowChild
 *     xxxSetModernAppWindow
 *     xxxSetWindowData
 * Callees:
 *     ?CheckForChanges@WindowMargins@@YAXPEAUtagWND@@W4ChangeReason@1@@Z
 *     ?CheckWindowChildnessChanged@@YAXPEAUtagWND@@_N@Z
 *     ?ComposeWindowIfNeeded@@YAJPEAUtagWND@@H@Z
 *     ?DecComposited@@YAXPEAUtagWND@@@Z
 *     ?DecVisWindows@@YAXPEAUtagWND@@@Z
 *     ?IncComposited@@YAXPEAUtagWND@@@Z
 *     ?IncVisWindows@@YAXPEAUtagWND@@@Z
 *     ?IsTrayWindow@@YA_NPEBUtagWND@@W4TrayCheckOption@@@Z
 *     ?PostIAMShellHookMessage@@YAXI_J@Z
 *     ?VisWindow@@YAHPEAUtagWND@@K@Z
 *     ?vSrcCopyDummy@@YAXPEAUBLTINFO@@@Z
 *     _GetDesktopWindow
 *     _guard_dispatch_icall
 *     _IsTopLevelWindow
 *     _IsWindowVisible
 *     CalcWindowFullScreen
 *     DirtyVisRgnTrackers
 *     DwmAsyncChildStyleChange
 *     Feature_FullScreenNotifyFix__private_IsEnabledDeviceUsageNoInline
 *     GetAppCompatFlags2
 *     GetStyleWindow
 *     IsTopLevelOrLayeredChildWindow
 *     NeedsWindowEdge
 *     SetOrClrWF
 *     SetRedirectedWindow
 *     UnsetLayeredWindow
 *     UnsetRedirectedWindow
 *     UserSetLastError
 *     xxxRedrawWindow
 *     xxxSendTransformableMessageTimeout
 *     xxxSetLayeredWindow
 *     xxxSetWindowPos
 *     xxxTurnOffCompositing
 *     zzzLockDisplayAreaAndInvalidateDCCache
 */

__int64 __fastcall xxxSetWindowStyle(struct tagWND *a1, int a2, int a3)
{
  int v3; // esi
  int v5; // r12d
  unsigned int v7; // r14d
  _DWORD *v8; // rdx
  unsigned int v9; // ebx
  __int64 v11; // rdx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  int v16; // ecx
  int v17; // edx
  struct tagWND *v18; // rcx
  int v19; // r10d
  __int64 v20; // r11
  char v21; // al
  char v22; // r14
  int v23; // r10d
  __int64 v24; // r11
  int v25; // r15d
  __int64 v26; // rax
  int v27; // ecx
  unsigned int v28; // ecx
  int v29; // ebx
  unsigned int v30; // r10d
  unsigned int v31; // ecx
  unsigned int v32; // ebx
  int v33; // ecx
  int v34; // edx
  __int64 v35; // r15
  int v36; // ebx
  int v37; // esi
  int v38; // ecx
  unsigned int v39; // edx
  int v40; // eax
  unsigned __int16 v41; // r10
  __int64 v42; // rdx
  __int64 v43; // rbx
  __int64 v44; // rdx
  __int64 v45; // rcx
  void *v46; // rax
  unsigned int v47; // ecx
  unsigned int v48; // [rsp+90h] [rbp+40h]
  bool v50; // [rsp+98h] [rbp+48h]
  int v51; // [rsp+A0h] [rbp+50h]
  unsigned int v52; // [rsp+A0h] [rbp+50h]
  unsigned int v53; // [rsp+A0h] [rbp+50h]

  v3 = 0;
  v5 = 0;
  v7 = 0;
  v8 = (_DWORD *)*((_QWORD *)a1 + 5);
  v51 = (v8[7] >> 26) & 4 | (v8[6] >> 22) & 8;
  if ( a2 == -16 )
  {
    v9 = v8[7];
    if ( (v8[6] & 0x800) != 0 )
    {
      v9 |= 0x10000000u;
    }
  }
  else
  {
    v9 = v8[6] & (((~(unsigned __int8)v8[58] & 2) << 18) | 0xA7777FF);
  }
  xxxSendTransformableMessageTimeout(a1, 0x7Cu, 0, 0, 0LL, 1, 1);
  if ( (*(_BYTE *)(_HMPheFromObject((__int64)a1) + 25) & 1) != 0 )
  {
    return v9;
  }
  v48 = v9;
  v50 = IsTrayWindow(a1, 1);
  if ( a2 != -16 )
  {
    if ( (GetAppCompatFlags2(1024LL, v11) & 4) != 0 )
    {
      v32 = a3 & 0x777FF;
    }
    else
    {
      v32 = a3 & 0xA7F77FF;
    }
    v33 = v48 & 8;
    a3 = v32;
    if ( v33 != (v32 & 8) )
    {
      v32 = v33 | v32 & 0xFFFFFFF7;
      a3 = v32;
    }
    v34 = v32 & 0x80000;
    if ( (((~(unsigned __int8)*(_DWORD *)(*((_QWORD *)a1 + 5) + 232LL) & 2) << 18) & *(_DWORD *)(*((_QWORD *)a1 + 5)
                                                                                               + 24LL)) != 0 )
    {
      if ( v34 )
      {
        goto LABEL_54;
      }
      if ( (unsigned int)IsTopLevelOrLayeredChildWindow((__int64)a1) && !IsTopLevelWindow((__int64)a1) )
      {
        v7 = 1;
      }
      UnsetLayeredWindow((__int64)a1, v7);
    }
    else
    {
      if ( !v34 )
      {
        goto LABEL_54;
      }
      if ( (int)xxxSetLayeredWindow(a1, 1, 0LL) < 0 )
      {
        return 0LL;
      }
    }
    v32 = a3;
LABEL_54:
    v35 = *((_QWORD *)a1 + 5);
    if ( ((*(_DWORD *)(v35 + 24) & 0x200000) != 0) != ((v32 >> 21) & 1)
      || (*(_DWORD *)(v35 + 24) & 0x200000) != 0 && (v32 & 0x2000000) != 0 )
    {
      v16 = 87;
      goto LABEL_87;
    }
    v36 = v32 & 0x2000000;
    v37 = *(_DWORD *)(v35 + 24) & 0x2000000;
    if ( !v37 && v36 && GetStyleWindow(*((_QWORD *)a1 + 13), 2818) )
    {
      return 0LL;
    }
    v53 = (*(_DWORD *)(v35 + 28) >> 28) & 1 | v51 & 0xFFFFFFFC | (v36 != 0 ? 2 : 0);
    if ( v37 )
    {
      if ( !v36 )
      {
        UnsetRedirectedWindow(a1, 2LL);
        SetOrClrWF(0, a1, 0xB02u, 0);
      }
      goto LABEL_63;
    }
    if ( !v36 )
    {
LABEL_63:
      funcs_14025F782[v53](a1);
      if ( v5 )
      {
        xxxTurnOffCompositing((struct tagWND **)a1, 1LL);
      }
      *(_DWORD *)(*((_QWORD *)a1 + 5) + 24LL) = a3 & 0xFDF7FFFF | *(_DWORD *)(*((_QWORD *)a1 + 5) + 24LL) & 0xF7888800;
      v38 = a3;
      v39 = v48;
      if ( ((v48 ^ a3) & 0x407000) != 0 )
      {
        xxxSetWindowPos(a1, 0, 0, 55);
        v38 = a3;
        v39 = v48;
      }
      if ( ((v39 ^ v38) & 0x80000) != 0 && v7 )
      {
        xxxRedrawWindow(a1, 0LL, 0LL, 1157);
      }
      goto LABEL_70;
    }
    if ( (int)SetRedirectedWindow(a1, 2) >= 0 )
    {
      SetOrClrWF(1, a1, 0xB02u, 0);
      v5 = 1;
      goto LABEL_63;
    }
    return 0LL;
  }
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process();
  v15 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v14 = -*(_QWORD *)CurrentProcessWin32Process;
    v13 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
    v15 = v13 & CurrentProcessWin32Process;
  }
  if ( v15 != *(_QWORD *)(*((_QWORD *)a1 + 2) + 464LL)
    && *(_WORD *)(*(_QWORD *)(W32GetUserSessionState(v14, v13) + 21056) + 870LL) == *(_WORD *)(*(_QWORD *)(*((_QWORD *)a1 + 17) + 8LL)
                                                                                             + 2LL)
    && (v9 & 0x20) != 0
    && (a3 & 0x20) == 0 )
  {
    v16 = 5;
LABEL_87:
    UserSetLastError(v16);
    return 0LL;
  }
  if ( *((_QWORD *)a1 + 13) == GetDesktopWindow((__int64)a1) )
  {
    v19 |= 0x4000000u;
    a3 = v19;
  }
  if ( ((v17 ^ v19) & 0x6000000) != 0 )
  {
    zzzLockDisplayAreaAndInvalidateDCCache(v18, 1LL, 0LL);
    v19 = a3;
  }
  v20 = *((_QWORD *)a1 + 5);
  v21 = *(_BYTE *)(v20 + 31);
  if ( (v21 & 0x40) == 0 && (v21 & 0x20) != 0 && (*(_BYTE *)(v20 + 16) & 8) == 0 && (v19 & 0x20000000) == 0 )
  {
    a3 = v19 | 0x20000000;
  }
  v22 = *(_BYTE *)(v20 + 31) & 0xC0;
  v25 = VisWindow(a1);
  if ( v50 && (unsigned int)IsWindowVisible((__int64)a1) )
  {
    v3 = 1;
  }
  *(_DWORD *)(v24 + 28) = v23;
  v26 = *((_QWORD *)a1 + 5);
  v27 = *(_DWORD *)(v26 + 24);
  if ( (*(_DWORD *)(v26 + 28) & 0x10000000) != 0 )
  {
    v28 = v27 | 0x800;
  }
  else
  {
    v28 = v27 & 0xFFFFF7FF;
  }
  *(_DWORD *)(v26 + 24) = v28;
  v29 = VisWindow(a1);
  v52 = *(_BYTE *)(*((_QWORD *)a1 + 5) + 27LL) & 2 | v51 & 0xFFFFFFFC | (v30 >> 28) & 1;
  CheckWindowChildnessChanged(a1, v22 == 64);
  funcs_14025F782[v52](a1);
  if ( v25 != v29 )
  {
    if ( v25 )
    {
      DecVisWindows(a1);
    }
    else
    {
      IncVisWindows(a1);
      if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 26LL) & 8) == 0 )
      {
        ComposeWindowIfNeeded(a1, 0);
      }
    }
  }
  tagWND::ComputeDominantState((__int64)a1);
  if ( IsTrayWindow(a1, 1) && v3 != (unsigned int)IsWindowVisible((__int64)a1) )
  {
    v31 = 22;
    if ( !v3 )
    {
      v31 = 17;
    }
    PostIAMShellHookMessage(v31, *(_QWORD *)a1);
  }
LABEL_70:
  v40 = NeedsWindowEdge(*(_DWORD *)(*((_QWORD *)a1 + 5) + 28LL), *(_DWORD *)(*((_QWORD *)a1 + 5) + 24LL), 1u);
  SetOrClrWF(v40 != 0, a1, v41, 0);
  if ( (unsigned int)IsWindowDesktopComposed((__int64)a1) )
  {
    DirtyVisRgnTrackers(a1, v42);
    v43 = *(_QWORD *)a1;
    v46 = (void *)ReferenceDwmApiPort(v45, v44);
    DwmAsyncChildStyleChange(v46, v43, a2, a3);
    WindowMargins::CheckForChanges(a1, 1LL);
  }
  if ( v50 == IsTrayWindow(a1, 1) )
  {
    goto LABEL_81;
  }
  if ( v50 )
  {
    v47 = 18;
  }
  else
  {
    if ( !(unsigned int)IsWindowVisible((__int64)a1) )
    {
      goto LABEL_81;
    }
    v47 = 17;
  }
  PostIAMShellHookMessage(v47, *(_QWORD *)a1);
LABEL_81:
  if ( (unsigned int)Feature_FullScreenNotifyFix__private_IsEnabledDeviceUsageNoInline()
    && a2 == -16
    && ((*(_DWORD *)(*((_QWORD *)a1 + 5) + 28LL) ^ v48) & 0x10C40000) != 0 )
  {
    CalcWindowFullScreen(a1);
  }
  xxxSendTransformableMessageTimeout(a1, 0x7Du, 0, 0, 0LL, 1, 1);
  return v48;
}
