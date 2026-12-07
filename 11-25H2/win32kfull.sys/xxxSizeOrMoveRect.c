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
  unsigned int v16; // edi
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
  __int64 v39; // rdx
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
  __int64 v52; // rdx
  int v53; // r8d
  WPP_TRACE_CONTROL_BLOCK *v54; // rcx
  char v55; // al
  __int64 v56; // rax
  __int64 v57; // rcx
  int v58; // eax
  char v59; // r14
  char v60; // bl
  __int64 v61; // rax
  int v62; // eax
  char v63; // r8
  __int64 v64; // rdx
  char v65; // bl
  char v66; // di
  __int64 v67; // rax
  USHORT v68; // [rsp+30h] [rbp-D0h]
  __int64 v69; // [rsp+40h] [rbp-C0h]
  __int64 v70; // [rsp+48h] [rbp-B8h]
  __int64 v71; // [rsp+50h] [rbp-B0h]
  __int64 v72; // [rsp+58h] [rbp-A8h]
  __int64 v73; // [rsp+60h] [rbp-A0h]
  __int64 v74; // [rsp+68h] [rbp-98h]
  char v75; // [rsp+80h] [rbp-80h]
  char v76; // [rsp+80h] [rbp-80h]
  char v77; // [rsp+80h] [rbp-80h]
  char v78; // [rsp+81h] [rbp-7Fh]
  char v79; // [rsp+81h] [rbp-7Fh]
  char v80; // [rsp+81h] [rbp-7Fh]
  int v81; // [rsp+84h] [rbp-7Ch] BYREF
  bool v82; // [rsp+88h] [rbp-78h]
  bool v83; // [rsp+89h] [rbp-77h]
  int v84; // [rsp+8Ch] [rbp-74h]
  int v85; // [rsp+90h] [rbp-70h]
  struct tagPOINT v86; // [rsp+98h] [rbp-68h] BYREF
  struct tagRECT *v87; // [rsp+A0h] [rbp-60h]
  struct tagPOINT v88; // [rsp+A8h] [rbp-58h]
  int v89; // [rsp+B0h] [rbp-50h]
  int v90; // [rsp+B4h] [rbp-4Ch]
  __int64 v91; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v92; // [rsp+C0h] [rbp-40h]
  __int64 v93; // [rsp+C8h] [rbp-38h]
  unsigned int *v94; // [rsp+D0h] [rbp-30h]
  struct tagRECT v95; // [rsp+D8h] [rbp-28h]
  struct tagMONITOR *v96[3]; // [rsp+E8h] [rbp-18h] BYREF
  int v97; // [rsp+100h] [rbp+0h]
  char v98; // [rsp+104h] [rbp+4h]
  __int128 v99; // [rsp+108h] [rbp+8h]

  v87 = a3;
  *a4 = 534;
  v6 = *((_DWORD *)this + 50);
  v94 = a4;
  v88 = a2;
  if ( (v6 & 0x200) == 0 )
  {
    return MoveDragRect(this, a2, 0, a3);
  }
  v9 = v88.y - *((_DWORD *)this + 43);
  v86.x = a2.x - *((_DWORD *)this + 42);
  v86.y = v9;
  if ( __PAIR64__(v9, v86.x) == *(_QWORD *)((char *)this + 252) )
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
    v12 = *(void **)(((__int64 (__fastcall *)(_QWORD, _QWORD))W32GetUserSessionState)(WPP_GLOBAL_Control, a2) + 56744);
    v68 = 45;
LABEL_14:
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v10,
      v11,
      v12,
      5u,
      1u,
      v68,
      (GUID *)&WPP_8be62ee07c0838faec919c8388054f26_Traceguids);
    return 0;
  }
  v13 = *(_QWORD *)((char *)this + 260);
  *(struct tagPOINT *)((char *)this + 252) = v86;
  v14 = *((_DWORD *)this + 44);
  v91 = 0LL;
  v81 = 0;
  HitTargetAndMonitorFromPoint(v14, v13, (v6 >> 11) & 7, &v91, &v81);
  v16 = v81;
  v85 = v81;
  if ( v81 == 3 )
  {
    v81 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 4035);
  }
  v17 = *((_DWORD *)this + 62);
  v81 = v17;
  if ( v17 == 3 )
  {
    v81 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 4036);
    v17 = *((_DWORD *)this + 62);
    v81 = v17;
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
      v85 = v16;
    }
  }
  LOBYTE(v15) = v16 != v17;
  v82 = v16 != v17;
  v20 = v18 & 0xF7FFFFFF ^ (v18 | ((v16 != v17) << 27)) & 0x8000000;
  v21 = v91;
  v22 = v91 == *((_QWORD *)this + 30);
  *((_DWORD *)this + 50) = v20;
  v83 = !v22;
  v23 = (v20 & 0x80) != 0 && (v16 == 4 || v16 != v17 && (v20 & 0x10000000) == 0 && (v20 & 0x20) != 0);
  *((_DWORD *)this + 62) = v16;
  *((_QWORD *)this + 30) = v21;
  if ( v16 != v17 || !v22 )
  {
    UpdateDragThresholdForMove(this, v16, v17);
    v17 = v81;
  }
  v24 = *((_DWORD *)this + 50);
  if ( v23 )
  {
    *((_DWORD *)this + 50) = v24 & 0xFFFFFF7F;
    UserSessionState = W32GetUserSessionState(v15, v21);
    Prop = GetProp(*((_QWORD *)this + 2), *(unsigned __int16 *)(UserSessionState + 42534), 1u);
    x = v86.x;
    right = a3->right;
    v29 = _mm_loadl_epi64((const __m128i *)(Prop + 28));
    v30 = *(struct tagRECT *)(Prop + 20);
    v31 = *(struct tagPOINT *)(Prop + 20);
    v92 = v29.m128i_i64[0];
    v88 = v31;
    v32 = _mm_cvtsi128_si32(v29) - v31.x;
    v31.x = a3->left;
    v33 = v86.x - a3->left;
    v90 = v32;
    v95 = v30;
    RestoreAroundCursorOffset = GetRestoreAroundCursorOffset(right - v31.x, v33, v32);
    top = a3->top;
    v84 = RestoreAroundCursorOffset;
    v36 = a3->bottom - top;
    v93 = (unsigned int)(HIDWORD(v92) - v88.y);
    v37 = GetRestoreAroundCursorOffset(v36, v9 - top, HIDWORD(v92) - v88.y);
    *a3 = v30;
    left = a3->left;
    v39 = (unsigned int)a3->top;
    v40 = x - a3->left - v84;
    v41 = v9 - v37 - v39;
    a3->right += v40;
    a3->bottom += v41;
    v89 = v37;
    a3->left = v40 + left;
    a3->top = v41 + v39;
    v42 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v43 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v43 = 0;
    }
    v75 = v43;
    v78 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v43 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v42) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      v44 = W32GetUserSessionState(v42, v39);
      WPP_RECORDER_AND_TRACE_SF_dddddddd(
        WPP_GLOBAL_Control->Logger,
        v75,
        v78,
        *(void **)(v44 + 56744),
        4u,
        1u,
        0x2Eu,
        (GUID *)&WPP_8be62ee07c0838faec919c8388054f26_Traceguids,
        v88.x,
        v95.top,
        v92,
        v95.bottom,
        v90,
        v93,
        v84,
        v89);
    }
    v45 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v46 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v46 = 0;
    }
    v76 = v46;
    v79 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v46 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      bottom = v87->bottom;
      v48 = v87->top;
      v49 = v87->right;
      v50 = v87->left;
      LOBYTE(v45) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      v51 = W32GetUserSessionState(v45, v39);
      LODWORD(v74) = bottom - v48;
      LODWORD(v73) = v49 - v50;
      LODWORD(v72) = bottom;
      LODWORD(v71) = v49;
      LODWORD(v70) = v48;
      LODWORD(v69) = v50;
      WPP_RECORDER_AND_TRACE_SF_dddddd(
        WPP_GLOBAL_Control->Logger,
        v76,
        v79,
        *(void **)(v51 + 56744),
        4u,
        1u,
        0x2Fu,
        (GUID *)&WPP_8be62ee07c0838faec919c8388054f26_Traceguids,
        v69,
        v70,
        v71,
        v72,
        v73,
        v74);
      v16 = v85;
    }
    if ( (unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline() )
    {
      v58 = *((_DWORD *)this + 50);
      if ( (v58 & 0x20) != 0 )
      {
        *((_DWORD *)this + 50) = v58 | 0x40000000;
      }
      MOVESIZEDATA::RecomputeMouseOffset(this, v87, &v86);
    }
    else
    {
      v52 = *((unsigned int *)this + 50);
      v53 = *((_DWORD *)this + 50) & 0x20;
      if ( (*(_DWORD *)(*((_QWORD *)this + 2) + 384LL) & 0x10) != 0 )
      {
        if ( v53 )
        {
          *((_DWORD *)this + 50) = v52 | 0x40000000;
        }
        MOVESIZEDATA::RecomputeMouseOffsetOld(this, v87);
      }
      else if ( v53 )
      {
        v54 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v55 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v55 = 0;
        }
        v77 = v55;
        v80 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v55 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v54) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          v56 = W32GetUserSessionState(v54, v52);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v77,
            v80,
            *(void **)(v56 + 56744),
            4u,
            1u,
            0x30u,
            (GUID *)&WPP_8be62ee07c0838faec919c8388054f26_Traceguids);
        }
        v96[1] = (struct tagMONITOR *)v87;
        v96[0] = 0LL;
        v96[2] = 0LL;
        *v94 = 532;
        v57 = *((_QWORD *)this + 2);
        v97 = 0;
        v98 = 0;
        v99 = 0LL;
        xxxMinMaximizeEx(v57, 9u, 12, v96);
      }
    }
    if ( (*((_DWORD *)this + 50) & 0x40000) != 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v59 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v59 = 0;
      }
      v60 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v59 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v61 = W32GetUserSessionState(WPP_GLOBAL_Control, v52);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v59,
          v60,
          *(void **)(v61 + 56744),
          4u,
          1u,
          0x33u,
          (GUID *)&WPP_8be62ee07c0838faec919c8388054f26_Traceguids);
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
      v12 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v21) + 56744);
      v68 = 49;
      goto LABEL_14;
    }
    v63 = 0;
    if ( !v16 && !v17 && (v24 & 0x10000000) != 0 )
    {
      v62 = *((_DWORD *)this + 50) & 0x3800;
      if ( v62 == 0x2000 || v62 == 10240 )
      {
        v63 = 1;
      }
    }
    if ( !MoveDragRect(this, a2, v63, a3) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v65 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v65 = 0;
      }
      v66 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v65 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v67 = W32GetUserSessionState(WPP_GLOBAL_Control, v64);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v65,
          v66,
          *(void **)(v67 + 56744),
          3u,
          1u,
          0x32u,
          (GUID *)&WPP_8be62ee07c0838faec919c8388054f26_Traceguids);
      }
      return 0;
    }
  }
  if ( v82 || v83 || MOVESIZEDATA::SHData_NeedsArrangementCallout((__int64)this, v16, (POINT *)((char *)this + 260)) )
  {
    xxxUpdateArrangeDataForMove((__int64)this, v91, v16, v81);
  }
  return 1;
}
