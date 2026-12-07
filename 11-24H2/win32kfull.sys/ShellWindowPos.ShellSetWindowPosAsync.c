/*
 * XREFs of ?ShellSetWindowPosAsync@ShellWindowPos@@YA_NPEAUtagWND@@PEAUHWND__@@PEBUtagRECT@@W4_SHELLSETWINDOWPOS_STATE@@W4_SHELLSETWINDOWPOS_OPTIONS@@K_N@Z
 * Callers:
 *     NtUserShellSetWindowPos
 * Callees:
 *     ??0CWindowAction@AdvancedWindowPos@@QEAA@W4ActionOptions@1@@Z
 *     ??1CThreadLockedCurrentMonitorTopologyPtr@@QEAA@XZ
 *     ?IsRectEmptyInl@@YAHPEBUtagRECT@@@Z
 *     ?SetFrameBounds@CWindowAction@AdvancedWindowPos@@QEAAXPEBUtagRECT@@@Z
 *     ?SetMonitor@CWindowAction@AdvancedWindowPos@@QEAAXPEAUtagMONITOR@@_NPEBUtagWND@@@Z
 *     ?xxxApplyWindowAction@AdvancedWindowPos@@YA_NPEAUtagWND@@PEAUWindowAction@1@W4ApplyReason@1@@Z
 *     __security_check_cookie
 *     _MonitorFromRect
 *     HMValidateHandleNoSecure
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_qD
 */

char __fastcall ShellWindowPos::ShellSetWindowPosAsync(
        __int64 a1,
        __int64 a2,
        const struct tagRECT *a3,
        int a4,
        unsigned int a5,
        unsigned __int32 a6,
        char a7)
{
  __int64 v7; // rbx
  char v10; // si
  char v11; // r14
  unsigned int ThreadId; // eax
  __int64 v13; // rdi
  unsigned int v14; // ebx
  __int64 v15; // rcx
  __int64 UserSessionState; // rax
  __int64 v17; // rdx
  bool v18; // r14
  int v19; // r8d
  int v20; // ecx
  char v21; // r13
  unsigned int v22; // edi
  __int64 v23; // rax
  char v24; // si
  char v25; // r12
  unsigned int v26; // ebx
  __int64 v27; // rcx
  __int64 v28; // rax
  int v29; // edx
  int v30; // edx
  int v31; // eax
  struct tagRECT v32; // xmm0
  struct tagMONITOR *v33; // rax
  __int32 v34; // edx
  char v35; // bl
  __int64 v36; // rdx
  __int64 v38; // [rsp+40h] [rbp-C0h]
  __m256i v42; // [rsp+68h] [rbp-98h]
  __int64 v43; // [rsp+90h] [rbp-70h]
  struct tagRECT v44; // [rsp+90h] [rbp-70h]
  int v45; // [rsp+A0h] [rbp-60h] BYREF
  int v46; // [rsp+A4h] [rbp-5Ch]
  char v47; // [rsp+A8h] [rbp-58h]
  __int64 v48; // [rsp+C0h] [rbp-40h]
  int v49; // [rsp+C8h] [rbp-38h]
  struct tagRECT v50; // [rsp+CCh] [rbp-34h]
  __m256i v51; // [rsp+10Ch] [rbp+Ch]
  int v52; // [rsp+12Ch] [rbp+2Ch]
  __int64 v53; // [rsp+130h] [rbp+30h]
  _BYTE v54[40]; // [rsp+158h] [rbp+58h] BYREF

  v7 = a2;
  v43 = *(_QWORD *)(a1 + 16);
  v10 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v11 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    ThreadId = (unsigned int)PsGetThreadId(**(PETHREAD **)(a1 + 16));
    v13 = *(_QWORD *)a1;
    v14 = ThreadId;
    UserSessionState = W32GetUserSessionState(v15);
    WPP_RECORDER_AND_TRACE_SF_qD(
      WPP_GLOBAL_Control->Logger,
      v10,
      v11,
      *(void **)(UserSessionState + 56744),
      4u,
      4u,
      0xBu,
      (GUID *)&WPP_a49c03e6e839363400af98a180cd9169_Traceguids,
      v13,
      v14);
    v7 = a2;
  }
  AdvancedWindowPos::CWindowAction::CWindowAction((__int64)&v45, 0);
  v18 = a3 && !IsRectEmptyInl(a3);
  v19 = a4;
  if ( a4 != 3 || v18 )
  {
    v21 = 0;
    v20 = v45 | 1;
    v47 = 1;
    v45 |= 1u;
  }
  else
  {
    v20 = v45;
    v21 = 1;
  }
  v22 = a5 & 0xFFFFFFFC;
  if ( (a5 & 0x10) == 0 )
  {
    v22 = a5;
  }
  if ( v7 && !v18 )
  {
    if ( v21 )
    {
      if ( (v22 & 1) == 0 )
      {
        goto LABEL_35;
      }
    }
    else if ( v22 != 1 )
    {
      goto LABEL_35;
    }
    LOBYTE(v17) = 1;
    v23 = HMValidateHandleNoSecure(v7, v17);
    if ( v23 )
    {
      v43 = *(_QWORD *)(v23 + 16);
      v24 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v25 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v24 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v26 = (unsigned int)PsGetThreadId(**(PETHREAD **)(v23 + 16));
        v28 = W32GetUserSessionState(v27);
        LODWORD(v38) = v26;
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v24,
          v25,
          *(void **)(v28 + 56744),
          4u,
          4u,
          0xCu,
          (GUID *)&WPP_a49c03e6e839363400af98a180cd9169_Traceguids,
          v38);
        v7 = a2;
      }
    }
    v19 = a4;
    v20 = v45;
  }
LABEL_35:
  v29 = v46;
  v46 |= 0x800u;
  v53 = v43;
  if ( v21 )
  {
    if ( v7 )
    {
      v20 |= 8u;
      v46 = v29 | 0x80800;
LABEL_55:
      v48 = v7;
      goto LABEL_56;
    }
    goto LABEL_38;
  }
  if ( v19 == 2 )
  {
    v20 |= 0x20u;
    v49 = 2;
    v45 = v20;
    if ( (v22 & 0x10) != 0 )
    {
      v20 |= 0x10u;
      v45 = v20;
      v30 = v29 | 0x802;
      v31 = v20;
    }
    else
    {
      v31 = v20;
      if ( (v22 & 1) == 0 )
      {
        goto LABEL_45;
      }
      v30 = v29 | 0x100800;
    }
    v46 = v30;
LABEL_45:
    if ( (v22 & 2) == 0 )
    {
      v48 = v7;
      v20 = v31 | 8;
      v45 = v31 | 8;
    }
    goto LABEL_70;
  }
  if ( (v22 & 0x10) == 0 )
  {
    if ( (v22 & 1) == 0 )
    {
      v20 |= 0x10u;
      v45 = v20;
      if ( (v22 & 2) != 0 )
      {
        v46 = v29 | 0x804;
      }
      goto LABEL_57;
    }
    if ( v19 == 3 )
    {
      v20 |= 8u;
      v48 = 0LL;
      v45 = v20;
LABEL_60:
      if ( !v18 )
      {
        goto LABEL_70;
      }
      v49 = 3;
      v45 = v20 | 0x20;
LABEL_68:
      AdvancedWindowPos::CWindowAction::SetFrameBounds((AdvancedWindowPos::CWindowAction *)&v45, a3);
      goto LABEL_69;
    }
    if ( (v22 & 2) != 0 )
    {
      goto LABEL_57;
    }
    v20 |= 8u;
    goto LABEL_55;
  }
LABEL_38:
  v20 |= 0x10u;
  v46 = v29 | 0x802;
LABEL_56:
  v45 = v20;
LABEL_57:
  if ( !v19 )
  {
    v49 = 0;
    v20 |= 0x20u;
    v45 = v20;
    if ( !v18 )
    {
      goto LABEL_70;
    }
    goto LABEL_68;
  }
  if ( v19 != 1 )
  {
    if ( v19 != 3 )
    {
      goto LABEL_70;
    }
    goto LABEL_60;
  }
  v20 |= 0x20u;
  v49 = 1;
  v45 = v20;
  if ( !v18 )
  {
    goto LABEL_70;
  }
  if ( (v22 & 8) != 0 )
  {
    v32 = *a3;
    v20 |= 0x40u;
    v45 = v20;
    v50 = v32;
    goto LABEL_70;
  }
  if ( (v22 & 4) != 0 )
  {
    v33 = (struct tagMONITOR *)MonitorFromRect((__int64)a3, 2u, 0x12u);
    AdvancedWindowPos::CWindowAction::SetMonitor((AdvancedWindowPos::CWindowAction *)&v45, v33, 1, 0LL);
    v19 = a4;
LABEL_69:
    v20 = v45;
  }
LABEL_70:
  if ( (v22 & 0x20) == 0 )
  {
    if ( v19 != 3 || v18 )
    {
      v51.m256i_i32[6] = a6;
      v45 = v20 | 0x400;
      if ( a3 )
      {
        v44 = *a3;
      }
      else
      {
        v44 = 0LL;
      }
      v34 = v51.m256i_i32[0] | 2;
      v51.m256i_i32[0] |= 2u;
      *(struct tagRECT *)((char *)v51.m256i_i64 + 4) = v44;
    }
    else
    {
      v34 = 2;
      v42.m256i_i64[3] = a6;
      *(_OWORD *)((char *)v42.m256i_i64 + 4) = 0LL;
      v42.m256i_i32[0] = 2;
      v42.m256i_i32[5] = 3;
      v45 = v20 | 0x400;
      v51 = v42;
      v52 = 0;
    }
    if ( a7 )
    {
      v51.m256i_i32[0] = v34 | 0x10;
    }
  }
  v35 = AdvancedWindowPos::xxxApplyWindowAction(a1, (__int64)&v45, 0xBu);
  CThreadLockedCurrentMonitorTopologyPtr::~CThreadLockedCurrentMonitorTopologyPtr(
    (CThreadLockedCurrentMonitorTopologyPtr *)v54,
    v36);
  return v35;
}
