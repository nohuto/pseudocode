/*
 * XREFs of ?xxxExpandOwnerTreeAction@AdvancedWindowPos@@YA_NPEAUtagWND@@PEAUWindowAction@1@W4ApplyReason@1@@Z
 * Callers:
 *     ?xxxApplyWindowAction@AdvancedWindowPos@@YA_NPEAUtagWND@@PEAUWindowAction@1@W4ApplyReason@1@@Z
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$00$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?CompleteDroppedAction@AdvancedWindowPos@@YAXPEAUtagWND@@PEAUWindowAction@1@@Z
 *     ?GetCurrentMonitorDataFromId@CMonitorTopology@@SAPEBUMonitorData@1@AEBUMonitorId@1@_N@Z
 *     ?GetRootOwner@@YAPEAUtagWND@@PEAU1@@Z
 *     ?MonitorDataFromRect@CMonitorTopology@@QEBAPEBUMonitorData@1@UtagRECT@@KK@Z
 *     ?xxxApplyWindowAction@AdvancedWindowPos@@YA_NPEAUtagWND@@PEAUWindowAction@1@W4ApplyReason@1@@Z
 *     __security_check_cookie
 *     _IsTopLevelWindow
 *     BuildHwndList
 *     FreeHwndList
 *     GetThreadDesktopWindow
 *     HMValidateHandleNoSecure
 *     memset_0
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

char __fastcall AdvancedWindowPos::xxxExpandOwnerTreeAction(__int64 *a1, __int128 *a2, unsigned int a3)
{
  __int64 *v4; // r13
  char v5; // di
  char v6; // si
  char v7; // r14
  __int64 v8; // rbx
  __int64 UserSessionState; // rax
  unsigned int v10; // r9d
  LONG v11; // eax
  CMonitorTopology *v12; // rcx
  const struct CMonitorTopology::MonitorData *v13; // rax
  __int64 v14; // rdx
  struct AdvancedWindowPos::WindowAction *v15; // r8
  char v16; // bl
  char v17; // si
  __int64 v18; // rax
  __int64 ThreadDesktopWindow; // rax
  char v20; // bl
  __int64 v21; // rax
  struct tagWND *RootOwner; // rax
  __int64 v24; // rdx
  __int64 v25; // r9
  bool v26; // zf
  __int64 *v27; // r12
  struct tagWND *v28; // rsi
  __int64 *v29; // r14
  __int64 v30; // rax
  __int64 v31; // rbx
  __int64 v32; // r13
  struct tagWND *v33; // rax
  struct tagWND *v34; // r9
  __int64 v35; // rdx
  __int128 v36; // xmm1
  char v37; // si
  __int128 v38; // xmm0
  __int128 v39; // xmm1
  __int128 v40; // xmm0
  __int128 v41; // xmm1
  __int128 v42; // xmm0
  __int128 v43; // xmm1
  __int128 v44; // xmm0
  __int128 v45; // xmm1
  __int64 v46; // rax
  __int64 v47; // r14
  __int64 v48; // rax
  __int64 v49; // rbx
  __int128 *v50; // rdx
  char v51; // bl
  __int64 v52; // rdx
  struct tagRECT v54; // [rsp+60h] [rbp-A0h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+70h] [rbp-90h] BYREF
  __int128 v56; // [rsp+80h] [rbp-80h]
  __int128 v57; // [rsp+90h] [rbp-70h]
  __int128 v58; // [rsp+A0h] [rbp-60h]
  __int128 v59; // [rsp+B0h] [rbp-50h]
  __int128 v60; // [rsp+C0h] [rbp-40h]
  __int128 v61; // [rsp+D0h] [rbp-30h]
  __int128 v62; // [rsp+E0h] [rbp-20h]
  __int128 v63; // [rsp+F0h] [rbp-10h]
  __int128 v64; // [rsp+100h] [rbp+0h]
  __int128 v65; // [rsp+110h] [rbp+10h]
  __int128 v66; // [rsp+120h] [rbp+20h]
  __int64 v67; // [rsp+130h] [rbp+30h]
  _OWORD v68[11]; // [rsp+140h] [rbp+40h] BYREF
  __int64 v69; // [rsp+1F0h] [rbp+F0h]

  v4 = a1;
  BugCheckParameter3[0] = (ULONG_PTR)a1;
  v5 = 1;
  v6 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v7 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v8 = *a1;
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v6,
      v7,
      *(void **)(UserSessionState + 56744),
      4u,
      4u,
      0x7Au,
      (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids,
      v8);
  }
  *((_DWORD *)a2 + 1) &= ~0x400000u;
  if ( (*((_DWORD *)a2 + 1) & 0x400) != 0 )
  {
    v10 = *(_DWORD *)(v4[5] + 288);
  }
  else
  {
    v10 = 18;
  }
  v11 = *((_DWORD *)a2 + 25);
  v12 = (CMonitorTopology *)*((_QWORD *)a2 + 21);
  v54.top = *((_DWORD *)a2 + 26);
  v54.bottom = v54.top;
  v54.left = v11;
  v54.right = v11;
  v13 = CMonitorTopology::MonitorDataFromRect(v12, &v54, 2, v10);
  if ( !CMonitorTopology::GetCurrentMonitorDataFromId(
          (const struct CMonitorTopology::MonitorData *)((char *)v13 + 48),
          0) )
  {
    v16 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    v17 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v16 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v18 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v16,
        v17,
        *(void **)(v18 + 56744),
        3u,
        4u,
        0x7Bu,
        (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids);
    }
LABEL_30:
    AdvancedWindowPos::CompleteDroppedAction((AdvancedWindowPos *)v4, (struct tagWND *)a2, v15);
    return v5;
  }
  ThreadDesktopWindow = GetThreadDesktopWindow(v4[2], v14);
  *(_QWORD *)&v54.left = BuildHwndList(*(struct tagWND **)(ThreadDesktopWindow + 112), 2, 0LL, 1);
  if ( !*(_QWORD *)&v54.left )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v5 = 0;
    }
    v20 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v21 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v5,
        v20,
        *(void **)(v21 + 56744),
        2u,
        4u,
        0x7Cu,
        (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids);
    }
    v5 = 0;
    goto LABEL_30;
  }
  RootOwner = GetRootOwner((struct tagWND *)v4);
  v26 = RootOwner == 0LL;
  v27 = (__int64 *)(v25 + 32);
  v28 = RootOwner;
  v29 = (__int64 *)(v25 + 32);
  v30 = *(_QWORD *)(v25 + 32);
  if ( v26 )
  {
    v28 = (struct tagWND *)v4;
  }
  v31 = 0LL;
  if ( v30 != 1 )
  {
    v32 = v25;
    do
    {
      LOBYTE(v24) = 1;
      v33 = (struct tagWND *)HMValidateHandleNoSecure(v30, v24);
      v34 = v33;
      if ( v33 && (v33 == v28 || GetRootOwner(v33) == v28) )
      {
        *(_QWORD *)(v32 + 8 * v31 + 32) = *(_QWORD *)v34;
        v31 = (unsigned int)(v31 + 1);
      }
      v30 = *++v29;
    }
    while ( *v29 != 1 );
    v4 = (__int64 *)BugCheckParameter3[0];
  }
  v35 = 128LL;
  v36 = a2[1];
  v37 = 1;
  v56 = *a2;
  v38 = a2[2];
  v57 = v36;
  v39 = a2[3];
  v58 = v38;
  v40 = a2[4];
  v59 = v39;
  v41 = a2[5];
  v60 = v40;
  v42 = a2[6];
  v61 = v41;
  v43 = a2[8];
  v62 = v42;
  v63 = a2[7];
  v44 = a2[9];
  v64 = v43;
  v45 = a2[10];
  v46 = *((_QWORD *)a2 + 22);
  v65 = v44;
  v66 = v45;
  v67 = v46;
  HIDWORD(v62) &= ~0x10u;
  if ( (_DWORD)v31 )
  {
    v47 = (unsigned int)v31;
    do
    {
      LOBYTE(v35) = 1;
      v48 = HMValidateHandleNoSecure(*v27, v35);
      v49 = v48;
      if ( v48 && IsTopLevelWindow(v48) )
      {
        Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, v49);
        memset_0(v68, 0, 0xB8uLL);
        if ( (__int64 *)v49 == v4 )
        {
          v50 = a2;
        }
        else
        {
          v68[0] = v56;
          v68[1] = v57;
          v68[2] = v58;
          v68[3] = v59;
          v68[4] = v60;
          v68[5] = v61;
          v68[6] = v62;
          v68[7] = v63;
          v68[8] = v64;
          v68[9] = v65;
          v68[10] = v66;
          v69 = v67;
          v50 = v68;
        }
        v51 = AdvancedWindowPos::xxxApplyWindowAction(v49, (__int64)v50, a3);
        Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v52);
        v37 &= -(v51 != 0);
      }
      ++v27;
      --v47;
    }
    while ( v47 );
  }
  FreeHwndList(*(_QWORD **)&v54.left);
  return v37;
}
