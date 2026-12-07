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
  int v7; // r14d
  _DWORD *v8; // rdx
  unsigned int v9; // ebx
  __int64 v11; // rdx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v13; // rcx
  __int64 v14; // r8
  int v15; // ecx
  int v16; // edx
  struct tagWND *v17; // rcx
  int v18; // r10d
  __int64 v19; // r11
  char v20; // al
  char v21; // r14
  int v22; // r10d
  __int64 v23; // r11
  int v24; // r15d
  __int64 v25; // rax
  int v26; // ecx
  unsigned int v27; // ecx
  int v28; // ebx
  unsigned int v29; // r10d
  __int64 v30; // rcx
  unsigned int v31; // ebx
  int v32; // ecx
  int v33; // edx
  __int64 v34; // r15
  int v35; // ebx
  int v36; // esi
  int v37; // ecx
  unsigned int v38; // edx
  int v39; // eax
  unsigned __int16 v40; // r10
  __int64 v41; // rdx
  __int64 v42; // rbx
  __int64 v43; // rdx
  __int64 v44; // rcx
  void *v45; // rax
  __int64 v46; // rcx
  unsigned int v47; // [rsp+90h] [rbp+40h]
  bool v49; // [rsp+98h] [rbp+48h]
  int v50; // [rsp+A0h] [rbp+50h]
  unsigned int v51; // [rsp+A0h] [rbp+50h]
  unsigned int v52; // [rsp+A0h] [rbp+50h]

  v3 = 0;
  v5 = 0;
  v7 = 0;
  v8 = (_DWORD *)*((_QWORD *)a1 + 5);
  v50 = (v8[7] >> 26) & 4 | (v8[6] >> 22) & 8;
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
  v47 = v9;
  v49 = IsTrayWindow(a1, 1);
  if ( a2 != -16 )
  {
    if ( (GetAppCompatFlags2(1024LL, v11) & 4) != 0 )
    {
      v31 = a3 & 0x777FF;
    }
    else
    {
      v31 = a3 & 0xA7F77FF;
    }
    v32 = v47 & 8;
    a3 = v31;
    if ( v32 != (v31 & 8) )
    {
      v31 = v32 | v31 & 0xFFFFFFF7;
      a3 = v31;
    }
    v33 = v31 & 0x80000;
    if ( (((~(unsigned __int8)*(_DWORD *)(*((_QWORD *)a1 + 5) + 232LL) & 2) << 18) & *(_DWORD *)(*((_QWORD *)a1 + 5)
                                                                                               + 24LL)) != 0 )
    {
      if ( v33 )
      {
        goto LABEL_54;
      }
      if ( (unsigned int)IsTopLevelOrLayeredChildWindow((__int64)a1) && !IsTopLevelWindow((__int64)a1) )
      {
        v7 = 1;
      }
      UnsetLayeredWindow(a1, v7);
    }
    else
    {
      if ( !v33 )
      {
        goto LABEL_54;
      }
      if ( (int)xxxSetLayeredWindow(a1, 1, 0LL) < 0 )
      {
        return 0LL;
      }
    }
    v31 = a3;
LABEL_54:
    v34 = *((_QWORD *)a1 + 5);
    if ( ((*(_DWORD *)(v34 + 24) & 0x200000) != 0) != ((v31 >> 21) & 1)
      || (*(_DWORD *)(v34 + 24) & 0x200000) != 0 && (v31 & 0x2000000) != 0 )
    {
      v15 = 87;
      goto LABEL_87;
    }
    v35 = v31 & 0x2000000;
    v36 = *(_DWORD *)(v34 + 24) & 0x2000000;
    if ( !v36 && v35 && GetStyleWindow(*((_QWORD *)a1 + 13), 2818) )
    {
      return 0LL;
    }
    v52 = (*(_DWORD *)(v34 + 28) >> 28) & 1 | v50 & 0xFFFFFFFC | (v35 != 0 ? 2 : 0);
    if ( v36 )
    {
      if ( !v35 )
      {
        UnsetRedirectedWindow(a1, 2);
        SetOrClrWF(0, a1, 0xB02u, 0);
      }
      goto LABEL_63;
    }
    if ( !v35 )
    {
LABEL_63:
      funcs_140260172[v52](a1);
      if ( v5 )
      {
        xxxTurnOffCompositing((struct tagWND **)a1, 1LL);
      }
      *(_DWORD *)(*((_QWORD *)a1 + 5) + 24LL) = a3 & 0xFDF7FFFF | *(_DWORD *)(*((_QWORD *)a1 + 5) + 24LL) & 0xF7888800;
      v37 = a3;
      v38 = v47;
      if ( ((v47 ^ a3) & 0x407000) != 0 )
      {
        xxxSetWindowPos(a1, 0, 0, 55);
        v37 = a3;
        v38 = v47;
      }
      if ( ((v38 ^ v37) & 0x80000) != 0 && v7 )
      {
        xxxRedrawWindow(a1, 0LL, 0LL, 1157);
      }
      goto LABEL_70;
    }
    if ( (int)SetRedirectedWindow(a1, 2LL) >= 0 )
    {
      SetOrClrWF(1, a1, 0xB02u, 0);
      v5 = 1;
      goto LABEL_63;
    }
    return 0LL;
  }
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process();
  v14 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v13 = -*(_QWORD *)CurrentProcessWin32Process;
    v14 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
  }
  if ( v14 != *(_QWORD *)(*((_QWORD *)a1 + 2) + 464LL)
    && *(_WORD *)(*(_QWORD *)(W32GetUserSessionState(v13) + 21056) + 870LL) == *(_WORD *)(*(_QWORD *)(*((_QWORD *)a1 + 17) + 8LL)
                                                                                        + 2LL)
    && (v9 & 0x20) != 0
    && (a3 & 0x20) == 0 )
  {
    v15 = 5;
LABEL_87:
    UserSetLastError(v15);
    return 0LL;
  }
  if ( *((_QWORD *)a1 + 13) == GetDesktopWindow((__int64)a1) )
  {
    v18 |= 0x4000000u;
    a3 = v18;
  }
  if ( ((v16 ^ v18) & 0x6000000) != 0 )
  {
    zzzLockDisplayAreaAndInvalidateDCCache(v17, 1LL, 0LL);
    v18 = a3;
  }
  v19 = *((_QWORD *)a1 + 5);
  v20 = *(_BYTE *)(v19 + 31);
  if ( (v20 & 0x40) == 0 && (v20 & 0x20) != 0 && (*(_BYTE *)(v19 + 16) & 8) == 0 && (v18 & 0x20000000) == 0 )
  {
    a3 = v18 | 0x20000000;
  }
  v21 = *(_BYTE *)(v19 + 31) & 0xC0;
  v24 = VisWindow(a1);
  if ( v49 && (unsigned int)IsWindowVisible((__int64)a1) )
  {
    v3 = 1;
  }
  *(_DWORD *)(v23 + 28) = v22;
  v25 = *((_QWORD *)a1 + 5);
  v26 = *(_DWORD *)(v25 + 24);
  if ( (*(_DWORD *)(v25 + 28) & 0x10000000) != 0 )
  {
    v27 = v26 | 0x800;
  }
  else
  {
    v27 = v26 & 0xFFFFF7FF;
  }
  *(_DWORD *)(v25 + 24) = v27;
  v28 = VisWindow(a1);
  v51 = *(_BYTE *)(*((_QWORD *)a1 + 5) + 27LL) & 2 | v50 & 0xFFFFFFFC | (v29 >> 28) & 1;
  CheckWindowChildnessChanged(a1, v21 == 64);
  funcs_140260172[v51](a1);
  if ( v24 != v28 )
  {
    if ( v24 )
    {
      DecVisWindows(a1);
    }
    else
    {
      IncVisWindows(a1);
      if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 26LL) & 8) == 0 )
      {
        ComposeWindowIfNeeded((AtomicExecutionCheck **)a1, 0);
      }
    }
  }
  tagWND::ComputeDominantState((__int64)a1);
  if ( IsTrayWindow(a1, 1) && v3 != (unsigned int)IsWindowVisible((__int64)a1) )
  {
    v30 = 22LL;
    if ( !v3 )
    {
      v30 = 17LL;
    }
    PostIAMShellHookMessage(v30, *(_QWORD *)a1);
  }
LABEL_70:
  v39 = NeedsWindowEdge(*(_DWORD *)(*((_QWORD *)a1 + 5) + 28LL), *(_DWORD *)(*((_QWORD *)a1 + 5) + 24LL), 1u);
  SetOrClrWF(v39 != 0, a1, v40, 0);
  if ( (unsigned int)IsWindowDesktopComposed((__int64)a1) )
  {
    DirtyVisRgnTrackers(a1, v41);
    v42 = *(_QWORD *)a1;
    v45 = (void *)ReferenceDwmApiPort(v44, v43);
    DwmAsyncChildStyleChange(v45, v42, a2, a3);
    WindowMargins::CheckForChanges(a1, 1);
  }
  if ( v49 == IsTrayWindow(a1, 1) )
  {
    goto LABEL_81;
  }
  if ( v49 )
  {
    v46 = 18LL;
  }
  else
  {
    if ( !(unsigned int)IsWindowVisible((__int64)a1) )
    {
      goto LABEL_81;
    }
    v46 = 17LL;
  }
  PostIAMShellHookMessage(v46, *(_QWORD *)a1);
LABEL_81:
  if ( (unsigned int)Feature_FullScreenNotifyFix__private_IsEnabledDeviceUsageNoInline()
    && a2 == -16
    && ((*(_DWORD *)(*((_QWORD *)a1 + 5) + 28LL) ^ v47) & 0x10C40000) != 0 )
  {
    CalcWindowFullScreen(a1);
  }
  xxxSendTransformableMessageTimeout(a1, 0x7Du, 0, 0, 0LL, 1, 1);
  return v47;
}
