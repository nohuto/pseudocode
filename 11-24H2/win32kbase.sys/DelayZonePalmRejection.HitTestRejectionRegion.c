/*
 * XREFs of ?HitTestRejectionRegion@DelayZonePalmRejection@@AEAA_NPEAXUtagPOINT@@1PEA_NPEAUCDelayZonePanelTelemetryData@@@Z
 * Callers:
 *     ?ProcessInput@DelayZonePalmRejection@@QEAA_NPEAX@Z
 * Callees:
 *     ?HitTestDelayZonePalmRejectionRegion@CPalmRejectZoneInfo@@QEAA_NUtagPOINT@@PEAUCDelayZonePanelTelemetryData@@@Z
 *     _guard_dispatch_icall
 *     GetUserHandedness
 *     PtInRect
 *     WPP_RECORDER_AND_TRACE_SF_sd
 */

bool __fastcall DelayZonePalmRejection::HitTestRejectionRegion(
        DelayZonePalmRejection *this,
        void *a2,
        POINT a3,
        POINT a4,
        bool *a5,
        struct CDelayZonePanelTelemetryData *a6)
{
  char *v6; // r15
  bool v7; // bp
  char *v8; // rsi
  char v13; // r14
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rdx
  __int64 v19; // r8
  unsigned int v20; // r12d
  int (*v21)(void); // rax
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // r9
  unsigned int (__fastcall *v26)(_QWORD); // rax
  char v27; // r15
  char v28; // bl
  void *v29; // r9
  const char *v30; // rax
  int v31; // [rsp+48h] [rbp-30h]

  v6 = (char *)this + 72;
  v7 = 0;
  v8 = (char *)*((_QWORD *)this + 9);
  if ( v8 == (char *)this + 72 )
  {
    return 0;
  }
  v13 = 1;
  while ( v8 != v6 )
  {
    v15 = (unsigned int)((unsigned int)GetUserHandedness() != 0) + 1;
    if ( ((unsigned int)v15 & *((_DWORD *)v8 + 23)) == 0 )
    {
      goto LABEL_16;
    }
    if ( v8[60] )
    {
      if ( *((void **)v8 + 12) != a2 )
      {
        goto LABEL_16;
      }
      v7 = PtInRect((const RECT *)(v8 + 24), a4);
    }
    else
    {
      v20 = *((_DWORD *)v8 + 16);
      if ( v20 )
      {
        v21 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v15, v14, v16, v17) + 48) + 5272LL);
        if ( !v21 )
        {
          goto LABEL_16;
        }
        if ( v21() < 0 )
        {
          goto LABEL_16;
        }
        v26 = *(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v23, v22, v24, v25) + 48)
                                                    + 5280LL);
        if ( !v26 || !v26(v20) )
        {
          goto LABEL_16;
        }
      }
      v7 = CPalmRejectZoneInfo::HitTestDelayZonePalmRejectionRegion((CPalmRejectZoneInfo *)v8, a3, (RECT *)a6);
    }
    if ( v7 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v13 = 0;
      }
      v27 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v13 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v28 = v8[60];
        v31 = *((_DWORD *)v8 + 14);
        v29 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v18, v19) + 56728);
        v30 = "true";
        if ( !v28 )
        {
          v30 = "false";
        }
        WPP_RECORDER_AND_TRACE_SF_sd(
          WPP_GLOBAL_Control->Logger,
          v13,
          v27,
          v29,
          4u,
          4u,
          0x1Eu,
          (GUID *)&WPP_75a6a4f1645a3c8ead19a08cf6b1534d_Traceguids,
          v30,
          v31);
      }
      *a5 = v8[60];
      return v7;
    }
LABEL_16:
    v8 = *(char **)v8;
  }
  return v7;
}
