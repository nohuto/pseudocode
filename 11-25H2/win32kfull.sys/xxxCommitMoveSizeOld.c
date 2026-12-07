/*
 * XREFs of ?xxxCommitMoveSizeOld@@YAXPEAUtagWND@@PEAUMOVESIZEDATA@@@Z
 * Callers:
 *     ?xxxMS_TrackMove@@YAXPEAUtagWND@@W4_WM_VALUE@@_K_JPEAUMOVESIZEDATA@@@Z
 * Callees:
 *     ??$Win32HM_LockIntoThread@$00@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockBase@UtagKL@@$00$0A@@@QEAA@XZ
 *     ??1DwmNotifyMoveReason@@QEAA@XZ
 *     ?KeepCheckpointLeftRightAligned@@YA_NPEBUMOVESIZEDATA@@@Z
 *     ?MakeArrangedStateObservable@@YAXPEBUMOVESIZEDATA@@@Z
 *     ?MarkWindowAsArranged@AdvancedWindowPos@@YAXPEAUtagWND@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?Restore@CHECKPOINT@@SAPEAU1@PEAUtagWND@@AEBUtagRECT@@@Z
 *     ?SetNormalRect@CHECKPOINT@@QEAAXPEBUtagWND@@AEBUtagRECT@@G@Z
 *     ?xxxInterceptCommitMoveSize@WindowActions@@YAXPEAUMOVESIZEDATA@@@Z
 *     ?xxxMigrateCheckpoint@AdvancedWindowPos@@YAXPEAUtagWND@@PEAUtagMONITOR@@@Z
 *     ?xxxMinMaximizeEx@@YAXPEAUtagWND@@IW4MinMaxOptions@@PEAVCMinMaxParams@@@Z
 *     __security_check_cookie
 *     _GetDesktopWindow
 *     _GetProp
 *     _MonitorFromRect
 *     Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_dddd
 *     WPP_RECORDER_AND_TRACE_SF_dddddd
 *     WPP_RECORDER_AND_TRACE_SF_ddddddD
 *     xxxSetWindowPos
 */

void __fastcall xxxCommitMoveSizeOld(struct tagWND *this, struct MOVESIZEDATA *a2)
{
  struct MOVESIZEDATA *v4; // rdx
  char v5; // bl
  char v6; // di
  __int64 UserSessionState; // rax
  int v8; // ebx
  __int64 DesktopWindow; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 Prop; // rax
  __int64 v14; // rdx
  WPP_TRACE_CONTROL_BLOCK *v15; // rcx
  char v16; // al
  __int64 v17; // rax
  __int64 v18; // rdx
  char v19; // bl
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rcx
  CHECKPOINT *v23; // rbx
  char v24; // al
  _DWORD *v25; // rax
  int v26; // ebx
  int v27; // edi
  int v28; // esi
  int v29; // r14d
  __int64 v30; // rax
  struct tagTHREADINFO *v31; // rax
  struct tagMONITOR *v32; // r8
  unsigned int v33; // edx
  __int64 v34; // rcx
  WPP_TRACE_CONTROL_BLOCK *v35; // rcx
  char v36; // bl
  char v37; // di
  __int64 v38; // rax
  int v39; // r8d
  bool v40; // zf
  struct tagWND *v41; // rdx
  WPP_TRACE_CONTROL_BLOCK *v42; // rcx
  char v43; // al
  __int64 v44; // rax
  __int64 v45; // rax
  WPP_TRACE_CONTROL_BLOCK *v46; // rcx
  char v47; // al
  __int64 v48; // rax
  __int64 v49; // rcx
  int v50; // ecx
  int v51; // eax
  char v52; // al
  __int64 v53; // rax
  __int64 v54; // rdx
  char v55; // al
  _DWORD *v56; // rcx
  int v57; // edi
  int v58; // r14d
  int v59; // ebx
  int v60; // esi
  __int64 v61; // rax
  __int64 v62; // [rsp+20h] [rbp-A9h]
  __int64 v63; // [rsp+28h] [rbp-A1h]
  __int64 v64; // [rsp+30h] [rbp-99h]
  __int64 v65; // [rsp+38h] [rbp-91h]
  __int64 v66; // [rsp+40h] [rbp-89h]
  __int64 v67; // [rsp+48h] [rbp-81h]
  __int64 v68; // [rsp+50h] [rbp-79h]
  __int64 v69; // [rsp+58h] [rbp-71h]
  __int64 v70; // [rsp+60h] [rbp-69h]
  __int64 v71; // [rsp+68h] [rbp-61h]
  char v72; // [rsp+80h] [rbp-49h]
  char v73; // [rsp+80h] [rbp-49h]
  char v74; // [rsp+80h] [rbp-49h]
  char v75; // [rsp+80h] [rbp-49h]
  char v76; // [rsp+80h] [rbp-49h]
  char v77; // [rsp+80h] [rbp-49h]
  char v78; // [rsp+81h] [rbp-48h]
  char v79; // [rsp+81h] [rbp-48h]
  char v80; // [rsp+81h] [rbp-48h]
  char v81; // [rsp+81h] [rbp-48h]
  char v82; // [rsp+81h] [rbp-48h]
  char v83; // [rsp+81h] [rbp-48h]
  char v84; // [rsp+81h] [rbp-48h]
  int v85; // [rsp+84h] [rbp-45h]
  int v86; // [rsp+84h] [rbp-45h]
  int v87; // [rsp+88h] [rbp-41h]
  CHECKPOINT *v88; // [rsp+88h] [rbp-41h]
  CHECKPOINT *v89; // [rsp+88h] [rbp-41h]
  ULONG_PTR BugCheckParameter3; // [rsp+90h] [rbp-39h] BYREF
  __int16 v91; // [rsp+98h] [rbp-31h]
  struct tagRECT v92; // [rsp+A0h] [rbp-29h] BYREF
  struct tagMONITOR *v93; // [rsp+B0h] [rbp-19h] BYREF
  __int128 v94; // [rsp+B8h] [rbp-11h]
  int v95; // [rsp+C8h] [rbp-1h]
  char v96; // [rsp+CCh] [rbp+3h]
  __int128 v97; // [rsp+D0h] [rbp+7h]

  v4 = (struct MOVESIZEDATA *)*((unsigned int *)a2 + 50);
  *((_DWORD *)a2 + 50) = (unsigned int)v4 | 0x1000000;
  if ( (char)v4 < 0 && (*(_BYTE *)(*((_QWORD *)this + 5) + 31LL) & 1) != 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v5 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v5 = 0;
    }
    v6 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v4);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v5,
        v6,
        *(void **)(UserSessionState + 56744),
        4u,
        1u,
        0x3Bu,
        (GUID *)&WPP_8be62ee07c0838faec919c8388054f26_Traceguids);
    }
    return;
  }
  if ( (*((_DWORD *)this + 96) & 0x10) != 0 )
  {
    WindowActions::xxxInterceptCommitMoveSize(a2, v4);
    return;
  }
  v85 = 0;
  v8 = 0;
  v87 = 0;
  DesktopWindow = GetDesktopWindow((__int64)this);
  if ( *(_QWORD *)(v11 + 104) == DesktopWindow )
  {
    if ( *((_DWORD *)a2 + 44) != 9
      || *((_DWORD *)a2 + 62)
      || (v10 & 0x10000000) != 0
      || (v85 = 1, v11 = *(_QWORD *)(*((_QWORD *)a2 + 2) + 40LL), (*(_BYTE *)(v11 + 30) & 1) == 0) )
    {
      v85 = 0;
    }
    v12 = W32GetUserSessionState(v11, v10);
    Prop = GetProp((__int64)this, *(unsigned __int16 *)(v12 + 42534), 1u);
    v88 = (CHECKPOINT *)Prop;
    if ( Prop )
    {
      v92 = *(struct tagRECT *)(Prop + 20);
      if ( *(_QWORD *)&v92.left != *((_QWORD *)a2 + 19) || *(_QWORD *)&v92.right != *((_QWORD *)a2 + 20) )
      {
        v92 = *(struct tagRECT *)((char *)a2 + 152);
        v15 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v16 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v16 = 0;
        }
        v72 = v16;
        v78 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v16 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v15) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          v17 = W32GetUserSessionState(v15, v14);
          WPP_RECORDER_AND_TRACE_SF_dddddd(
            WPP_GLOBAL_Control->Logger,
            v72,
            v78,
            *(void **)(v17 + 56744),
            4u,
            1u,
            0x3Cu,
            (GUID *)&WPP_8be62ee07c0838faec919c8388054f26_Traceguids,
            v92.left,
            v92.top,
            v92.right,
            v92.bottom,
            v92.right - v92.left,
            v92.bottom - v92.top);
        }
      }
      if ( KeepCheckpointLeftRightAligned(a2) )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v19 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v19 = 0;
        }
        v79 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v19 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v20 = W32GetUserSessionState(WPP_GLOBAL_Control, v18);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v19,
            v79,
            *(void **)(v20 + 56744),
            4u,
            1u,
            0x3Du,
            (GUID *)&WPP_8be62ee07c0838faec919c8388054f26_Traceguids);
        }
        v92.left = *((_DWORD *)a2 + 6);
        v92.right = *((_DWORD *)a2 + 8);
      }
      CHECKPOINT::SetNormalRect(v88, this, &v92, 0);
      v21 = MonitorFromRect((__int64)&v92, 2u, *(_DWORD *)(*((_QWORD *)this + 5) + 288LL));
      *(_QWORD *)&v92.left = v21;
      if ( v85 )
      {
        v23 = (CHECKPOINT *)*((_QWORD *)a2 + 30);
        v89 = v23;
      }
      else
      {
        v23 = (CHECKPOINT *)MonitorFromRect((__int64)a2 + 24, 2u, *(_DWORD *)(*((_QWORD *)this + 5) + 288LL));
        v89 = v23;
        v21 = *(_QWORD *)&v92.left;
      }
      if ( (CHECKPOINT *)v21 != v23 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (v22 = WPP_GLOBAL_Control->Flags[0], (v22 & 1) == 0)
          || (v24 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v24 = 0;
        }
        v73 = v24;
        v80 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v24 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v25 = (_DWORD *)*((_QWORD *)v23 + 5);
          v26 = v25[10];
          v27 = v25[9];
          v28 = v25[8];
          v29 = v25[7];
          LOBYTE(v22) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          v30 = W32GetUserSessionState(v22, WPP_GLOBAL_Control);
          LODWORD(v69) = v26;
          LODWORD(v68) = v27;
          LODWORD(v67) = v28;
          LODWORD(v66) = v29;
          WPP_RECORDER_AND_TRACE_SF_dddd(
            WPP_GLOBAL_Control->Logger,
            v73,
            v80,
            *(void **)(v30 + 56744),
            4u,
            1u,
            0x3Eu,
            (GUID *)&WPP_8be62ee07c0838faec919c8388054f26_Traceguids,
            v66,
            v67,
            v68,
            v69);
          v23 = v89;
        }
        v31 = PtiCurrent();
        Win32HM_LockIntoThread<1>((__int64)v31, (__int64)v23, (__int64 *)&BugCheckParameter3);
        AdvancedWindowPos::xxxMigrateCheckpoint((struct tagRECT *)this, v23, v32);
        Win32HMThreadLockBase<tagKL,1,0>::~Win32HMThreadLockBase<tagKL,1,0>(&BugCheckParameter3);
      }
    }
    v33 = *((_DWORD *)a2 + 50);
    if ( (((v33 >> 28) ^ (v33 >> 29)) & 1) != 0 || (v33 & 0x4000) != 0 )
    {
      v8 = 1;
    }
    else
    {
      v34 = *((_QWORD *)this + 5);
      v8 = 0;
      if ( *((_QWORD *)a2 + 3) != *(_QWORD *)(v34 + 88) || *((_QWORD *)a2 + 4) != *(_QWORD *)(v34 + 96) )
      {
        v87 = 1;
        goto LABEL_56;
      }
    }
    v87 = 0;
LABEL_56:
    if ( !(unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline() )
    {
      MakeArrangedStateObservable(a2);
    }
  }
  if ( v85 )
  {
    v35 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v36 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v36 = 0;
    }
    v37 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v36 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v38 = W32GetUserSessionState(WPP_GLOBAL_Control, v10);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v36,
        v37,
        *(void **)(v38 + 56744),
        4u,
        1u,
        0x3Fu,
        (GUID *)&WPP_8be62ee07c0838faec919c8388054f26_Traceguids);
    }
    v39 = *(_DWORD *)(W32GetUserSessionState(v35, v10) + 54352) & 0x10000 | 6;
    v93 = (struct tagMONITOR *)*((_QWORD *)a2 + 30);
    v94 = 0LL;
    v95 = 0;
    v96 = 0;
    v97 = 0LL;
    xxxMinMaximizeEx((__int64)this, 3u, v39, &v93);
    *((_DWORD *)a2 + 50) |= 0x800000u;
  }
  else
  {
    v40 = (*((_DWORD *)a2 + 50) & 0x10000000) == 0;
    v41 = (struct tagWND *)*((_QWORD *)a2 + 2);
    *(_QWORD *)&v92.left = v41;
    BugCheckParameter3 = (ULONG_PTR)v41;
    v91 = 0;
    if ( !v40 )
    {
      v42 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v43 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v43 = 0;
      }
      v74 = v43;
      v81 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v43 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v42) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        v44 = W32GetUserSessionState(v42, v41);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v74,
          v81,
          *(void **)(v44 + 56744),
          4u,
          1u,
          0x40u,
          (GUID *)&WPP_8be62ee07c0838faec919c8388054f26_Traceguids);
        v41 = *(struct tagWND **)&v92.left;
      }
      *((_DWORD *)v41 + 95) |= 0x200000u;
      LOBYTE(v91) = 1;
      AdvancedWindowPos::MarkWindowAsArranged(this, v41);
    }
    if ( (*(_BYTE *)(*((_QWORD *)this + 5) + 31LL) & 1) != 0 )
    {
      v45 = W32GetUserSessionState(v11, v41);
      if ( GetProp((__int64)this, *(unsigned __int16 *)(v45 + 42534), 1u) )
      {
        v46 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v47 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v47 = 0;
        }
        v75 = v47;
        v82 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v47 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v46) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          v48 = W32GetUserSessionState(v46, v41);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v75,
            v82,
            *(void **)(v48 + 56744),
            4u,
            1u,
            0x41u,
            (GUID *)&WPP_8be62ee07c0838faec919c8388054f26_Traceguids);
        }
        *(_DWORD *)(*((_QWORD *)a2 + 2) + 380LL) &= ~0x4000000u;
        v49 = *((_QWORD *)a2 + 2);
        v94 = (unsigned __int64)a2 + 24;
        v93 = 0LL;
        v95 = 0;
        v96 = 0;
        v97 = 0LL;
        xxxMinMaximizeEx(v49, 9u, 12, &v93);
        MakeArrangedStateObservable(a2);
      }
    }
    v50 = *((_DWORD *)a2 + 44);
    v51 = 516;
    v86 = 516;
    if ( v50 == 9 && !v87 || v50 == 10 )
    {
      if ( !v8 )
      {
        v51 = 517;
      }
      v86 = v51;
    }
    *((_DWORD *)a2 + 50) |= 0x800000u;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (LOBYTE(v41) = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      LOBYTE(v41) = 0;
    }
    v83 = (char)v41;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v52 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v52 = 0;
    }
    v76 = v52;
    if ( (_BYTE)v41 || v52 )
    {
      v53 = W32GetUserSessionState(WPP_GLOBAL_Control, v41);
      WPP_RECORDER_AND_TRACE_SF_ddddddD(
        WPP_GLOBAL_Control->Logger,
        v83,
        v76,
        *(void **)(v53 + 56744),
        v62,
        v63,
        v64,
        v65);
    }
    xxxSetWindowPos(this, *((_DWORD *)a2 + 8) - *((_DWORD *)a2 + 6), *((_DWORD *)a2 + 9) - *((_DWORD *)a2 + 7), v86);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v55 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v55 = 0;
    }
    v84 = v55;
    v77 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v55 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v56 = *(_DWORD **)(*((_QWORD *)a2 + 2) + 40LL);
      v57 = v56[25];
      v58 = v56[23];
      v59 = v56[24];
      v60 = v56[22];
      v61 = W32GetUserSessionState(v56, v54);
      LODWORD(v71) = v57 - v58;
      LODWORD(v70) = v59 - v60;
      LODWORD(v69) = v57;
      LODWORD(v68) = v59;
      LODWORD(v67) = v58;
      LODWORD(v66) = v60;
      WPP_RECORDER_AND_TRACE_SF_dddddd(
        WPP_GLOBAL_Control->Logger,
        v84,
        v77,
        *(void **)(v61 + 56744),
        4u,
        1u,
        0x43u,
        (GUID *)&WPP_8be62ee07c0838faec919c8388054f26_Traceguids,
        v66,
        v67,
        v68,
        v69,
        v70,
        v71);
    }
    if ( (*(_BYTE *)(*((_QWORD *)this + 5) + 31LL) & 0x20) != 0 )
    {
      CHECKPOINT::Restore(this, (const struct tagRECT *)((char *)a2 + 24));
    }
    DwmNotifyMoveReason::~DwmNotifyMoveReason((DwmNotifyMoveReason *)&BugCheckParameter3);
  }
}
