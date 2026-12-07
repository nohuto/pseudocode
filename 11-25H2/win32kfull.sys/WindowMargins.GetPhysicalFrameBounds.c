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
  __int64 v10; // rdx
  char v11; // r12
  char v12; // bp
  struct WindowMargins::CWindowMarginProp *v13; // rax
  WPP_TRACE_CONTROL_BLOCK *v14; // rdx
  char v15; // di
  char v16; // bl
  __int16 v17; // r12
  __int16 v18; // r13
  __int16 v19; // bp
  int v20; // ecx
  char v21; // bp
  __int64 v23; // rbx
  __int64 UserSessionState; // rax
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rcx
  INT ScaledLogPixels; // ebx
  __int64 v29; // rax
  int v30; // ecx
  __int64 v31; // rax
  INT v32; // edi
  __int64 v33; // rcx
  char v34; // di
  char v35; // bl
  __int64 v36; // rax
  __int64 v37; // rax
  __int64 v38; // [rsp+40h] [rbp-68h]
  __int64 v39; // [rsp+48h] [rbp-60h]
  __int64 v40; // [rsp+50h] [rbp-58h]
  __int64 v41; // [rsp+58h] [rbp-50h]
  __int64 v42; // [rsp+60h] [rbp-48h]
  __int64 v43; // [rsp+68h] [rbp-40h]
  __int16 v44; // [rsp+B0h] [rbp+8h]
  __int64 v45; // [rsp+B8h] [rbp+10h]
  __int64 v46; // [rsp+C0h] [rbp+18h] BYREF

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
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, retstr);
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
  v46 = v8;
  LogicalToPhysicalDPIRect((__int64)this, (__int64)this, *(unsigned int *)(v9 + 288), (__int64)&v46);
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100000) == 0
    || (v11 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v11 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v12 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v12 = 0;
  }
  if ( v11 || v12 )
  {
    v25 = W32GetUserSessionState(WPP_GLOBAL_Control, v10);
    LODWORD(v38) = *(_DWORD *)this;
    WPP_RECORDER_AND_TRACE_SF_dddddd(
      WPP_GLOBAL_Control->Logger,
      v11,
      v12,
      *(void **)(v25 + 56744),
      5u,
      0x15u,
      0x20u,
      (GUID *)&WPP_bb1fa0f478fe3b786470849ba966d605_Traceguids,
      v38,
      *((_DWORD *)this + 1),
      *((_DWORD *)this + 2),
      *((_DWORD *)this + 3),
      *(_DWORD *)this - *((_DWORD *)this + 2),
      *((_DWORD *)this + 3) - *((_DWORD *)this + 1));
  }
  v13 = WindowMargins::CWindowMarginProp::GetOrCreate((struct tagWND *)retstr, v10);
  if ( v13 )
  {
    v45 = *(_QWORD *)((char *)v13 + 44);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100000) == 0
      || (v15 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v15 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v16 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v16 = 0;
    }
    v17 = WORD2(*(_QWORD *)((char *)v13 + 44));
    v18 = WORD1(*(_QWORD *)((char *)v13 + 44));
    v19 = *(_QWORD *)((char *)v13 + 44);
    v44 = HIWORD(*(_QWORD *)((char *)v13 + 44));
    if ( v15 || v16 )
    {
      v26 = W32GetUserSessionState(WPP_GLOBAL_Control, v14);
      LODWORD(v41) = SHIWORD(v45);
      LODWORD(v40) = SWORD1(v45);
      LODWORD(v39) = SWORD2(v45);
      LODWORD(v38) = (__int16)v45;
      WPP_RECORDER_AND_TRACE_SF_dddd(
        WPP_GLOBAL_Control->Logger,
        v15,
        v16,
        *(void **)(v26 + 56744),
        5u,
        0x15u,
        0x21u,
        (GUID *)&WPP_bb1fa0f478fe3b786470849ba966d605_Traceguids,
        v38,
        v39,
        v40,
        v41);
    }
    if ( (*(_DWORD *)(*(_QWORD *)&retstr[2].right + 288LL) & 0xF) != 2 )
    {
      if ( PtiCurrent()
        && *((_QWORD *)PtiCurrent() + 62)
        && (*(_DWORD *)(**(_QWORD **)(*((_QWORD *)PtiCurrent() + 62) + 8LL) + 64LL) & 1) != 0
        && (v27 = *(_QWORD *)&retstr[2].right, (*(_DWORD *)(v27 + 288) & 0x4000000F) == 0x40000000) )
      {
        ScaledLogPixels = (unsigned __int16)GreGetScaledLogPixels(*(unsigned __int16 *)(v27 + 284));
      }
      else
      {
        v29 = *(_QWORD *)&retstr[2].right;
        v30 = *(_DWORD *)(v29 + 288) & 0xF;
        if ( v30 == 3 )
        {
          ScaledLogPixels = (*(_DWORD *)(v29 + 288) >> 8) & 0x1FF;
        }
        else if ( (*(_DWORD *)(v29 + 232) & 0x400) != 0 )
        {
          ScaledLogPixels = GetWindowDpiLastNotify((__int64)retstr);
        }
        else if ( !v30
               && (v31 = *(_QWORD *)(*(_QWORD *)&retstr[1].left + 496LL)) != 0
               && (*(_DWORD *)(**(_QWORD **)(v31 + 8) + 64LL) & 1) != 0 )
        {
          ScaledLogPixels = 96;
        }
        else
        {
          ScaledLogPixels = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)&retstr[1].left + 464LL) + 272LL);
        }
      }
      v32 = *(unsigned __int16 *)(*(_QWORD *)(v46 + 40) + 60LL);
      if ( v32 != ScaledLogPixels )
      {
        v19 = EngMulDiv((__int16)v45, v32, ScaledLogPixels);
        v17 = EngMulDiv(SWORD2(v45), v32, ScaledLogPixels);
        v18 = EngMulDiv(SWORD1(v45), v32, ScaledLogPixels);
        v44 = EngMulDiv(SHIWORD(v45), v32, ScaledLogPixels);
        v14 = WPP_GLOBAL_Control;
        v34 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 0x100000) != 0
           && WPP_GLOBAL_Control->Level >= 5u;
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || (v35 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
        {
          v35 = 0;
        }
        if ( v34 || v35 )
        {
          v36 = W32GetUserSessionState(v33, WPP_GLOBAL_Control);
          LODWORD(v41) = v44;
          LODWORD(v40) = v18;
          LODWORD(v39) = v17;
          LODWORD(v38) = v19;
          WPP_RECORDER_AND_TRACE_SF_dddd(
            WPP_GLOBAL_Control->Logger,
            v34,
            v35,
            *(void **)(v36 + 56744),
            5u,
            0x15u,
            0x22u,
            (GUID *)&WPP_bb1fa0f478fe3b786470849ba966d605_Traceguids,
            v38,
            v39,
            v40,
            v41);
        }
      }
    }
    v20 = *((_DWORD *)this + 2);
    *(_DWORD *)this += v19;
    *((_DWORD *)this + 1) += v17;
    *((_DWORD *)this + 3) -= v44;
    *((_DWORD *)this + 2) = v20 - v18;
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
    v37 = W32GetUserSessionState(WPP_GLOBAL_Control, v14);
    LODWORD(v43) = *((_DWORD *)this + 3) - *((_DWORD *)this + 1);
    LODWORD(v42) = *(_DWORD *)this - *((_DWORD *)this + 2);
    LODWORD(v41) = *((_DWORD *)this + 3);
    LODWORD(v40) = *((_DWORD *)this + 2);
    LODWORD(v39) = *((_DWORD *)this + 1);
    LODWORD(v38) = *(_DWORD *)this;
    WPP_RECORDER_AND_TRACE_SF_dddddd(
      WPP_GLOBAL_Control->Logger,
      v21,
      v5,
      *(void **)(v37 + 56744),
      5u,
      0x15u,
      0x23u,
      (GUID *)&WPP_bb1fa0f478fe3b786470849ba966d605_Traceguids,
      v38,
      v39,
      v40,
      v41,
      v42,
      v43);
  }
  return (struct tagRECT *)this;
}
