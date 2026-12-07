/*
 * XREFs of ?EndInjectedInertia@CPTPProcessor@@AEAAXXZ
 * Callers:
 *     ?CleanupState@CPTPProcessor@@AEAAXXZ
 *     ?InjectTouchpadAction@CPTPProcessor@@SAJPEAURawInputManagerDeviceObject@@W4tagTOUCHPAD_ACTION@@@Z
 * Callees:
 *     ?PostInertiaMessage@CInertiaManager@@QEBA_NIPEBUINERTIA_INFO_INTERNAL@@UtagPOINT@@1@Z
 *     __security_check_cookie
 *     memset
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall CPTPProcessor::EndInjectedInertia(CPTPProcessor *this)
{
  char v1; // di
  _OWORD *v2; // rbx
  __int128 v3; // xmm1
  __int128 v4; // xmm0
  __int128 v5; // xmm1
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int64 v14; // rax
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  __int64 v27; // rax
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // r8
  CInertiaManager *v31; // rcx
  __int64 v32; // rdx
  __int64 v33; // r8
  char v34; // bl
  __int64 UserSessionState; // rax
  _OWORD v36[12]; // [rsp+40h] [rbp-1D8h] BYREF
  __int128 v37; // [rsp+100h] [rbp-118h]
  __int64 v38; // [rsp+110h] [rbp-108h]
  _OWORD v39[14]; // [rsp+120h] [rbp-F8h] BYREF

  v1 = 1;
  if ( (*((_DWORD *)this + 725) & 1) != 0 )
  {
    v2 = (_OWORD *)((char *)this + 2688);
    v3 = *((_OWORD *)this + 169);
    v36[0] = *((_OWORD *)this + 168);
    v4 = *((_OWORD *)this + 170);
    v36[1] = v3;
    v5 = *((_OWORD *)this + 171);
    v36[2] = v4;
    v6 = *((_OWORD *)this + 172);
    v36[3] = v5;
    v7 = *((_OWORD *)this + 173);
    v36[4] = v6;
    v8 = *((_OWORD *)this + 174);
    v36[5] = v7;
    v9 = *((_OWORD *)this + 176);
    v36[6] = v8;
    v36[7] = *((_OWORD *)this + 175);
    v10 = *((_OWORD *)this + 177);
    v36[8] = v9;
    v11 = *((_OWORD *)this + 178);
    v36[9] = v10;
    v12 = *((_OWORD *)this + 179);
    v36[10] = v11;
    v13 = *((_OWORD *)this + 180);
    v14 = *((_QWORD *)this + 362);
    v36[11] = v12;
    v37 = v13;
    v38 = v14;
    memset(v39, 0, 0xD8uLL);
    v15 = v39[1];
    *v2 = v39[0];
    v16 = v39[2];
    v2[1] = v15;
    v17 = v39[3];
    v2[2] = v16;
    v18 = v39[4];
    v2[3] = v17;
    v19 = v39[5];
    v2[4] = v18;
    v20 = v39[6];
    v2[5] = v19;
    v21 = v39[7];
    v2[6] = v20;
    v2 += 8;
    v22 = v39[8];
    *(v2 - 1) = v21;
    v23 = v39[9];
    *v2 = v22;
    v24 = v39[10];
    v2[1] = v23;
    v25 = v39[11];
    v2[2] = v24;
    v26 = v39[12];
    v27 = *(_QWORD *)&v39[13];
    v2[3] = v25;
    v2[4] = v26;
    *((_QWORD *)v2 + 10) = v27;
    W32GetUserSessionState(v29, v28, v30);
    if ( !CInertiaManager::PostInertiaMessage(
            v31,
            572LL,
            (const struct INERTIA_INFO_INTERNAL *)v36,
            (struct tagPOINT)v37,
            *(struct tagPOINT *)((char *)&v37 + 8)) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v1 = 0;
      }
      v34 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v1 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v32, v33);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v1,
          v34,
          *(void **)(UserSessionState + 56728),
          2u,
          2u,
          0xCu,
          &WPP_84d4dd2770b23fc0f881d00ad2fdda2d_Traceguids);
      }
    }
  }
}
