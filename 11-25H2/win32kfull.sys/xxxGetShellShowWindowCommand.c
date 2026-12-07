/*
 * XREFs of ?xxxGetShellShowWindowCommand@@YA?AUShowCommandAndSource@@PEAUtagWND@@EAEBUtagUSERSTARTUPINFO@@@Z
 * Callers:
 *     ?xxxShowWindowEx@@YAHPEAUtagWND@@EW4MinMaxOptions@@@Z
 * Callees:
 *     ?BehaviorEnabled@ShellWindowManagement@@YA_NK@Z
 *     ?ComputeShowCommandSource@@YA?AW4ShowCommandSource@@H@Z
 *     ?WindowSubjectToBehavior@ShellWindowManagement@@YA_NPEBUtagWND@@KW4ShellWindowManagementStates@@W4AdditionalWindowCheck@1@@Z
 *     ?xxxShowWindowPolicyHandler@CallShell@@YA_NPEAUtagWND@@IPEAU_SHELL_WINDOWMANAGEMENT_CALLOUT_INFO@@@Z
 *     __security_check_cookie
 *     Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline
 *     memset_0
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qD
 */

__int64 __fastcall xxxGetShellShowWindowCommand(__int64 a1, CallShell *a2, unsigned __int8 a3, __int64 a4)
{
  unsigned int v5; // r14d
  char v8; // bp
  int v9; // r13d
  char v10; // r12
  int v11; // ebx
  __int64 v12; // rdi
  __int64 UserSessionState; // rax
  char v14; // bl
  char v15; // di
  __int64 v16; // rax
  __int64 v17; // rdx
  char v18; // bl
  __int64 v19; // rax
  char v20; // bl
  char v21; // bl
  __int64 v22; // rax
  __int128 v23; // xmm6
  int v24; // eax
  __int64 v25; // rdx
  __int64 v26; // rcx
  int v27; // r12d
  char v28; // bl
  char v29; // di
  __int64 v30; // rax
  struct _SHELL_WINDOWMANAGEMENT_CALLOUT_INFO *v31; // r9
  __int64 v32; // rdx
  char v33; // di
  __int64 v34; // rax
  unsigned int v35; // r12d
  char v36; // bl
  char v37; // di
  __int64 v38; // rax
  char v39; // di
  __int64 v40; // rax
  char v41; // di
  char v42; // r12
  __int64 v43; // rbx
  __int64 v44; // rax
  char v45; // di
  char v46; // r12
  __int64 v47; // rbx
  __int64 v48; // rax
  char v49; // di
  __int64 v50; // rbx
  __int64 v51; // rax
  __int64 v53; // [rsp+40h] [rbp-D8h]
  char v54; // [rsp+50h] [rbp-C8h]
  unsigned int v55[6]; // [rsp+60h] [rbp-B8h] BYREF
  __int128 v56; // [rsp+78h] [rbp-A0h]

  v5 = a3;
  v8 = 1;
  if ( !ShellWindowManagement::WindowSubjectToBehavior((__int64)a2, 513LL, 0, 1) )
  {
    if ( (_BYTE)v5 == 19 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 412);
    }
    goto LABEL_4;
  }
  if ( !(unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline()
    && (*(_DWORD *)(a4 + 20) & 0x20000) != 0 )
  {
    v9 = *(unsigned __int8 *)(a4 + 24);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x800) == 0
      || (v10 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v10 = 0;
    }
    v54 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v11 = *(unsigned __int16 *)(a4 + 24);
      v12 = *(_QWORD *)a2;
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
      WPP_RECORDER_AND_TRACE_SF_qD(
        WPP_GLOBAL_Control->Logger,
        v10,
        v54,
        *(void **)(UserSessionState + 56744),
        4u,
        0xCu,
        0x15u,
        &WPP_069abcbd567f32e6570c3d4607707dd6_Traceguids,
        v12,
        v11);
    }
    if ( (((_BYTE)v9 - 1) & 0xFD) == 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x800) == 0
        || (v14 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v14 = 0;
      }
      v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v14 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v16 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
        LODWORD(v53) = v9;
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v14,
          v15,
          *(void **)(v16 + 56744),
          4u,
          0xCu,
          0x16u,
          &WPP_069abcbd567f32e6570c3d4607707dd6_Traceguids,
          v53);
      }
      *((_DWORD *)a2 + 95) |= 2u;
      *(_DWORD *)a1 = 1;
      *(_BYTE *)(a1 + 4) = v9;
      goto LABEL_6;
    }
  }
  if ( !ShellWindowManagement::BehaviorEnabled((ShellWindowManagement *)0x200, (__int64)&WPP_RECORDER_INITIALIZED)
    || ShellWindowManagement::BehaviorEnabled((ShellWindowManagement *)1, v17) )
  {
    v23 = 0LL;
    v24 = ComputeShowCommandSource(v5, v17);
    v27 = v24;
    if ( v24 == 4 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x800) == 0
        || (v28 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v28 = 0;
      }
      v29 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v28 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v30 = W32GetUserSessionState(v26, WPP_GLOBAL_Control);
        LODWORD(v53) = v5;
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v28,
          v29,
          *(void **)(v30 + 56744),
          4u,
          0xCu,
          0x19u,
          &WPP_069abcbd567f32e6570c3d4607707dd6_Traceguids,
          v53);
      }
      memset_0(v55, 0, 0x68uLL);
      if ( !CallShell::xxxShowWindowPolicyHandler(a2, (struct tagWND *)v5, (__int64)v55, v31) )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x800) == 0
          || WPP_GLOBAL_Control->Level < 3u )
        {
          v8 = 0;
        }
        v33 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v34 = W32GetUserSessionState(WPP_GLOBAL_Control, v32);
          LODWORD(v53) = v5;
          WPP_RECORDER_AND_TRACE_SF_D(
            WPP_GLOBAL_Control->Logger,
            v8,
            v33,
            *(void **)(v34 + 56744),
            3u,
            0xCu,
            0x1Au,
            &WPP_069abcbd567f32e6570c3d4607707dd6_Traceguids,
            v53);
        }
LABEL_62:
        *(_DWORD *)a1 = 0;
        goto LABEL_5;
      }
      v35 = v55[5];
      v36 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x800) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v37 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v36 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v38 = W32GetUserSessionState(WPP_GLOBAL_Control, v32);
        LODWORD(v53) = v35;
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v36,
          v37,
          *(void **)(v38 + 56744),
          4u,
          0xCu,
          0x1Bu,
          &WPP_069abcbd567f32e6570c3d4607707dd6_Traceguids,
          v53);
      }
      v25 = 15LL;
      if ( (v35 & 0xF) != 0 )
      {
        switch ( v35 & 0xF )
        {
          case 1u:
            LOBYTE(v5) = -1;
            break;
          case 2u:
            if ( (_BYTE)v5 != 8 )
            {
              v25 = 3LL;
            }
            LOBYTE(v5) = v25;
            break;
          case 3u:
            v23 = v56;
            LOBYTE(v5) = 19;
            break;
          default:
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 0x800) == 0
              || WPP_GLOBAL_Control->Level < 3u )
            {
              v8 = 0;
            }
            v39 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              v40 = W32GetUserSessionState(WPP_GLOBAL_Control, 15LL);
              LODWORD(v53) = v5;
              WPP_RECORDER_AND_TRACE_SF_D(
                WPP_GLOBAL_Control->Logger,
                v8,
                v39,
                *(void **)(v40 + 56744),
                3u,
                0xCu,
                0x1Cu,
                &WPP_069abcbd567f32e6570c3d4607707dd6_Traceguids,
                v53);
            }
            goto LABEL_62;
        }
      }
      if ( (v35 & 0x10) != 0 )
      {
        v41 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 0x800) != 0
           && WPP_GLOBAL_Control->Level >= 4u;
        v42 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v41 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v43 = *(_QWORD *)a2;
          v44 = W32GetUserSessionState(WPP_GLOBAL_Control, v25);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v41,
            v42,
            *(void **)(v44 + 56744),
            4u,
            0xCu,
            0x1Du,
            &WPP_069abcbd567f32e6570c3d4607707dd6_Traceguids,
            v43);
        }
        *((_DWORD *)a2 + 95) |= 4u;
      }
      else
      {
        v45 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 0x800) != 0
           && WPP_GLOBAL_Control->Level >= 4u;
        v46 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v45 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v47 = *(_QWORD *)a2;
          v48 = W32GetUserSessionState(WPP_GLOBAL_Control, v25);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v45,
            v46,
            *(void **)(v48 + 56744),
            4u,
            0xCu,
            0x1Eu,
            &WPP_069abcbd567f32e6570c3d4607707dd6_Traceguids,
            v47);
        }
        *((_DWORD *)a2 + 95) &= ~4u;
      }
      v27 = 4;
    }
    else if ( !v24 )
    {
LABEL_116:
      *(_DWORD *)a1 = v27;
      *(_BYTE *)(a1 + 4) = v5;
      *(_WORD *)(a1 + 5) = 0;
      *(_BYTE *)(a1 + 7) = 0;
      *(_OWORD *)(a1 + 8) = v23;
      return a1;
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x800) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v8 = 0;
    }
    v49 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v50 = *(_QWORD *)a2;
      v51 = W32GetUserSessionState(WPP_GLOBAL_Control, v25);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v8,
        v49,
        *(void **)(v51 + 56744),
        4u,
        0xCu,
        0x1Fu,
        &WPP_069abcbd567f32e6570c3d4607707dd6_Traceguids,
        v50);
    }
    *((_DWORD *)a2 + 95) |= 2u;
    goto LABEL_116;
  }
  if ( (_BYTE)v5 == 1 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x800) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v8 = 0;
    }
    v18 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v19 = W32GetUserSessionState(WPP_GLOBAL_Control, v17);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v8,
        v18,
        *(void **)(v19 + 56744),
        4u,
        0xCu,
        0x17u,
        &WPP_069abcbd567f32e6570c3d4607707dd6_Traceguids);
    }
    v20 = 3;
LABEL_45:
    *((_DWORD *)a2 + 95) |= 2u;
    *(_DWORD *)a1 = 2;
    *(_BYTE *)(a1 + 4) = v20;
    goto LABEL_6;
  }
  if ( (_BYTE)v5 == 4 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x800) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v8 = 0;
    }
    v21 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v22 = W32GetUserSessionState(WPP_GLOBAL_Control, v17);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v8,
        v21,
        *(void **)(v22 + 56744),
        4u,
        0xCu,
        0x18u,
        &WPP_069abcbd567f32e6570c3d4607707dd6_Traceguids);
    }
    v20 = 15;
    goto LABEL_45;
  }
LABEL_4:
  *(_DWORD *)a1 = 0;
LABEL_5:
  *(_BYTE *)(a1 + 4) = v5;
LABEL_6:
  *(_WORD *)(a1 + 5) = 0;
  *(_BYTE *)(a1 + 7) = 0;
  *(_OWORD *)(a1 + 8) = 0LL;
  return a1;
}
