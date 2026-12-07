/*
 * XREFs of ?xxxMigrateArrangedRect@@YA_NPEAUtagWND@@PEAUtagMONITOR@@AEBUtagRECT@@2GW4_SHELL_MIGRATE_WINDOW_REASON@@U3@PEAW4State@AdvancedWindowPos@@PEAKPEAU_WINDOW_ACTION@@@Z
 * Callers:
 *     ?xxxInterceptRestoreToPosAndState@WindowActions@@YAXPEAUtagWND@@PEAUtagMONITOR@@AEBUMonitorData@CMonitorTopology@@W4State@AdvancedWindowPos@@UtagRECT@@4W4ApplyOption@7@PEAK@Z
 *     ?xxxUpdateActionForArrangeMigrate@@YA_NPEAUtagWND@@PEAUtagMONITOR@@AEBUtagRECT@@2GW4_SHELL_MIGRATE_WINDOW_REASON@@U3@PEAKPEAU_WINDOW_ACTION@@@Z
 * Callees:
 *     ?NormalizeArrangeRect@AdvancedWindowPos@@YA?AUtagRECT@@AEBU2@00@Z
 *     ?ReduceRect@WindowMargins@@YA?AUtagRECT@@PEBUtagWND@@AEBU2@I@Z
 *     ?SaveShellRequestedOperationData@@YA_NPEAUtagWND@@AEBUtagRECT@@W4State@AdvancedWindowPos@@K@Z
 *     ?xxxMigrateWindowHandler@CallShell@@YA_NPEAUtagWND@@W4_SHELL_MIGRATE_WINDOW_REASON@@AEBUtagRECT@@2GU4@PEBUtagMONITOR@@PEAU4@PEAW4State@AdvancedWindowPos@@PEAK@Z
 *     __security_check_cookie
 *     ScaleDPIRect
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_dddddd
 *     WPP_RECORDER_AND_TRACE_SF_s
 */

char __fastcall xxxMigrateArrangedRect(
        struct tagRECT *a1,
        __int64 a2,
        __int64 *a3,
        __int64 *a4,
        unsigned __int16 a5,
        int a6,
        struct tagRECT *a7,
        int *a8,
        int *a9,
        _DWORD *a10)
{
  char v11; // bl
  char v12; // di
  __int64 UserSessionState; // rax
  struct tagRECT v14; // xmm1
  int *v15; // rdi
  __int64 *v16; // rbx
  int v17; // eax
  char v18; // r13
  LONG v19; // edi
  LONG v20; // r14d
  LONG v21; // ebx
  LONG v22; // esi
  __int64 v23; // rax
  char v24; // di
  char v25; // si
  const char *v26; // rbx
  __int64 v27; // rax
  char result; // al
  struct tagRECT *v29; // rdi
  struct tagRECT v30; // xmm0
  __int64 v31; // rax
  unsigned __int16 v32; // r9
  char v33; // r13
  LONG bottom; // edi
  LONG top; // r14d
  LONG right; // ebx
  LONG left; // esi
  __int64 v38; // rax
  LONG v39; // r8d
  int v40; // ecx
  __int64 v41; // [rsp+40h] [rbp-91h]
  __int64 v42; // [rsp+48h] [rbp-89h]
  char v43; // [rsp+70h] [rbp-61h]
  char v44; // [rsp+70h] [rbp-61h]
  int v45; // [rsp+74h] [rbp-5Dh] BYREF
  int v46; // [rsp+78h] [rbp-59h] BYREF
  int *v47; // [rsp+80h] [rbp-51h]
  struct tagRECT *v48; // [rsp+88h] [rbp-49h]
  __int64 v49; // [rsp+90h] [rbp-41h]
  __int64 *v50; // [rsp+98h] [rbp-39h]
  struct tagRECT v51; // [rsp+A0h] [rbp-31h] BYREF
  __m128i v52; // [rsp+B0h] [rbp-21h] BYREF

  v47 = a8;
  v50 = a3;
  v49 = a2;
  v48 = a1;
  v11 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v12 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v11 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v11,
      v12,
      *(void **)(UserSessionState + 56744),
      4u,
      4u,
      0x41u,
      (GUID *)&WPP_43b2a778fcf035e22d3079f1bd7bfa84_Traceguids);
  }
  v14 = *a7;
  v15 = v47;
  v16 = v50;
  v45 = *v47;
  v46 = *a9;
  v52 = 0LL;
  v51 = v14;
  if ( !CallShell::xxxMigrateWindowHandler(v48, a6, v50, a4, a5, (struct tagWND *)&v51, v49, &v52, &v45, &v46) )
  {
    v29 = v48;
    v30 = *WindowMargins::ReduceRect((WindowMargins *)&v51, v48, (const struct tagWND *)a7, (const struct tagRECT *)a5);
    v31 = *(_QWORD *)&v29[2].right;
    *a7 = v30;
    v32 = (*(_DWORD *)(v31 + 288) >> 8) & 0x1FF;
    if ( v32 )
    {
      ScaleDPIRect(a7, (__m128i *)a7, a5, v32, *a4, *v16);
    }
    *a7 = *AdvancedWindowPos::NormalizeArrangeRect(
             &v51,
             a7,
             (const struct tagRECT *)a4,
             (const struct tagRECT *)(*(_QWORD *)(v49 + 40) + 44LL));
    v33 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v44 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v33 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      bottom = a7->bottom;
      top = a7->top;
      right = a7->right;
      left = a7->left;
      v38 = W32GetUserSessionState(WPP_GLOBAL_Control);
      LODWORD(v42) = top;
      LODWORD(v41) = left;
      WPP_RECORDER_AND_TRACE_SF_dddddd(
        WPP_GLOBAL_Control->Logger,
        v33,
        v44,
        *(void **)(v38 + 56744),
        4u,
        4u,
        0x44u,
        (GUID *)&WPP_43b2a778fcf035e22d3079f1bd7bfa84_Traceguids,
        v41,
        v42,
        right,
        bottom,
        right - left,
        bottom - top);
    }
    goto LABEL_43;
  }
  *a9 = v46;
  v17 = v45;
  *v15 = v45;
  if ( v17 != 3 )
  {
    v24 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v25 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v24 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v26 = "maximized";
      if ( v45 != 1 )
      {
        v26 = "restored";
      }
      v27 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_s(
        WPP_GLOBAL_Control->Logger,
        v24,
        v25,
        *(void **)(v27 + 56744),
        4u,
        4u,
        0x43u,
        (GUID *)&WPP_43b2a778fcf035e22d3079f1bd7bfa84_Traceguids,
        v26);
    }
    goto LABEL_29;
  }
  *a7 = (struct tagRECT)v52;
  v18 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v43 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v18 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v19 = a7->bottom;
    v20 = a7->top;
    v21 = a7->right;
    v22 = a7->left;
    v23 = W32GetUserSessionState(WPP_GLOBAL_Control);
    LODWORD(v42) = v20;
    LODWORD(v41) = v22;
    WPP_RECORDER_AND_TRACE_SF_dddddd(
      WPP_GLOBAL_Control->Logger,
      v18,
      v43,
      *(void **)(v23 + 56744),
      4u,
      4u,
      0x42u,
      (GUID *)&WPP_43b2a778fcf035e22d3079f1bd7bfa84_Traceguids,
      v41,
      v42,
      v21,
      v19,
      v21 - v22,
      v19 - v20);
LABEL_29:
    v15 = v47;
  }
  if ( a6 != 2 )
  {
    result = SaveShellRequestedOperationData((struct tagWND *)v48, (__int128 *)&a7->left, *v15, v46);
    if ( !result )
    {
      return result;
    }
    *a10 |= 0x400u;
  }
LABEL_43:
  if ( v45 == 3 )
  {
    v39 = a7->top;
    v40 = a7->right - a7->left;
    a10[3] = a7->left;
    a10[4] = v39;
    *a10 |= 6u;
    a10[5] = v40;
    a10[6] = a7->bottom - v39;
    a10[1] |= 1u;
  }
  return 1;
}
