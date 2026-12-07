/*
 * XREFs of ?xxxInterceptApplyWindowAction@WindowActions@@YAXPEAUtagWND@@PEAUWindowAction@AdvancedWindowPos@@@Z
 * Callers:
 *     ?xxxApplyWindowAction@AdvancedWindowPos@@YA_NPEAUtagWND@@PEAUWindowAction@1@W4ApplyReason@1@@Z
 * Callees:
 *     ??$GetProp@VCInterceptWindowProp@@@CWindowProp@@SAHPEBUtagWND@@PEAPEAVCInterceptWindowProp@@@Z
 *     ?AddPendingNoForegroundZorderClamp@CInterceptWindowProp@@SAXPEAUtagWND@@@Z
 *     ?CompleteDroppedSystemOperation@AdvancedWindowPos@@YAXPEAUtagWND@@PEAUSystemOperationData@1@@Z
 *     ?EnsureInterceptDataProp@WindowActions@@YA_NPEAUtagWND@@@Z
 *     ?SaveData@CInterceptWindowProp@@QEAA_NAEBUSystemOperationData@AdvancedWindowPos@@@Z
 *     ?SaveSystemOperationData@@YA_NPEAUtagWND@@AEBUSystemOperationData@AdvancedWindowPos@@@Z
 *     ?SetPendingDisplayChangeInfo@CInterceptWindowProp@@SAXPEAUtagWND@@PEBUWindowAction@AdvancedWindowPos@@@Z
 *     __security_check_cookie
 *     memset_0
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     xxxSendTransformableMessageTimeout
 */

void __fastcall WindowActions::xxxInterceptApplyWindowAction(
        WindowActions *this,
        struct tagWND *a2,
        struct AdvancedWindowPos::WindowAction *a3)
{
  char v5; // r14
  char v6; // r15
  char v7; // si
  __int64 v8; // rbx
  __int64 UserSessionState; // rax
  struct tagWND *v10; // rdx
  int v11; // esi
  int v12; // ebx
  __int64 v13; // rdx
  struct AdvancedWindowPos::SystemOperationData *v14; // r8
  char v15; // r15
  __int64 v16; // rbx
  __int64 v17; // rax
  __m128i v18; // xmm1
  __int128 v19; // xmm0
  int v20; // eax
  struct AdvancedWindowPos::SystemOperationData *v21; // r8
  CInterceptWindowProp *v22; // r13
  int v23; // edx
  __int64 v24; // rax
  int v25; // eax
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // rax
  int v29; // ecx
  int v30; // eax
  __int64 v31; // rax
  __int64 v32; // rax
  __int128 v33; // xmm0
  __int128 v34; // xmm0
  int v35; // eax
  int v36; // [rsp+50h] [rbp-89h]
  CInterceptWindowProp *v37; // [rsp+58h] [rbp-81h] BYREF
  _OWORD v38[2]; // [rsp+60h] [rbp-79h] BYREF
  int v39; // [rsp+80h] [rbp-59h]
  int v40; // [rsp+90h] [rbp-49h] BYREF
  int v41; // [rsp+94h] [rbp-45h]
  int v42; // [rsp+98h] [rbp-41h]
  __int64 v43; // [rsp+9Ch] [rbp-3Dh]
  __int64 v44; // [rsp+A4h] [rbp-35h]
  __int64 v45; // [rsp+B0h] [rbp-29h]
  int v46; // [rsp+B8h] [rbp-21h]
  __int128 v47; // [rsp+BCh] [rbp-1Dh]
  __int128 v48; // [rsp+CCh] [rbp-Dh]
  int v49; // [rsp+DCh] [rbp+3h]
  __int64 v50; // [rsp+E0h] [rbp+7h]
  int v51; // [rsp+E8h] [rbp+Fh]

  v5 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v6 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v6 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v7 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v7 = 0;
  }
  if ( v6 || v7 )
  {
    v8 = *(_QWORD *)this;
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v6,
      v7,
      *(void **)(UserSessionState + 56744),
      5u,
      4u,
      0x64u,
      (GUID *)&WPP_3c1fb41dbded3ed45d643c09c0bf1d30_Traceguids,
      v8);
  }
  memset_0(&v40, 0, 0x60uLL);
  v11 = *(_DWORD *)a2;
  v12 = *((_DWORD *)a2 + 1);
  v36 = *(_DWORD *)a2 & 8;
  if ( v36 && (v12 & 0x400000) != 0 && !WindowActions::EnsureInterceptDataProp(this, v10) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v5 = 0;
    }
    v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v16 = *(_QWORD *)this;
      v17 = W32GetUserSessionState(WPP_GLOBAL_Control, v13);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v5,
        v15,
        *(void **)(v17 + 56744),
        2u,
        4u,
        0x65u,
        (GUID *)&WPP_3c1fb41dbded3ed45d643c09c0bf1d30_Traceguids,
        v16);
    }
    if ( (v11 & 0x400) != 0 )
    {
      AdvancedWindowPos::CompleteDroppedSystemOperation(this, (struct tagWND *)((char *)a2 + 108), v14);
    }
    return;
  }
  if ( (v11 & 0x400) != 0 )
  {
    v18 = *(__m128i *)((char *)a2 + 108);
    v19 = *(_OWORD *)((char *)a2 + 124);
    v39 = *((_DWORD *)a2 + 35);
    v20 = _mm_cvtsi128_si32(v18);
    v38[0] = v18;
    LODWORD(v38[0]) = v20 & 0xFFFFFFEF;
    v38[1] = v19;
    if ( (v20 & 0x10) != 0 )
    {
      v37 = 0LL;
      if ( CWindowProp::GetProp<CInterceptWindowProp>((__int64)this, (__int64 *)&v37) )
      {
        v22 = v37;
        if ( CInterceptWindowProp::SaveData(v37, (const struct AdvancedWindowPos::SystemOperationData *)v38) )
        {
          --*((_DWORD *)v22 + 13);
          *((_DWORD *)a2 + 27) &= ~0x10u;
LABEL_28:
          v23 = v40 | 0x400;
          v40 |= 0x400u;
          goto LABEL_33;
        }
      }
    }
    else if ( SaveSystemOperationData(this, (const struct AdvancedWindowPos::SystemOperationData *)v38) )
    {
      goto LABEL_28;
    }
    AdvancedWindowPos::CompleteDroppedSystemOperation(this, (struct tagWND *)v38, v21);
    if ( (v11 & 0x200) == 0 )
    {
      return;
    }
    goto LABEL_34;
  }
  v23 = v40;
LABEL_33:
  if ( (v11 & 0x200) != 0 )
  {
LABEL_34:
    CInterceptWindowProp::SetPendingDisplayChangeInfo(this, a2);
    v24 = *((_QWORD *)a2 + 21);
    v23 = v40 | 0x200;
    v40 |= 0x200u;
    v51 = *(_DWORD *)(v24 + 12);
  }
  if ( (v11 & 1) != 0 )
  {
    v25 = *((unsigned __int8 *)a2 + 8);
    v23 |= 1u;
    v40 = v23;
    v42 = v25;
  }
  if ( (v11 & 2) != 0 )
  {
    v26 = *(_QWORD *)((char *)a2 + 12);
    v23 |= 2u;
    v40 = v23;
    v43 = v26;
  }
  if ( (v11 & 4) != 0 )
  {
    v27 = *(_QWORD *)((char *)a2 + 20);
    v23 |= 4u;
    v40 = v23;
    v44 = v27;
  }
  if ( v36 )
  {
    v28 = *((_QWORD *)a2 + 4);
    v23 |= 8u;
    v40 = v23;
    v45 = v28;
  }
  if ( (v11 & 0x10) != 0 && (v23 |= 0x10u, v40 = v23, (v12 & 4) != 0) )
  {
    v29 = v41 | 8;
    v41 |= 8u;
  }
  else
  {
    v29 = v41;
  }
  if ( (v11 & 0x20) != 0 )
  {
    v30 = *((_DWORD *)a2 + 10);
    v23 |= 0x20u;
    v40 = v23;
    switch ( v30 )
    {
      case 1:
        v46 = 1;
        break;
      case 2:
        v46 = 2;
        break;
      case 3:
        v46 = 3;
        break;
      default:
        v46 = v30 != 0 ? v46 : 0;
        break;
    }
  }
  if ( (v11 & 0x100) != 0 )
  {
    v31 = *(_QWORD *)((char *)a2 + 100);
    v23 |= 0x80u;
    v40 = v23;
    v50 = v31;
  }
  if ( (v12 & 0x200) != 0 )
  {
    v32 = *(_QWORD *)((char *)a2 + 100);
    v29 |= 0x400u;
    v41 = v29;
    v50 = v32;
  }
  if ( (v11 & 0x40) != 0 )
  {
    v33 = *(_OWORD *)((char *)a2 + 44);
    v23 |= 0x40u;
    v40 = v23;
    v47 = v33;
  }
  if ( (v11 & 0x80) != 0 )
  {
    v40 = v23 | 0x100;
  }
  if ( (v12 & 1) != 0 )
  {
    v29 |= 1u;
    v41 = v29;
  }
  if ( (v12 & 8) != 0 )
  {
    v29 |= 0x10u;
    v41 = v29;
  }
  if ( (v12 & 0x10) != 0 )
  {
    v29 |= 0x20u;
    v41 = v29;
  }
  if ( (v12 & 0x20) != 0 )
  {
    v29 |= 0x40u;
    v41 = v29;
  }
  if ( (v12 & 0x40) != 0 )
  {
    v29 |= 0x80u;
    v41 = v29;
  }
  if ( (v12 & 0x80) != 0 )
  {
    v34 = *(_OWORD *)((char *)a2 + 60);
    v29 |= 0x100u;
    v41 = v29;
    v48 = v34;
  }
  if ( (v12 & 0x100) != 0 )
  {
    v35 = *((_DWORD *)a2 + 24);
    v41 = v29 | 0x200;
    v49 = v35;
  }
  if ( (v11 & 8) != 0 && (v12 & 0x400000) != 0 )
  {
    CInterceptWindowProp::AddPendingNoForegroundZorderClamp(this);
  }
  xxxSendTransformableMessageTimeout(this, 0x346u, 0, 0, 0LL, 1, 1);
}
