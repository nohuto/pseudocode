/*
 * XREFs of ?xxxInterceptApplyWindowAction@WindowActions@@YAXPEAUtagWND@@PEAUWindowAction@AdvancedWindowPos@@@Z
 * Callers:
 *     ?xxxApplyWindowAction@AdvancedWindowPos@@YA_NPEAUtagWND@@PEAUWindowAction@1@W4ApplyReason@1@@Z
 * Callees:
 *     ??$GetProp@VCInterceptWindowProp@@@CWindowProp@@SAHPEBUtagWND@@PEAPEAVCInterceptWindowProp@@@Z
 *     ?CompleteDroppedSystemOperation@AdvancedWindowPos@@YAXPEAUtagWND@@PEAUSystemOperationData@1@@Z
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
  char v6; // si
  __int64 v7; // rbx
  __int64 UserSessionState; // rax
  int v9; // ebx
  int v10; // esi
  __m128i v11; // xmm1
  __int128 v12; // xmm0
  int v13; // eax
  struct AdvancedWindowPos::SystemOperationData *v14; // r8
  CInterceptWindowProp *v15; // r14
  int v16; // edx
  __int64 v17; // rax
  int v18; // eax
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  int v22; // ecx
  int v23; // eax
  __int64 v24; // rax
  __int64 v25; // rax
  __int128 v26; // xmm0
  __int128 v27; // xmm0
  int v28; // eax
  CInterceptWindowProp *v29; // [rsp+50h] [rbp-69h] BYREF
  _OWORD v30[2]; // [rsp+58h] [rbp-61h] BYREF
  int v31; // [rsp+78h] [rbp-41h]
  int v32; // [rsp+80h] [rbp-39h] BYREF
  int v33; // [rsp+84h] [rbp-35h]
  int v34; // [rsp+88h] [rbp-31h]
  __int64 v35; // [rsp+8Ch] [rbp-2Dh]
  __int64 v36; // [rsp+94h] [rbp-25h]
  __int64 v37; // [rsp+A0h] [rbp-19h]
  int v38; // [rsp+A8h] [rbp-11h]
  __int128 v39; // [rsp+ACh] [rbp-Dh]
  __int128 v40; // [rsp+BCh] [rbp+3h]
  int v41; // [rsp+CCh] [rbp+13h]
  __int64 v42; // [rsp+D0h] [rbp+17h]
  int v43; // [rsp+D8h] [rbp+1Fh]

  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v5 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v5 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v6 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v6 = 0;
  }
  if ( v5 || v6 )
  {
    v7 = *(_QWORD *)this;
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v5,
      v6,
      *(void **)(UserSessionState + 56744),
      5u,
      4u,
      0x62u,
      (GUID *)&WPP_43b2a778fcf035e22d3079f1bd7bfa84_Traceguids,
      v7);
  }
  memset_0(&v32, 0, 0x60uLL);
  v9 = *(_DWORD *)a2;
  v10 = *((_DWORD *)a2 + 1);
  if ( (*(_DWORD *)a2 & 0x400) != 0 )
  {
    v11 = *(__m128i *)((char *)a2 + 108);
    v12 = *(_OWORD *)((char *)a2 + 124);
    v31 = *((_DWORD *)a2 + 35);
    v13 = _mm_cvtsi128_si32(v11);
    v30[0] = v11;
    LODWORD(v30[0]) = v13 & 0xFFFFFFEF;
    v30[1] = v12;
    if ( (v13 & 0x10) != 0 )
    {
      v29 = 0LL;
      if ( CWindowProp::GetProp<CInterceptWindowProp>((__int64)this, (__int64 *)&v29) )
      {
        v15 = v29;
        if ( CInterceptWindowProp::SaveData(v29, (const struct AdvancedWindowPos::SystemOperationData *)v30) )
        {
          --*((_DWORD *)v15 + 13);
          *((_DWORD *)a2 + 27) &= ~0x10u;
          v16 = v32 | 0x400;
LABEL_16:
          v32 = v16;
          goto LABEL_22;
        }
      }
    }
    else if ( SaveSystemOperationData(this, (const struct AdvancedWindowPos::SystemOperationData *)v30) )
    {
      v16 = v32 | 0x400;
      goto LABEL_16;
    }
    AdvancedWindowPos::CompleteDroppedSystemOperation(this, (struct tagWND *)v30, v14);
    if ( (v9 & 0x200) == 0 )
    {
      return;
    }
    goto LABEL_23;
  }
  v16 = v32;
LABEL_22:
  if ( (v9 & 0x200) != 0 )
  {
LABEL_23:
    CInterceptWindowProp::SetPendingDisplayChangeInfo(this, a2);
    v17 = *((_QWORD *)a2 + 21);
    v16 = v32 | 0x200;
    v32 |= 0x200u;
    v43 = *(_DWORD *)(v17 + 12);
  }
  if ( (v9 & 1) != 0 )
  {
    v18 = *((unsigned __int8 *)a2 + 8);
    v16 |= 1u;
    v32 = v16;
    v34 = v18;
  }
  if ( (v9 & 2) != 0 )
  {
    v19 = *(_QWORD *)((char *)a2 + 12);
    v16 |= 2u;
    v32 = v16;
    v35 = v19;
  }
  if ( (v9 & 4) != 0 )
  {
    v20 = *(_QWORD *)((char *)a2 + 20);
    v16 |= 4u;
    v32 = v16;
    v36 = v20;
  }
  if ( (v9 & 8) != 0 )
  {
    v21 = *((_QWORD *)a2 + 4);
    v16 |= 8u;
    v32 = v16;
    v37 = v21;
  }
  if ( (v9 & 0x10) != 0 && (v16 |= 0x10u, v32 = v16, (v10 & 4) != 0) )
  {
    v22 = v33 | 8;
    v33 |= 8u;
  }
  else
  {
    v22 = v33;
  }
  if ( (v9 & 0x20) != 0 )
  {
    v23 = *((_DWORD *)a2 + 10);
    v16 |= 0x20u;
    v32 = v16;
    switch ( v23 )
    {
      case 1:
        v38 = 1;
        break;
      case 2:
        v38 = 2;
        break;
      case 3:
        v38 = 3;
        break;
      default:
        v38 = v23 != 0 ? v38 : 0;
        break;
    }
  }
  if ( (v9 & 0x100) != 0 )
  {
    v24 = *(_QWORD *)((char *)a2 + 100);
    v16 |= 0x80u;
    v32 = v16;
    v42 = v24;
  }
  if ( (v10 & 0x200) != 0 )
  {
    v25 = *(_QWORD *)((char *)a2 + 100);
    v22 |= 0x400u;
    v33 = v22;
    v42 = v25;
  }
  if ( (v9 & 0x40) != 0 )
  {
    v26 = *(_OWORD *)((char *)a2 + 44);
    v16 |= 0x40u;
    v32 = v16;
    v39 = v26;
  }
  if ( (v9 & 0x80) != 0 )
  {
    v32 = v16 | 0x100;
  }
  if ( (v10 & 1) != 0 )
  {
    v22 |= 1u;
    v33 = v22;
  }
  if ( (v10 & 8) != 0 )
  {
    v22 |= 0x10u;
    v33 = v22;
  }
  if ( (v10 & 0x10) != 0 )
  {
    v22 |= 0x20u;
    v33 = v22;
  }
  if ( (v10 & 0x20) != 0 )
  {
    v22 |= 0x40u;
    v33 = v22;
  }
  if ( (v10 & 0x40) != 0 )
  {
    v22 |= 0x80u;
    v33 = v22;
  }
  if ( (v10 & 0x80) != 0 )
  {
    v27 = *(_OWORD *)((char *)a2 + 60);
    v22 |= 0x100u;
    v33 = v22;
    v40 = v27;
  }
  if ( (v10 & 0x100) != 0 )
  {
    v28 = *((_DWORD *)a2 + 24);
    v33 = v22 | 0x200;
    v41 = v28;
  }
  xxxSendTransformableMessageTimeout(this, 0x346u, 0, 0, 0LL, 1, 1);
}
