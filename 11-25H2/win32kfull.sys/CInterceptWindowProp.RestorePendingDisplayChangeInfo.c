/*
 * XREFs of ?RestorePendingDisplayChangeInfo@CInterceptWindowProp@@SA_NPEAUtagWND@@_NIPEAVCWindowAction@AdvancedWindowPos@@PEAW4ApplyWindowActionError@4@@Z
 * Callers:
 *     ?xxxApplyAction@WindowActions@@YAKPEAUHWND__@@PEAU_WINDOW_ACTION@@@Z
 * Callees:
 *     ??0CThreadLockedCurrentMonitorTopologyPtr@@QEAA@XZ
 *     ??1CThreadLockedCurrentMonitorTopologyPtr@@QEAA@XZ
 *     ?GetOrCreate@CInterceptWindowProp@@SAPEAV1@PEAUtagWND@@@Z
 *     ?IsRectEmptyInl@@YAHPEBUtagRECT@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_DD
 */

char __fastcall CInterceptWindowProp::RestorePendingDisplayChangeInfo(
        struct tagWND *a1,
        char a2,
        int a3,
        struct AdvancedWindowPos::CWindowAction *a4,
        enum AdvancedWindowPos::ApplyWindowActionError *a5)
{
  struct CInterceptWindowProp *v9; // rax
  __int64 v10; // rdx
  struct CInterceptWindowProp *v11; // rsi
  __int64 v13; // rax
  char v14; // cl
  int v15; // ebp
  _DWORD *v16; // rbx
  __int64 v17; // rax
  char v18; // bl
  char v19; // di
  __int64 UserSessionState; // rax
  _DWORD *v21; // rdx
  __int128 *v22; // rcx
  __int128 v23; // xmm0
  int v24; // eax
  _QWORD v25[4]; // [rsp+50h] [rbp-28h] BYREF

  v9 = CInterceptWindowProp::GetOrCreate(a1);
  v11 = v9;
  if ( !v9 )
  {
    *(_DWORD *)a5 = 9;
    return 0;
  }
  if ( a2 )
  {
    v13 = *((_QWORD *)v9 + 8);
    v14 = *((_BYTE *)v11 + 58);
    if ( !v13 )
    {
      *(_DWORD *)a5 = 10;
      return 0;
    }
    v15 = *(_DWORD *)(v13 + 12);
    v16 = (_DWORD *)((char *)a4 + 4);
    *(_DWORD *)a4 |= 0x200u;
    *((_QWORD *)a4 + 21) = v13;
    if ( v14 )
    {
      *v16 |= 0x10000u;
    }
  }
  else
  {
    if ( (*((_DWORD *)a1 + 95) & 0x10) == 0 )
    {
      *(_DWORD *)a5 = 35;
      return 0;
    }
    CThreadLockedCurrentMonitorTopologyPtr::CThreadLockedCurrentMonitorTopologyPtr(
      (CThreadLockedCurrentMonitorTopologyPtr *)v25,
      v10);
    v17 = v25[0];
    v16 = (_DWORD *)((char *)a4 + 4);
    v15 = *(_DWORD *)(v25[0] + 12LL);
    *(_DWORD *)a4 |= 0x200u;
    *((_QWORD *)a4 + 21) = v17;
    *((_DWORD *)a4 + 1) |= 0x10000u;
    CThreadLockedCurrentMonitorTopologyPtr::~CThreadLockedCurrentMonitorTopologyPtr((CThreadLockedCurrentMonitorTopologyPtr *)v25);
  }
  if ( a3 != v15 )
  {
    v18 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    v19 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v18 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v10);
      WPP_RECORDER_AND_TRACE_SF_DD(
        WPP_GLOBAL_Control->Logger,
        v18,
        v19,
        *(void **)(UserSessionState + 56744),
        3u,
        4u,
        0x16u,
        (GUID *)&WPP_3c1fb41dbded3ed45d643c09c0bf1d30_Traceguids,
        a3,
        v15);
    }
    *(_DWORD *)a5 = 11;
    return 0;
  }
  if ( *((_BYTE *)v11 + 57) )
  {
    *v16 |= 0x1000u;
  }
  if ( !IsRectEmptyInl((const struct tagRECT *)((char *)v11 + 72)) )
  {
    v23 = *v22;
    *v16 |= 0x4000u;
    v16 = v21;
    *(_OWORD *)((char *)a4 + 76) = v23;
  }
  v24 = *((_DWORD *)v11 + 22);
  if ( v24 )
  {
    *v16 |= 0x8000u;
    *((_DWORD *)a4 + 23) = v24;
  }
  return 1;
}
