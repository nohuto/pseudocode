/*
 * XREFs of ?GetPhysicalFrameBounds@WindowMargins@@YA?AUtagRECT@@PEAUtagWND@@@Z
 * Callers:
 *     NtUserGetWindowCompositionAttribute
 * Callees:
 *     ?GetOrCreate@CWindowMarginProp@WindowMargins@@SAPEAV12@PEAUtagWND@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     GetWindowDpiLastNotify
 *     WPP_RECORDER_AND_TRACE_SF_dddd
 *     WPP_RECORDER_AND_TRACE_SF_dddddd
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

struct tagRECT *__fastcall WindowMargins::GetPhysicalFrameBounds(
        WindowMargins *this,
        struct tagRECT *__return_ptr retstr,
        struct tagWND *a3)
{
  char v5; // si
  char v6; // bp
  char v7; // di
  __int64 v8; // rax
  __int64 v9; // r8
  char v10; // r12
  char v11; // bp
  struct WindowMargins::CWindowMarginProp *v12; // rax
  __int64 v13; // rdx
  char v14; // di
  char v15; // bl
  __int16 v16; // r12
  __int16 v17; // r13
  __int16 v18; // bp
  __int64 v19; // rcx
  int v20; // ecx
  char v21; // bp
  __int64 v23; // rbx
  __int64 UserSessionState; // rax
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rcx
  INT ScaledLogPixels; // ebx
  __int64 v33; // rax
  int v34; // ecx
  __int64 v35; // rax
  INT v36; // edi
  __int64 v37; // rcx
  char v38; // di
  char v39; // bl
  __int64 v40; // rax
  __int64 v41; // rax
  __int64 v42; // [rsp+40h] [rbp-68h]
  __int64 v43; // [rsp+48h] [rbp-60h]
  __int64 v44; // [rsp+50h] [rbp-58h]
  __int64 v45; // [rsp+58h] [rbp-50h]
  __int64 v46; // [rsp+60h] [rbp-48h]
  __int64 v47; // [rsp+68h] [rbp-40h]
  __int16 v48; // [rsp+B0h] [rbp+8h]
  __int64 v49; // [rsp+B8h] [rbp+10h]
  __int64 v50; // [rsp+C0h] [rbp+18h] BYREF

  v5 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100000) == 0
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
    v23 = *(_QWORD *)&retstr->left;
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v6,
      v7,
      *(void **)(UserSessionState + 56744),
      5u,
      0x15u,
      0x1Fu,
      (GUID *)&WPP_bb1fa0f478fe3b786470849ba966d605_Traceguids,
      v23);
  }
  *(_OWORD *)this = *(_OWORD *)(*(_QWORD *)&retstr[2].right + 88LL);
  v8 = ValidateHmonitor(*(_QWORD *)(*(_QWORD *)&retstr[2].right + 256LL), retstr, a3);
  v9 = *(_QWORD *)&retstr[2].right;
  v50 = v8;
  LogicalToPhysicalDPIRect((__int64)this, (__int64)this, *(unsigned int *)(v9 + 288), (__int64)&v50);
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100000) == 0
    || (v10 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v10 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v11 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v11 = 0;
  }
  if ( v10 || v11 )
  {
    v25 = W32GetUserSessionState(WPP_GLOBAL_Control);
    LODWORD(v42) = *(_DWORD *)this;
    WPP_RECORDER_AND_TRACE_SF_dddddd(
      WPP_GLOBAL_Control->Logger,
      v10,
      v11,
      *(void **)(v25 + 56744),
      5u,
      0x15u,
      0x20u,
      (GUID *)&WPP_bb1fa0f478fe3b786470849ba966d605_Traceguids,
      v42,
      *((_DWORD *)this + 1),
      *((_DWORD *)this + 2),
      *((_DWORD *)this + 3),
      *(_DWORD *)this - *((_DWORD *)this + 2),
      *((_DWORD *)this + 3) - *((_DWORD *)this + 1));
  }
  v12 = WindowMargins::CWindowMarginProp::GetOrCreate((struct tagWND *)retstr);
  if ( v12 )
  {
    v49 = *(_QWORD *)((char *)v12 + 44);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100000) == 0
      || (v14 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v14 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v15 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v15 = 0;
    }
    v16 = WORD2(*(_QWORD *)((char *)v12 + 44));
    v17 = WORD1(*(_QWORD *)((char *)v12 + 44));
    v18 = *(_QWORD *)((char *)v12 + 44);
    v48 = HIWORD(*(_QWORD *)((char *)v12 + 44));
    if ( v14 || v15 )
    {
      v26 = W32GetUserSessionState(WPP_GLOBAL_Control);
      LODWORD(v45) = SHIWORD(v49);
      LODWORD(v44) = SWORD1(v49);
      LODWORD(v43) = SWORD2(v49);
      LODWORD(v42) = (__int16)v49;
      WPP_RECORDER_AND_TRACE_SF_dddd(
        WPP_GLOBAL_Control->Logger,
        v14,
        v15,
        *(void **)(v26 + 56744),
        5u,
        0x15u,
        0x21u,
        (GUID *)&WPP_bb1fa0f478fe3b786470849ba966d605_Traceguids,
        v42,
        v43,
        v44,
        v45);
    }
    v19 = *(unsigned int *)(*(_QWORD *)&retstr[2].right + 288LL);
    LOBYTE(v19) = v19 & 0xF;
    if ( (_BYTE)v19 != 2 )
    {
      if ( PtiCurrent(v19, v13)
        && *((_QWORD *)PtiCurrent(v28, v27) + 62)
        && (*(_DWORD *)(**(_QWORD **)(*((_QWORD *)PtiCurrent(v30, v29) + 62) + 8LL) + 64LL) & 1) != 0
        && (v31 = *(_QWORD *)&retstr[2].right, (*(_DWORD *)(v31 + 288) & 0x4000000F) == 0x40000000) )
      {
        ScaledLogPixels = (unsigned __int16)GreGetScaledLogPixels(*(unsigned __int16 *)(v31 + 284));
      }
      else
      {
        v33 = *(_QWORD *)&retstr[2].right;
        v34 = *(_DWORD *)(v33 + 288) & 0xF;
        if ( v34 == 3 )
        {
          ScaledLogPixels = (*(_DWORD *)(v33 + 288) >> 8) & 0x1FF;
        }
        else if ( (*(_DWORD *)(v33 + 232) & 0x400) != 0 )
        {
          ScaledLogPixels = GetWindowDpiLastNotify((__int64)retstr);
        }
        else if ( !v34
               && (v35 = *(_QWORD *)(*(_QWORD *)&retstr[1].left + 496LL)) != 0
               && (*(_DWORD *)(**(_QWORD **)(v35 + 8) + 64LL) & 1) != 0 )
        {
          ScaledLogPixels = 96;
        }
        else
        {
          ScaledLogPixels = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)&retstr[1].left + 464LL) + 272LL);
        }
      }
      v36 = *(unsigned __int16 *)(*(_QWORD *)(v50 + 40) + 60LL);
      if ( v36 != ScaledLogPixels )
      {
        v18 = EngMulDiv((__int16)v49, v36, ScaledLogPixels);
        v16 = EngMulDiv(SWORD2(v49), v36, ScaledLogPixels);
        v17 = EngMulDiv(SWORD1(v49), v36, ScaledLogPixels);
        v48 = EngMulDiv(SHIWORD(v49), v36, ScaledLogPixels);
        v38 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 0x100000) != 0
           && WPP_GLOBAL_Control->Level >= 5u;
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || (v39 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
        {
          v39 = 0;
        }
        if ( v38 || v39 )
        {
          v40 = W32GetUserSessionState(v37);
          LODWORD(v45) = v48;
          LODWORD(v44) = v17;
          LODWORD(v43) = v16;
          LODWORD(v42) = v18;
          WPP_RECORDER_AND_TRACE_SF_dddd(
            WPP_GLOBAL_Control->Logger,
            v38,
            v39,
            *(void **)(v40 + 56744),
            5u,
            0x15u,
            0x22u,
            (GUID *)&WPP_bb1fa0f478fe3b786470849ba966d605_Traceguids,
            v42,
            v43,
            v44,
            v45);
        }
      }
    }
    v20 = *((_DWORD *)this + 2);
    *(_DWORD *)this += v18;
    *((_DWORD *)this + 1) += v16;
    *((_DWORD *)this + 3) -= v48;
    *((_DWORD *)this + 2) = v20 - v17;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100000) == 0
    || (v21 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v21 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v5 = 0;
  }
  if ( v21 || v5 )
  {
    v41 = W32GetUserSessionState(WPP_GLOBAL_Control);
    LODWORD(v47) = *((_DWORD *)this + 3) - *((_DWORD *)this + 1);
    LODWORD(v46) = *(_DWORD *)this - *((_DWORD *)this + 2);
    LODWORD(v45) = *((_DWORD *)this + 3);
    LODWORD(v44) = *((_DWORD *)this + 2);
    LODWORD(v43) = *((_DWORD *)this + 1);
    LODWORD(v42) = *(_DWORD *)this;
    WPP_RECORDER_AND_TRACE_SF_dddddd(
      WPP_GLOBAL_Control->Logger,
      v21,
      v5,
      *(void **)(v41 + 56744),
      5u,
      0x15u,
      0x23u,
      (GUID *)&WPP_bb1fa0f478fe3b786470849ba966d605_Traceguids,
      v42,
      v43,
      v44,
      v45,
      v46,
      v47);
  }
  return (struct tagRECT *)this;
}
