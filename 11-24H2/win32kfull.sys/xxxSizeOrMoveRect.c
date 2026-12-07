/*
 * XREFs of ?xxxSizeOrMoveRect@@YA_NPEAUMOVESIZEDATA@@UtagPOINT@@PEAUtagRECT@@PEAI@Z
 * Callers:
 *     ?xxxTM_MoveDragRect@@YAXPEAUMOVESIZEDATA@@_J@Z
 * Callees:
 *     ?GetRestoreAroundCursorOffset@@YAJJJJ@Z
 *     ?HitTargetAndMonitorFromPoint@@YA_NIUtagPOINT@@W4THRESHOLD_SELECTOR@@PEAPEAUtagMONITOR@@PEAW4THRESHOLD_MARGIN_DIRECTION@@@Z
 *     ?MoveDragRect@@YA_NPEBUMOVESIZEDATA@@UtagPOINT@@_NPEAUtagRECT@@@Z
 *     ?RecomputeMouseOffset@MOVESIZEDATA@@QEAAXAEBUtagRECT@@AEBUtagPOINT@@@Z
 *     ?RecomputeMouseOffsetOld@MOVESIZEDATA@@QEAAXAEBUtagRECT@@@Z
 *     ?SHData_NeedsArrangementCallout@MOVESIZEDATA@@QEBA_NW4THRESHOLD_MARGIN_DIRECTION@@AEBUtagPOINT@@@Z
 *     ?UpdateDragThresholdForMove@@YAXPEAUMOVESIZEDATA@@W4THRESHOLD_MARGIN_DIRECTION@@1@Z
 *     ?xxxMinMaximizeEx@@YAXPEAUtagWND@@IW4MinMaxOptions@@PEAVCMinMaxParams@@@Z
 *     ?xxxUpdateArrangeDataForMove@@YAXPEAUMOVESIZEDATA@@PEAUtagMONITOR@@W4THRESHOLD_MARGIN_DIRECTION@@2@Z
 *     __security_check_cookie
 *     _GetProp
 *     Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_dddddd
 *     WPP_RECORDER_AND_TRACE_SF_dddddddd
 */

char __fastcall xxxSizeOrMoveRect(struct MOVESIZEDATA *this, struct tagPOINT a2, struct tagRECT *a3, unsigned int *a4)
{
  unsigned int v6; // r8d
  LONG v9; // r14d
  char v10; // di
  char v11; // bl
  void *v12; // r9
  __int64 v13; // rdx
  int v14; // ecx
  __int64 v15; // rcx
  int v16; // edi
  int v17; // r8d
  int v18; // edx
  char v19; // r11
  unsigned int v20; // eax
  __int64 v21; // rdx
  bool v22; // zf
  bool v23; // r10
  int v24; // eax
  __int64 UserSessionState; // rax
  __int64 Prop; // rax
  LONG x; // ebx
  LONG right; // ecx
  __m128i v29; // xmm0
  struct tagRECT v30; // xmm1
  struct tagPOINT v31; // rax
  int v32; // r8d
  int v33; // edx
  int RestoreAroundCursorOffset; // eax
  LONG top; // r8d
  int v36; // ecx
  int v37; // eax
  LONG left; // ecx
  LONG v39; // edx
  int v40; // ebx
  int v41; // r14d
  WPP_TRACE_CONTROL_BLOCK *v42; // rcx
  char v43; // al
  __int64 v44; // rax
  WPP_TRACE_CONTROL_BLOCK *v45; // rcx
  char v46; // al
  LONG bottom; // edi
  LONG v48; // r14d
  LONG v49; // ebx
  LONG v50; // esi
  __int64 v51; // rax
  int v52; // r8d
  WPP_TRACE_CONTROL_BLOCK *v53; // rcx
  char v54; // al
  __int64 v55; // rax
  __int64 v56; // rcx
  int v57; // eax
  char v58; // r14
  char v59; // bl
  __int64 v60; // rax
  int v61; // eax
  char v62; // r8
  char v63; // bl
  char v64; // di
  __int64 v65; // rax
  USHORT v66; // [rsp+30h] [rbp-D0h]
  __int64 v67; // [rsp+40h] [rbp-C0h]
  __int64 v68; // [rsp+48h] [rbp-B8h]
  __int64 v69; // [rsp+50h] [rbp-B0h]
  __int64 v70; // [rsp+58h] [rbp-A8h]
  __int64 v71; // [rsp+60h] [rbp-A0h]
  __int64 v72; // [rsp+68h] [rbp-98h]
  char v73; // [rsp+80h] [rbp-80h]
  char v74; // [rsp+80h] [rbp-80h]
  char v75; // [rsp+80h] [rbp-80h]
  char v76; // [rsp+81h] [rbp-7Fh]
  char v77; // [rsp+81h] [rbp-7Fh]
  char v78; // [rsp+81h] [rbp-7Fh]
  int v79; // [rsp+84h] [rbp-7Ch] BYREF
  bool v80; // [rsp+88h] [rbp-78h]
  bool v81; // [rsp+89h] [rbp-77h]
  int v82; // [rsp+8Ch] [rbp-74h]
  int v83; // [rsp+90h] [rbp-70h]
  struct tagPOINT v84; // [rsp+98h] [rbp-68h] BYREF
  struct tagRECT *v85; // [rsp+A0h] [rbp-60h]
  struct tagPOINT v86; // [rsp+A8h] [rbp-58h]
  int v87; // [rsp+B0h] [rbp-50h]
  int v88; // [rsp+B4h] [rbp-4Ch]
  __int64 v89; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v90; // [rsp+C0h] [rbp-40h]
  __int64 v91; // [rsp+C8h] [rbp-38h]
  unsigned int *v92; // [rsp+D0h] [rbp-30h]
  struct tagRECT v93; // [rsp+D8h] [rbp-28h]
  struct tagMONITOR *v94[3]; // [rsp+E8h] [rbp-18h] BYREF
  int v95; // [rsp+100h] [rbp+0h]
  char v96; // [rsp+104h] [rbp+4h]
  __int128 v97; // [rsp+108h] [rbp+8h]

  v85 = a3;
  *a4 = 534;
  v6 = *((_DWORD *)this + 50);
  v92 = a4;
  v86 = a2;
  if ( (v6 & 0x200) == 0 )
  {
    return MoveDragRect(this, a2, 0, a3);
  }
  v9 = v86.y - *((_DWORD *)this + 43);
  v84.x = a2.x - *((_DWORD *)this + 42);
  v84.y = v9;
  if ( __PAIR64__(v9, v84.x) == *(_QWORD *)((char *)this + 252) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v10 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v10 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v11 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v11 = 0;
    }
    if ( !v10 && !v11 )
    {
      return 0;
    }
    v12 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
    v66 = 45;
LABEL_14:
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v10,
      v11,
      v12,
      5u,
      1u,
      v66,
      (GUID *)&WPP_168698bb283a3d8e80316ca427f060da_Traceguids);
    return 0;
  }
  v13 = *(_QWORD *)((char *)this + 260);
  *(struct tagPOINT *)((char *)this + 252) = v84;
  v14 = *((_DWORD *)this + 44);
  v89 = 0LL;
  v79 = 0;
  HitTargetAndMonitorFromPoint(v14, v13, (v6 >> 11) & 7, &v89, &v79);
  v16 = v79;
  v83 = v79;
  if ( v79 == 3 )
  {
    v79 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 4023);
  }
  v17 = *((_DWORD *)this + 62);
  v79 = v17;
  if ( v17 == 3 )
  {
    v79 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 4024);
    v17 = *((_DWORD *)this + 62);
    v79 = v17;
  }
  v18 = *((_DWORD *)this + 50);
  v19 = 0x80;
  if ( (v18 & 0x80u) != 0 )
  {
    v15 = *(_QWORD *)(*((_QWORD *)this + 2) + 40LL);
    if ( (*(_BYTE *)(v15 + 31) & 1) != 0 )
    {
      if ( v16 )
      {
        v16 = 4;
      }
      v83 = v16;
    }
  }
  LOBYTE(v15) = v16 != v17;
  v80 = v16 != v17;
  v20 = v18 & 0xF7FFFFFF ^ (v18 | ((v16 != v17) << 27)) & 0x8000000;
  v21 = v89;
  v22 = v89 == *((_QWORD *)this + 30);
  *((_DWORD *)this + 50) = v20;
  v81 = !v22;
  v23 = (v20 & 0x80) != 0 && (v16 == 4 || v16 != v17 && (v20 & 0x10000000) == 0 && (v20 & 0x20) != 0);
  *((_DWORD *)this + 62) = v16;
  *((_QWORD *)this + 30) = v21;
  if ( v16 != v17 || !v22 )
  {
    UpdateDragThresholdForMove(this, v16, v17);
    v17 = v79;
  }
  v24 = *((_DWORD *)this + 50);
  if ( v23 )
  {
    *((_DWORD *)this + 50) = v24 & 0xFFFFFF7F;
    UserSessionState = W32GetUserSessionState(v15);
    Prop = GetProp(*((_QWORD *)this + 2), *(unsigned __int16 *)(UserSessionState + 42534), 1u);
    x = v84.x;
    right = a3->right;
    v29 = _mm_loadl_epi64((const __m128i *)(Prop + 28));
    v30 = *(struct tagRECT *)(Prop + 20);
    v31 = *(struct tagPOINT *)(Prop + 20);
    v90 = v29.m128i_i64[0];
    v86 = v31;
    v32 = _mm_cvtsi128_si32(v29) - v31.x;
    v31.x = a3->left;
    v33 = v84.x - a3->left;
    v88 = v32;
    v93 = v30;
    RestoreAroundCursorOffset = GetRestoreAroundCursorOffset(right - v31.x, v33, v32);
    top = a3->top;
    v82 = RestoreAroundCursorOffset;
    v36 = a3->bottom - top;
    v91 = (unsigned int)(HIDWORD(v90) - v86.y);
    v37 = GetRestoreAroundCursorOffset(v36, v9 - top, HIDWORD(v90) - v86.y);
    *a3 = v30;
    left = a3->left;
    v39 = a3->top;
    v40 = x - a3->left - v82;
    v41 = v9 - v37 - v39;
    a3->right += v40;
    a3->bottom += v41;
    v87 = v37;
    a3->left = v40 + left;
    a3->top = v41 + v39;
    v42 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v43 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v43 = 0;
    }
    v73 = v43;
    v76 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v43 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v42) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      v44 = W32GetUserSessionState(v42);
      WPP_RECORDER_AND_TRACE_SF_dddddddd(
        WPP_GLOBAL_Control->Logger,
        v73,
        v76,
        *(void **)(v44 + 56744),
        4u,
        1u,
        0x2Eu,
        (GUID *)&WPP_168698bb283a3d8e80316ca427f060da_Traceguids,
        v86.x,
        v93.top,
        v90,
        v93.bottom,
        v88,
        v91,
        v82,
        v87);
    }
    v45 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v46 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v46 = 0;
    }
    v74 = v46;
    v77 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v46 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      bottom = v85->bottom;
      v48 = v85->top;
      v49 = v85->right;
      v50 = v85->left;
      LOBYTE(v45) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      v51 = W32GetUserSessionState(v45);
      LODWORD(v72) = bottom - v48;
      LODWORD(v71) = v49 - v50;
      LODWORD(v70) = bottom;
      LODWORD(v69) = v49;
      LODWORD(v68) = v48;
      LODWORD(v67) = v50;
      WPP_RECORDER_AND_TRACE_SF_dddddd(
        WPP_GLOBAL_Control->Logger,
        v74,
        v77,
        *(void **)(v51 + 56744),
        4u,
        1u,
        0x2Fu,
        (GUID *)&WPP_168698bb283a3d8e80316ca427f060da_Traceguids,
        v67,
        v68,
        v69,
        v70,
        v71,
        v72);
      v16 = v83;
    }
    if ( (unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline() )
    {
      v57 = *((_DWORD *)this + 50);
      if ( (v57 & 0x20) != 0 )
      {
        *((_DWORD *)this + 50) = v57 | 0x40000000;
      }
      MOVESIZEDATA::RecomputeMouseOffset(this, v85, &v84);
    }
    else
    {
      v52 = *((_DWORD *)this + 50) & 0x20;
      if ( (*(_DWORD *)(*((_QWORD *)this + 2) + 384LL) & 0x10) != 0 )
      {
        if ( v52 )
        {
          *((_DWORD *)this + 50) |= 0x40000000u;
        }
        MOVESIZEDATA::RecomputeMouseOffsetOld(this, v85);
      }
      else if ( v52 )
      {
        v53 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v54 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v54 = 0;
        }
        v75 = v54;
        v78 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v54 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v53) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          v55 = W32GetUserSessionState(v53);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v75,
            v78,
            *(void **)(v55 + 56744),
            4u,
            1u,
            0x30u,
            (GUID *)&WPP_168698bb283a3d8e80316ca427f060da_Traceguids);
        }
        v94[1] = (struct tagMONITOR *)v85;
        v94[0] = 0LL;
        v94[2] = 0LL;
        *v92 = 532;
        v56 = *((_QWORD *)this + 2);
        v95 = 0;
        v96 = 0;
        v97 = 0LL;
        xxxMinMaximizeEx(v56, 9u, 12, v94);
      }
    }
    if ( (*((_DWORD *)this + 50) & 0x40000) != 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v58 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v58 = 0;
      }
      v59 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v58 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v60 = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v58,
          v59,
          *(void **)(v60 + 56744),
          4u,
          1u,
          0x33u,
          (GUID *)&WPP_168698bb283a3d8e80316ca427f060da_Traceguids);
      }
      *((_DWORD *)this + 50) &= 0xFFFBFDFF;
    }
  }
  else
  {
    if ( (v24 & 0x8000000) == 0 && ((unsigned __int8)v24 & (unsigned __int8)v19) != 0 && (v24 & 0x10000000) == 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v10 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v10 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v11 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v11 = 0;
      }
      if ( !v10 && !v11 )
      {
        return 0;
      }
      v12 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
      v66 = 49;
      goto LABEL_14;
    }
    v62 = 0;
    if ( !v16 && !v17 && (v24 & 0x10000000) != 0 )
    {
      v61 = *((_DWORD *)this + 50) & 0x3800;
      if ( v61 == 0x2000 || v61 == 10240 )
      {
        v62 = 1;
      }
    }
    if ( !MoveDragRect(this, a2, v62, a3) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v63 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v63 = 0;
      }
      v64 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v63 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v65 = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v63,
          v64,
          *(void **)(v65 + 56744),
          3u,
          1u,
          0x32u,
          (GUID *)&WPP_168698bb283a3d8e80316ca427f060da_Traceguids);
      }
      return 0;
    }
  }
  if ( v80 || v81 || MOVESIZEDATA::SHData_NeedsArrangementCallout((__int64)this, v16, (POINT *)((char *)this + 260)) )
  {
    xxxUpdateArrangeDataForMove((__int64)this, v89, v16, v79);
  }
  return 1;
}
