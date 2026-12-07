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
  __int64 v14; // rdx
  __int64 v15; // rcx
  struct tagTHREADINFO *v17; // rax
  int *v18; // rbx
  __int64 v19; // rdx
  int v20; // edx
  int v21; // eax
  __int16 v22; // ax
  int v23; // r12d
  unsigned int v24; // edi
  struct CInterceptWindowProp *v25; // rax
  int v26; // edx
  __int128 *v27; // rcx
  __int64 v28; // r8
  char v29; // di
  __int64 v30; // rbx
  __int64 v31; // rax
  __int64 v32; // rdx
  struct CMonitorTopology *v33; // r8
  char v34; // [rsp+60h] [rbp-A0h]
  char v35; // [rsp+61h] [rbp-9Fh]
  struct tagWND *v36; // [rsp+68h] [rbp-98h] BYREF
  _QWORD v37[3]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v38[40]; // [rsp+88h] [rbp-78h] BYREF
  int v39; // [rsp+B0h] [rbp-50h] BYREF
  int v40; // [rsp+B4h] [rbp-4Ch]
  __int128 v41; // [rsp+FCh] [rbp-4h]
  int v42; // [rsp+10Ch] [rbp+Ch]
  _BYTE v43[60]; // [rsp+11Ch] [rbp+1Ch] BYREF
  int *v44; // [rsp+158h] [rbp+58h]

  v35 = (char)a2;
  v5 = (char)a2;
  v7 = 0;
  v8 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v9 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v9 = 0;
  }
  v34 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v10 = a3[1];
    v11 = *a3;
    v12 = *(_QWORD *)this;
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_qDD(
      WPP_GLOBAL_Control->Logger,
      v9,
      v34,
      *(void **)(UserSessionState + 56744),
      4u,
      4u,
      0x82u,
      (GUID *)&WPP_43b2a778fcf035e22d3079f1bd7bfa84_Traceguids,
      v12,
      v11,
      v10);
    v5 = v35;
    v8 = 1;
  }
  v36 = 0LL;
  LOBYTE(a2) = v5;
  if ( GetActionTopology((const struct _WINDOW_ACTION *)a3, a2, this, &v36) )
  {
    v17 = PtiCurrent(v15, v14);
    v18 = (int *)v36;
    v37[0] = *((_QWORD *)v17 + 48);
    *((_QWORD *)v17 + 48) = v37;
    v37[2] = _lambda_27f747716261ed0f75ba1156a6124405_::_lambda_invoker_cdecl_;
    v37[1] = v18;
    if ( !v5 || xxxResolveArrangePosition(this, (const struct CMonitorTopology *)v18, (struct _WINDOW_ACTION *)a3) )
    {
      v20 = *a3;
      v21 = a3[1] & 0xE0;
      if ( (*a3 & 0x20) != 0 )
      {
        if ( !v21 && !a3[10] && ((v20 & 6) == 6 || (v20 & 0x40) != 0) )
        {
          a3[1] |= 0x20u;
        }
      }
      else if ( v21 )
      {
        a3[10] = 2;
        *a3 = v20 | 0x20;
      }
      memset_0(&v39, 0, 0xB8uLL);
      if ( !Validateaction((const struct _WINDOW_ACTION *)a3, (struct AdvancedWindowPos::WindowAction *)&v39) )
      {
        v7 = 87;
LABEL_56:
        PopAndFreeW32ThreadLock(v37, v19);
        return v7;
      }
      if ( v5 )
      {
        v22 = v39;
        v40 |= 0x2000u;
        v23 = v39 & 0x200;
        if ( (v39 & 0x200) != 0 )
        {
          if ( v18 )
          {
            v24 = v18[3];
          }
          else
          {
            v24 = 0;
            CInterceptWindowProp::ClearPendingDisplayChangeInfo(this);
          }
          if ( !DesktopRecalc::BeginApplyWindowActionOld(this, (struct tagWND *)v24) )
          {
LABEL_48:
            v7 = 5023;
            goto LABEL_56;
          }
          if ( !v24 )
          {
            goto LABEL_56;
          }
          v25 = CInterceptWindowProp::GetOrCreate(this);
          if ( v25 )
          {
            if ( *((_BYTE *)v25 + 57) )
            {
              v40 |= 0x1000u;
            }
            if ( !IsRectEmptyInl((const struct tagRECT *)((char *)v25 + 72)) )
            {
              v26 |= 0x4000u;
              v40 = v26;
              v41 = *v27;
            }
            if ( *(_DWORD *)(v28 + 88) )
            {
              v40 = v26 | 0x8000;
              v42 = *(_DWORD *)(v28 + 88);
            }
            *(_BYTE *)(v28 + 57) = 0;
            *v27 = 0LL;
            *(_DWORD *)(v28 + 88) = 0;
          }
          v22 = v39 & 0xFDFF;
          v39 &= ~0x200u;
        }
        if ( (v22 & 0x400) == 0
          || PopFrontSystemOperationData(this, (struct AdvancedWindowPos::SystemOperationData *)v43) )
        {
          v44 = v18;
          CDwmWindowNotifyBatch::CDwmWindowNotifyBatch((CDwmWindowNotifyBatch *)v38, this);
          if ( v39 )
          {
            AdvancedWindowPos::xxxApplyWindowAction((__int64)this, (__int64)&v39, 1u);
          }
          if ( v23 )
          {
            CDwmWindowNotifyBatch::OnRecalcActionApplied((CDwmWindowNotifyBatch *)v38, v18[3], 1);
            DesktopRecalc::xxxEndApplyWindowActionOld(this, (struct tagWND *)v18, v33);
          }
          CDwmNotifyBatch::~CDwmNotifyBatch((CDwmNotifyBatch *)v38, v32);
          goto LABEL_56;
        }
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || WPP_GLOBAL_Control->Level < 3u )
        {
          v8 = 0;
        }
        v29 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v30 = *(_QWORD *)this;
          v31 = W32GetUserSessionState(WPP_GLOBAL_Control);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v8,
            v29,
            *(void **)(v31 + 56744),
            3u,
            4u,
            0x83u,
            (GUID *)&WPP_43b2a778fcf035e22d3079f1bd7bfa84_Traceguids,
            v30);
        }
        goto LABEL_48;
      }
      if ( PostWindowAction((PETHREAD **)this, (const struct _WINDOW_ACTION *)a3, (struct CMonitorTopology *)v18) )
      {
        goto LABEL_56;
      }
    }
    v7 = 8;
    goto LABEL_56;
  }
  if ( v36 )
  {
    LODWORD(v36) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 4065);
  }
  return 5023LL;
}
