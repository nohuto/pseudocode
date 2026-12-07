/*
 * XREFs of ?PostInertiaMessage@CInertiaManager@@QEBA_NIPEBUINERTIA_INFO_INTERNAL@@UtagPOINT@@1@Z
 * Callers:
 *     ?EndInertia@CInertiaManager@@QEAA_NXZ
 *     ?EndInertia@CPTPProcessor@@AEAAXXZ
 *     ?EndInertiaAtPoint@CInertiaManager@@QEAA_NUtagPOINT@@0W4INERTIA_SOURCE@@@Z
 *     ?EndInertiaForContainer@CPTPProcessor@@SAXPEAX_K@Z
 *     ?EndInjectedInertia@CPTPProcessor@@AEAAXXZ
 *     ?HandleInertiaTimer@CPTPProcessor@@QEAAXXZ
 *     ?StopInertiaAtPoint@CInertiaManager@@QEAA_NUtagPOINT@@0W4INERTIA_SOURCE@@@Z
 * Callees:
 *     ??0CInputDest@@QEAA@PEAUHWND__@@W4INPUT_DESTINATION_WINDOW_TYPE@@W4HandleValidationType@0@@Z
 *     ??1CInputDest@@QEAA@XZ
 *     ?GetDelegateThreadInfo@CInputDest@@QEBAPEAUtagTHREADINFO@@XZ
 *     ?HasDelegationThread@CInputDest@@QEBA_NXZ
 *     ?PostInertiaMessage@Inertia@InputTraceLogging@@SAXIPEBUINERTIA_INFO_INTERNAL@@UtagPOINT@@@Z
 *     ?RouteSyntheticTouchpadToMT@CInertiaManager@@QEBAXIUtagPOINT@@0_K@Z
 *     ?ValidateInertiaDest@CInertiaManager@@AEBA_NAEBVCInputDest@@@Z
 *     __security_check_cookie
 *     ApiSetEditionPostInertiaMessage
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_s
 */

bool __fastcall CInertiaManager::PostInertiaMessage(
        CInertiaManager *this,
        __int64 a2,
        const struct INERTIA_INFO_INTERNAL *a3,
        struct tagPOINT a4,
        struct tagPOINT a5)
{
  char v5; // di
  unsigned int v8; // r14d
  char v10; // r15
  char v11; // r12
  void *v12; // r9
  const char *v13; // rax
  CInertiaManager *v14; // rcx
  int v15; // eax
  CInertiaManager *v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // r8
  char v19; // bl
  __int64 UserSessionState; // rax
  int v21; // r10d
  int v22; // r9d
  char v23; // bl
  __int64 v24; // rax
  __int128 v25; // xmm2
  __int128 v26; // xmm3
  __int128 v27; // xmm4
  struct tagTHREADINFO *DelegateThreadInfo; // rax
  WPP_TRACE_CONTROL_BLOCK *v29; // rdx
  __int64 v30; // rcx
  int v31; // esi
  __int64 v32; // r8
  char v33; // bl
  __int64 v34; // rax
  __int64 v35; // rdx
  __int64 v36; // r8
  char v37; // bl
  char v38; // si
  __int64 v39; // rax
  unsigned __int16 y; // [rsp+54h] [rbp-ACh]
  __m128i v41; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v42; // [rsp+70h] [rbp-90h]
  __int128 v43; // [rsp+80h] [rbp-80h]
  __int128 v44; // [rsp+90h] [rbp-70h]
  __int128 v45; // [rsp+A0h] [rbp-60h]
  __int128 v46; // [rsp+B0h] [rbp-50h]
  __int128 v47; // [rsp+C0h] [rbp-40h]
  _OWORD v48[7]; // [rsp+E0h] [rbp-20h] BYREF

  v5 = 1;
  y = a4.y;
  v8 = a2;
  if ( (unsigned int)(a2 - 571) > 1 )
  {
    return 0;
  }
  v10 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v11 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v12 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3) + 56728);
    v13 = "STOP";
    if ( v8 != 571 )
    {
      v13 = "END";
    }
    WPP_RECORDER_AND_TRACE_SF_s(
      WPP_GLOBAL_Control->Logger,
      v10,
      v11,
      v12,
      4u,
      2u,
      0xAu,
      &WPP_5351db8d6de83c701e27a93ec160cd72_Traceguids,
      v13);
  }
  InputTraceLogging::Inertia::PostInertiaMessage(v8, a3, a4);
  v15 = *((_DWORD *)a3 + 46);
  if ( (v15 & 0x10) != 0 )
  {
    CInertiaManager::RouteSyntheticTouchpadToMT(v14, v8, a4, a5, *((_QWORD *)a3 + 1));
    return 1;
  }
  CInputDest::CInputDest(&v41, *((_QWORD *)a3 + 15), 2 - ((v15 & 0x40) != 0), 1);
  if ( !CInertiaManager::ValidateInertiaDest(v16, (const struct CInputDest *)&v41) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v5 = 0;
    }
    v19 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v17, v18);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v5,
        v19,
        *(void **)(UserSessionState + 56728),
        2u,
        2u,
        0xBu,
        &WPP_5351db8d6de83c701e27a93ec160cd72_Traceguids);
    }
LABEL_32:
    CInputDest::~CInputDest((CInputDest *)&v41, v17, v18);
    return 0;
  }
  v21 = *((_DWORD *)a3 + 46);
  v22 = -__CFSHR__(v21, 2);
  if ( __CFSHR__(v21, 2) && !CInputDest::HasDelegationThread((CInputDest *)&v41) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v5 = 0;
    }
    v23 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v24 = W32GetUserSessionState(WPP_GLOBAL_Control, v17, v18);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v5,
        v23,
        *(void **)(v24 + 56728),
        2u,
        2u,
        0xCu,
        &WPP_5351db8d6de83c701e27a93ec160cd72_Traceguids);
    }
    goto LABEL_32;
  }
  if ( (v21 & 0x40) != 0 )
  {
    v25 = *((_OWORD *)a3 + 8);
    *((_QWORD *)&v42 + 1) = 0LL;
    v26 = *((_OWORD *)a3 + 9);
    v41.m128i_i32[0] |= 2u;
    v27 = *((_OWORD *)a3 + 10);
    v43 = v25;
    v44 = v26;
    v45 = v27;
  }
  else
  {
    v27 = v45;
    v26 = v44;
    v25 = v43;
  }
  v48[0] = v41;
  v48[1] = v42;
  v48[5] = v46;
  v48[6] = v47;
  v48[2] = v25;
  v48[3] = v26;
  v48[4] = v27;
  if ( !v22 )
  {
    if ( !(unsigned int)ApiSetEditionPostInertiaMessage(
                          (__int64)v48,
                          v8,
                          *((_QWORD *)a3 + 1),
                          (unsigned __int64)(~(_BYTE)v21 & 0x20) >> 5,
                          0LL) )
    {
      v37 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
         && WPP_GLOBAL_Control->Level >= 2u;
      v38 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v37 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v39 = W32GetUserSessionState(WPP_GLOBAL_Control, v35, v36);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v37,
          v38,
          *(void **)(v39 + 56728),
          2u,
          2u,
          0xEu,
          &WPP_5351db8d6de83c701e27a93ec160cd72_Traceguids);
      }
    }
    CInputDest::~CInputDest((CInputDest *)&v41, v35, v36);
    return 1;
  }
  DelegateThreadInfo = CInputDest::GetDelegateThreadInfo((CInputDest *)&v41);
  v31 = ApiSetEditionPostInertiaMessage(
          (__int64)v48,
          v8,
          *((_QWORD *)a3 + 1),
          LOWORD(a4.x) | (unsigned __int64)(y << 16),
          (__int64)DelegateThreadInfo);
  if ( !v31 )
  {
    v29 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (v30 = WPP_GLOBAL_Control->Flags[0], (v30 & 2) == 0)
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v5 = 0;
    }
    v33 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v34 = W32GetUserSessionState(v30, WPP_GLOBAL_Control, v32);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v5,
        v33,
        *(void **)(v34 + 56728),
        2u,
        2u,
        0xDu,
        &WPP_5351db8d6de83c701e27a93ec160cd72_Traceguids);
    }
  }
  CInputDest::~CInputDest((CInputDest *)&v41, (__int64)v29, v32);
  return v31 != 0;
}
