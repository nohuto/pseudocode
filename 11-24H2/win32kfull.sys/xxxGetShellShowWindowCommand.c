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
  __int64 v25; // rcx
  int v26; // r12d
  char v27; // bl
  char v28; // di
  __int64 v29; // rax
  struct _SHELL_WINDOWMANAGEMENT_CALLOUT_INFO *v30; // r9
  char v31; // di
  __int64 v32; // rax
  unsigned int v33; // r12d
  char v34; // bl
  char v35; // di
  __int64 v36; // rax
  char v37; // dl
  char v38; // di
  __int64 v39; // rax
  char v40; // di
  char v41; // r12
  __int64 v42; // rbx
  __int64 v43; // rax
  char v44; // di
  char v45; // r12
  __int64 v46; // rbx
  __int64 v47; // rax
  char v48; // di
  __int64 v49; // rbx
  __int64 v50; // rax
  __int64 v52; // [rsp+40h] [rbp-D8h]
  char v53; // [rsp+50h] [rbp-C8h]
  unsigned int v54[6]; // [rsp+60h] [rbp-B8h] BYREF
  __int128 v55; // [rsp+78h] [rbp-A0h]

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
    v53 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v11 = *(unsigned __int16 *)(a4 + 24);
      v12 = *(_QWORD *)a2;
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_qD(
        WPP_GLOBAL_Control->Logger,
        v10,
        v53,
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
        v16 = W32GetUserSessionState(WPP_GLOBAL_Control);
        LODWORD(v52) = v9;
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v14,
          v15,
          *(void **)(v16 + 56744),
          4u,
          0xCu,
          0x16u,
          &WPP_069abcbd567f32e6570c3d4607707dd6_Traceguids,
          v52);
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
    v24 = ComputeShowCommandSource(v5);
    v26 = v24;
    if ( v24 == 4 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x800) == 0
        || (v27 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v27 = 0;
      }
      v28 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v27 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v29 = W32GetUserSessionState(v25);
        LODWORD(v52) = v5;
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v27,
          v28,
          *(void **)(v29 + 56744),
          4u,
          0xCu,
          0x19u,
          &WPP_069abcbd567f32e6570c3d4607707dd6_Traceguids,
          v52);
      }
      memset_0(v54, 0, 0x68uLL);
      if ( !CallShell::xxxShowWindowPolicyHandler(a2, (struct tagWND *)v5, (__int64)v54, v30) )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x800) == 0
          || WPP_GLOBAL_Control->Level < 3u )
        {
          v8 = 0;
        }
        v31 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v32 = W32GetUserSessionState(WPP_GLOBAL_Control);
          LODWORD(v52) = v5;
          WPP_RECORDER_AND_TRACE_SF_D(
            WPP_GLOBAL_Control->Logger,
            v8,
            v31,
            *(void **)(v32 + 56744),
            3u,
            0xCu,
            0x1Au,
            &WPP_069abcbd567f32e6570c3d4607707dd6_Traceguids,
            v52);
        }
LABEL_62:
        *(_DWORD *)a1 = 0;
        goto LABEL_5;
      }
      v33 = v54[5];
      v34 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x800) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v35 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v34 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v36 = W32GetUserSessionState(WPP_GLOBAL_Control);
        LODWORD(v52) = v33;
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v34,
          v35,
          *(void **)(v36 + 56744),
          4u,
          0xCu,
          0x1Bu,
          &WPP_069abcbd567f32e6570c3d4607707dd6_Traceguids,
          v52);
      }
      v37 = 15;
      if ( (v33 & 0xF) != 0 )
      {
        switch ( v33 & 0xF )
        {
          case 1u:
            LOBYTE(v5) = -1;
            break;
          case 2u:
            if ( (_BYTE)v5 != 8 )
            {
              v37 = 3;
            }
            LOBYTE(v5) = v37;
            break;
          case 3u:
            v23 = v55;
            LOBYTE(v5) = 19;
            break;
          default:
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 0x800) == 0
              || WPP_GLOBAL_Control->Level < 3u )
            {
              v8 = 0;
            }
            v38 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              v39 = W32GetUserSessionState(WPP_GLOBAL_Control);
              LODWORD(v52) = v5;
              WPP_RECORDER_AND_TRACE_SF_D(
                WPP_GLOBAL_Control->Logger,
                v8,
                v38,
                *(void **)(v39 + 56744),
                3u,
                0xCu,
                0x1Cu,
                &WPP_069abcbd567f32e6570c3d4607707dd6_Traceguids,
                v52);
            }
            goto LABEL_62;
        }
      }
      if ( (v33 & 0x10) != 0 )
      {
        v40 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 0x800) != 0
           && WPP_GLOBAL_Control->Level >= 4u;
        v41 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v40 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v42 = *(_QWORD *)a2;
          v43 = W32GetUserSessionState(WPP_GLOBAL_Control);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v40,
            v41,
            *(void **)(v43 + 56744),
            4u,
            0xCu,
            0x1Du,
            &WPP_069abcbd567f32e6570c3d4607707dd6_Traceguids,
            v42);
        }
        *((_DWORD *)a2 + 95) |= 4u;
      }
      else
      {
        v44 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 0x800) != 0
           && WPP_GLOBAL_Control->Level >= 4u;
        v45 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v44 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v46 = *(_QWORD *)a2;
          v47 = W32GetUserSessionState(WPP_GLOBAL_Control);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v44,
            v45,
            *(void **)(v47 + 56744),
            4u,
            0xCu,
            0x1Eu,
            &WPP_069abcbd567f32e6570c3d4607707dd6_Traceguids,
            v46);
        }
        *((_DWORD *)a2 + 95) &= ~4u;
      }
      v26 = 4;
    }
    else if ( !v24 )
    {
LABEL_116:
      *(_DWORD *)a1 = v26;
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
    v48 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v49 = *(_QWORD *)a2;
      v50 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v8,
        v48,
        *(void **)(v50 + 56744),
        4u,
        0xCu,
        0x1Fu,
        &WPP_069abcbd567f32e6570c3d4607707dd6_Traceguids,
        v49);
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
      v19 = W32GetUserSessionState(WPP_GLOBAL_Control);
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
      v22 = W32GetUserSessionState(WPP_GLOBAL_Control);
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
