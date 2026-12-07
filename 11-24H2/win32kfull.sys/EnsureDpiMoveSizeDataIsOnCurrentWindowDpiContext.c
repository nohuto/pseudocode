/*
 * XREFs of ?EnsureDpiMoveSizeDataIsOnCurrentWindowDpiContext@@YAXPEAUMOVESIZEDATA@@@Z
 * Callers:
 *     ?xxxMoveSize@@YAXPEAUtagWND@@IK@Z
 * Callees:
 *     ?xxxGetMinMaxTrackInfo@@YAXPEAUMOVESIZEDATA@@H@Z
 *     _lambda_dcff6b42735babe5bbfdec74d1bb422f_::operator()
 *     WPP_RECORDER_AND_TRACE_SF_DD
 *     WPP_RECORDER_AND_TRACE_SF_dddddd
 *     WPP_RECORDER_AND_TRACE_SF_qdd
 */

void __fastcall EnsureDpiMoveSizeDataIsOnCurrentWindowDpiContext(struct MOVESIZEDATA *a1)
{
  unsigned int v1; // esi
  __int64 *v3; // rbx
  unsigned int v4; // edi
  unsigned int v5; // esi
  unsigned int v6; // edi
  char v7; // r14
  char v8; // r12
  __int64 v9; // rbx
  __int64 UserSessionState; // rax
  __int64 v11; // rcx
  char v12; // r12
  char v13; // r13
  int v14; // edi
  int v15; // r14d
  int v16; // ebx
  int v17; // esi
  __int64 v18; // rax
  int v19; // edi
  int v20; // esi
  char v21; // bl
  char v22; // r14
  __int64 v23; // rax
  __int64 v24; // [rsp+40h] [rbp-29h]
  __int64 v25; // [rsp+48h] [rbp-21h]
  __int64 v26; // [rsp+50h] [rbp-19h]
  unsigned int *v27[10]; // [rsp+70h] [rbp+7h] BYREF
  unsigned int v28; // [rsp+D0h] [rbp+67h] BYREF
  unsigned int v29; // [rsp+D8h] [rbp+6Fh] BYREF
  __int64 v30; // [rsp+E0h] [rbp+77h] BYREF

  v1 = *((_DWORD *)a1 + 70);
  v3 = (__int64 *)*((_QWORD *)a1 + 2);
  v28 = v1;
  v4 = *(_DWORD *)(v3[5] + 288);
  v29 = v4;
  if ( v1 != v4 && (*(_BYTE *)(v3[5] + 288) & 0xF) == 3 )
  {
    v5 = v1 >> 8;
    *((_DWORD *)a1 + 70) = v4;
    v6 = v4 >> 8;
    v7 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    v8 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v9 = *v3;
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_qdd(
        WPP_GLOBAL_Control->Logger,
        v7,
        v8,
        *(void **)(UserSessionState + 56744),
        4u,
        1u,
        0x5Fu,
        (GUID *)&WPP_168698bb283a3d8e80316ca427f060da_Traceguids,
        v9,
        v6 & 0x1FF,
        v5 & 0x1FF);
    }
    v11 = *((_QWORD *)a1 + 2);
    *(_OWORD *)((char *)a1 + 120) = *(_OWORD *)(*(_QWORD *)(v11 + 40) + 88LL);
    *(_OWORD *)((char *)a1 + 24) = *(_OWORD *)(*(_QWORD *)(v11 + 40) + 88LL);
    *(_OWORD *)((char *)a1 + 56) = *(_OWORD *)(*(_QWORD *)(v11 + 40) + 88LL);
    xxxGetMinMaxTrackInfo(a1);
    v30 = ValidateHmonitorNoRip(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 40LL) + 256LL));
    v27[0] = &v28;
    v27[1] = (unsigned int *)&v30;
    v27[2] = &v29;
    LogicalToPhysicalDPIRect((__int64)a1 + 136, (__int64)a1 + 136, v28, (__int64)&v30);
    PhysicalToLogicalDPIRect((__int64)a1 + 136, (__int64)a1 + 136, v29, (__int64)&v30);
    v12 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v13 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v12 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v14 = *((_DWORD *)a1 + 37);
      v15 = *((_DWORD *)a1 + 35);
      v16 = *((_DWORD *)a1 + 36);
      v17 = *((_DWORD *)a1 + 34);
      v18 = W32GetUserSessionState(WPP_GLOBAL_Control);
      LODWORD(v26) = v16;
      LODWORD(v25) = v15;
      LODWORD(v24) = v17;
      WPP_RECORDER_AND_TRACE_SF_dddddd(
        WPP_GLOBAL_Control->Logger,
        v12,
        v13,
        *(void **)(v18 + 56744),
        4u,
        1u,
        0x60u,
        (GUID *)&WPP_168698bb283a3d8e80316ca427f060da_Traceguids,
        v24,
        v25,
        v26,
        v14,
        v16 - v17,
        v14 - v15);
    }
    lambda_dcff6b42735babe5bbfdec74d1bb422f_::operator()(v27, (__int64)a1 + 252);
    lambda_dcff6b42735babe5bbfdec74d1bb422f_::operator()(v27, (__int64)a1 + 188);
    if ( *((_DWORD *)a1 + 44) == 9 )
    {
      v19 = *((_DWORD *)a1 + 30) - *((_DWORD *)a1 + 63);
      v20 = *((_DWORD *)a1 + 31) - *((_DWORD *)a1 + 64);
      *((_DWORD *)a1 + 43) = v20;
      *((_DWORD *)a1 + 42) = v19;
      v21 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v22 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v21 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v23 = W32GetUserSessionState(WPP_GLOBAL_Control);
        LODWORD(v25) = v20;
        LODWORD(v24) = v19;
        WPP_RECORDER_AND_TRACE_SF_DD(
          WPP_GLOBAL_Control->Logger,
          v21,
          v22,
          *(void **)(v23 + 56744),
          4u,
          1u,
          0x61u,
          (GUID *)&WPP_168698bb283a3d8e80316ca427f060da_Traceguids,
          v24,
          v25);
      }
    }
  }
}
