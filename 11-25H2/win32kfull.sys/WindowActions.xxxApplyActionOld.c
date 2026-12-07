/*
 * XREFs of ?xxxApplyActionOld@WindowActions@@YAKPEAUtagWND@@_NPEAU_WINDOW_ACTION@@@Z
 * Callers:
 *     NtUserApplyWindowAction
 * Callees:
 *     ??0CDwmWindowNotifyBatch@@QEAA@PEAUtagWND@@@Z
 *     ??1CDwmNotifyBatch@@IEAA@XZ
 *     ?BeginApplyWindowActionOld@DesktopRecalc@@YA_NPEAUtagWND@@I@Z
 *     ?ClearPendingDisplayChangeInfo@CInterceptWindowProp@@SAXPEAUtagWND@@@Z
 *     ?GetActionTopology@@YA_NAEBU_WINDOW_ACTION@@_NPEAUtagWND@@PEAPEAVCMonitorTopology@@@Z
 *     ?GetOrCreate@CInterceptWindowProp@@SAPEAV1@PEAUtagWND@@@Z
 *     ?IsRectEmptyInl@@YAHPEBUtagRECT@@@Z
 *     ?OnRecalcActionApplied@CDwmWindowNotifyBatch@@QEAAXI_N@Z
 *     ?PopFrontSystemOperationData@@YA_NPEAUtagWND@@PEAUSystemOperationData@AdvancedWindowPos@@@Z
 *     ?PostWindowAction@@YA_NPEAUtagWND@@PEBU_WINDOW_ACTION@@PEAVCMonitorTopology@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?Validateaction@@YA_NAEBU_WINDOW_ACTION@@PEAUWindowAction@AdvancedWindowPos@@@Z
 *     ?xxxApplyWindowAction@AdvancedWindowPos@@YA_NPEAUtagWND@@PEAUWindowAction@1@W4ApplyReason@1@@Z
 *     ?xxxEndApplyWindowActionOld@DesktopRecalc@@YAXPEAUtagWND@@PEAVCMonitorTopology@@@Z
 *     ?xxxResolveArrangePosition@@YA_NPEAUtagWND@@PEBVCMonitorTopology@@PEAU_WINDOW_ACTION@@@Z
 *     __security_check_cookie
 *     memset_0
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PopAndFreeW32ThreadLock
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qDD
 */

__int64 __fastcall WindowActions::xxxApplyActionOld(
        WindowActions *this,
        struct tagWND *a2,
        int *a3,
        struct _WINDOW_ACTION *a4)
{
  char v5; // di
  unsigned int v7; // r14d
  char v8; // si
  char v9; // r13
  int v10; // ebx
  int v11; // edi
  __int64 v12; // rsi
  __int64 UserSessionState; // rax
  struct tagTHREADINFO *v15; // rax
  int *v16; // rbx
  __int64 v17; // rdx
  int v18; // edx
  int v19; // eax
  __int16 v20; // ax
  int v21; // r12d
  unsigned int v22; // edi
  struct CInterceptWindowProp *v23; // rax
  int v24; // edx
  __int128 *v25; // rcx
  __int64 v26; // r8
  char v27; // di
  __int64 v28; // rbx
  __int64 v29; // rax
  __int64 v30; // rdx
  struct CMonitorTopology *v31; // r8
  char v32; // [rsp+60h] [rbp-A0h]
  char v33; // [rsp+61h] [rbp-9Fh]
  struct tagWND *v34; // [rsp+68h] [rbp-98h] BYREF
  _QWORD v35[3]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v36[40]; // [rsp+88h] [rbp-78h] BYREF
  int v37; // [rsp+B0h] [rbp-50h] BYREF
  int v38; // [rsp+B4h] [rbp-4Ch]
  __int128 v39; // [rsp+FCh] [rbp-4h]
  int v40; // [rsp+10Ch] [rbp+Ch]
  _BYTE v41[60]; // [rsp+11Ch] [rbp+1Ch] BYREF
  int *v42; // [rsp+158h] [rbp+58h]

  v33 = (char)a2;
  v5 = (char)a2;
  v7 = 0;
  v8 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v9 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v9 = 0;
  }
  v32 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v10 = a3[1];
    v11 = *a3;
    v12 = *(_QWORD *)this;
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
    WPP_RECORDER_AND_TRACE_SF_qDD(
      WPP_GLOBAL_Control->Logger,
      v9,
      v32,
      *(void **)(UserSessionState + 56744),
      4u,
      4u,
      0x85u,
      (GUID *)&WPP_3c1fb41dbded3ed45d643c09c0bf1d30_Traceguids,
      v12,
      v11,
      v10);
    v5 = v33;
    v8 = 1;
  }
  v34 = 0LL;
  LOBYTE(a2) = v5;
  if ( GetActionTopology((const struct _WINDOW_ACTION *)a3, a2, this, &v34) )
  {
    v15 = PtiCurrent();
    v16 = (int *)v34;
    v35[0] = *((_QWORD *)v15 + 48);
    *((_QWORD *)v15 + 48) = v35;
    v35[2] = _lambda_27f747716261ed0f75ba1156a6124405_::_lambda_invoker_cdecl_;
    v35[1] = v16;
    if ( !v5 || xxxResolveArrangePosition(this, (const struct CMonitorTopology *)v16, (struct _WINDOW_ACTION *)a3) )
    {
      v18 = *a3;
      v19 = a3[1] & 0xE0;
      if ( (*a3 & 0x20) != 0 )
      {
        if ( !v19 && !a3[10] && ((v18 & 6) == 6 || (v18 & 0x40) != 0) )
        {
          a3[1] |= 0x20u;
        }
      }
      else if ( v19 )
      {
        a3[10] = 2;
        *a3 = v18 | 0x20;
      }
      memset_0(&v37, 0, 0xB8uLL);
      if ( !Validateaction((const struct _WINDOW_ACTION *)a3, (struct AdvancedWindowPos::WindowAction *)&v37) )
      {
        v7 = 87;
LABEL_56:
        PopAndFreeW32ThreadLock(v35, v17);
        return v7;
      }
      if ( v5 )
      {
        v20 = v37;
        v38 |= 0x2000u;
        v21 = v37 & 0x200;
        if ( (v37 & 0x200) != 0 )
        {
          if ( v16 )
          {
            v22 = v16[3];
          }
          else
          {
            v22 = 0;
            CInterceptWindowProp::ClearPendingDisplayChangeInfo(this);
          }
          if ( !DesktopRecalc::BeginApplyWindowActionOld(this, (struct tagWND *)v22) )
          {
LABEL_48:
            v7 = 5023;
            goto LABEL_56;
          }
          if ( !v22 )
          {
            goto LABEL_56;
          }
          v23 = CInterceptWindowProp::GetOrCreate(this);
          if ( v23 )
          {
            if ( *((_BYTE *)v23 + 57) )
            {
              v38 |= 0x1000u;
            }
            if ( !IsRectEmptyInl((const struct tagRECT *)((char *)v23 + 72)) )
            {
              v24 |= 0x4000u;
              v38 = v24;
              v39 = *v25;
            }
            if ( *(_DWORD *)(v26 + 88) )
            {
              v38 = v24 | 0x8000;
              v40 = *(_DWORD *)(v26 + 88);
            }
            *(_BYTE *)(v26 + 57) = 0;
            *v25 = 0LL;
            *(_DWORD *)(v26 + 88) = 0;
          }
          v20 = v37 & 0xFDFF;
          v37 &= ~0x200u;
        }
        if ( (v20 & 0x400) == 0
          || PopFrontSystemOperationData(this, (struct AdvancedWindowPos::SystemOperationData *)v41) )
        {
          v42 = v16;
          CDwmWindowNotifyBatch::CDwmWindowNotifyBatch((CDwmWindowNotifyBatch *)v36, this);
          if ( v37 )
          {
            AdvancedWindowPos::xxxApplyWindowAction((__int64)this, (__int64)&v37, 1u);
          }
          if ( v21 )
          {
            CDwmWindowNotifyBatch::OnRecalcActionApplied((CDwmWindowNotifyBatch *)v36, v16[3], 1);
            DesktopRecalc::xxxEndApplyWindowActionOld(this, (struct tagWND *)v16, v31);
          }
          CDwmNotifyBatch::~CDwmNotifyBatch((CDwmNotifyBatch *)v36, v30);
          goto LABEL_56;
        }
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || WPP_GLOBAL_Control->Level < 3u )
        {
          v8 = 0;
        }
        v27 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v28 = *(_QWORD *)this;
          v29 = W32GetUserSessionState(WPP_GLOBAL_Control, v17);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v8,
            v27,
            *(void **)(v29 + 56744),
            3u,
            4u,
            0x86u,
            (GUID *)&WPP_3c1fb41dbded3ed45d643c09c0bf1d30_Traceguids,
            v28);
        }
        goto LABEL_48;
      }
      if ( PostWindowAction((PETHREAD **)this, (const struct _WINDOW_ACTION *)a3, (struct CMonitorTopology *)v16) )
      {
        goto LABEL_56;
      }
    }
    v7 = 8;
    goto LABEL_56;
  }
  if ( v34 )
  {
    LODWORD(v34) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 4164);
  }
  return 5023LL;
}
