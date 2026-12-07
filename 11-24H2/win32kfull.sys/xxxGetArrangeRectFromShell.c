/*
 * XREFs of ?xxxGetArrangeRectFromShell@@YA_NPEAUMOVESIZEDATA@@PEAUtagMONITOR@@W4ShellNotificationWindowKind@@PEAUtagRECT@@@Z
 * Callers:
 *     ?xxxGetArrangeRectFromHitTarget@@YA_NPEAUMOVESIZEDATA@@PEAUtagMONITOR@@W4ShellNotificationWindowKind@@W4THRESHOLD_MARGIN_DIRECTION@@PEAUtagRECT@@@Z
 * Callees:
 *     ?ArrangementStyleFromOverlap@@YA?AW4ArrStyleFromOverlap@@W4FrameBoundsOverlapInfo@@@Z
 *     ?ExtendRect@WindowMargins@@YA?AUtagRECT@@PEBUtagWND@@AEBU2@I@Z
 *     ?GetFrameBoundsOverlapInfo@@YA?AW4FrameBoundsOverlapInfo@@AEBUtagRECT@@0_N@Z
 *     ?SendShrinkWidthToDwm@DWM_ARRANGEMENT_DATA@@QEAAXPEBUMOVESIZEDATA@@@Z
 *     ?SetPreviewInsertAfter@DWM_ARRANGEMENT_DATA@@QEAAXPEAUHWND__@@PEBUMOVESIZEDATA@@@Z
 *     ?SetShrinkWidth@DWM_ARRANGEMENT_DATA@@QEAAXIPEBUMOVESIZEDATA@@@Z
 *     ?SHData_StoreShellArrangeInfo@MOVESIZEDATA@@QEAAXAEBU_WINDOW_ARRANGEMENT_INFO@@@Z
 *     ?TransformShellProvidedRectangle@@YAXPEBUtagWND@@AEBUtagPOINT@@1PEAUtagMONITOR@@W4FrameBoundsOverlapInfo@@PEAUtagRECT@@@Z
 *     ?xxxArrangementInfoHandler@CallShell@@YA_NPEBUMOVESIZEDATA@@W4ShellNotificationWindowKind@@PEAU_SHELL_WINDOWMANAGEMENT_CALLOUT_INFO@@@Z
 *     __security_check_cookie
 *     Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline
 *     IntersectRect
 *     memset_0
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_dddddd
 */

bool __fastcall xxxGetArrangeRectFromShell(__int64 a1, __int64 a2, unsigned int a3, RECT *a4)
{
  __int64 v5; // rdi
  char v7; // bl
  char v8; // si
  __int64 UserSessionState; // rax
  int v10; // esi
  int v11; // ecx
  int v12; // ecx
  char v13; // bl
  char v14; // r14
  __int64 v15; // rax
  WPP_TRACE_CONTROL_BLOCK *v16; // rcx
  bool v17; // al
  LONG bottom; // edi
  LONG top; // r14d
  LONG right; // ebx
  LONG left; // esi
  __int64 v22; // rax
  __int64 v23; // r14
  int FrameBoundsOverlapInfo; // r14d
  char v25; // r14
  char v26; // bl
  __int64 v27; // rax
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v29; // rcx
  char v30; // r12
  LONG v31; // edi
  LONG v32; // r14d
  LONG v33; // ebx
  LONG v34; // esi
  __int64 v35; // rax
  __int64 v37; // r8
  __int64 v38; // r9
  __int64 v39; // r9
  __int64 v40; // [rsp+20h] [rbp-E0h]
  USHORT v41; // [rsp+30h] [rbp-D0h]
  __int64 v42; // [rsp+40h] [rbp-C0h]
  __int64 v43; // [rsp+48h] [rbp-B8h]
  __int64 v44; // [rsp+50h] [rbp-B0h]
  __int64 v45; // [rsp+58h] [rbp-A8h]
  __int64 v46; // [rsp+60h] [rbp-A0h]
  __int64 v47; // [rsp+68h] [rbp-98h]
  char v48; // [rsp+70h] [rbp-90h]
  char v49; // [rsp+70h] [rbp-90h]
  char v50; // [rsp+71h] [rbp-8Fh]
  __int64 v51; // [rsp+78h] [rbp-88h] BYREF
  __int64 v52; // [rsp+80h] [rbp-80h]
  tagRECT rcDst; // [rsp+88h] [rbp-78h] BYREF
  _QWORD v54[2]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v55[16]; // [rsp+B0h] [rbp-50h] BYREF
  _DWORD v56[20]; // [rsp+C0h] [rbp-40h]

  v51 = a2;
  v52 = a1;
  v5 = a1;
  memset_0(v54, 0, 0x68uLL);
  if ( !CallShell::xxxArrangementInfoHandler(v5, a3, v54) )
  {
    v7 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    v8 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v7,
        v8,
        *(void **)(UserSessionState + 56744),
        4u,
        1u,
        0x18u,
        (GUID *)&WPP_168698bb283a3d8e80316ca427f060da_Traceguids);
    }
    goto LABEL_62;
  }
  v10 = v56[0];
  v11 = v56[0];
  *a4 = *(RECT *)&v56[1];
  if ( !v11 )
  {
LABEL_52:
    MOVESIZEDATA::SHData_StoreShellArrangeInfo((MOVESIZEDATA *)v5, (const struct _WINDOW_ARRANGEMENT_INFO *)v55);
    return v56[0] == 1;
  }
  v12 = v11 - 1;
  if ( v12 )
  {
    if ( v12 != 1 )
    {
      v13 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
         && WPP_GLOBAL_Control->Level >= 3u;
      v14 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v13 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v15 = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v13,
          v14,
          *(void **)(v15 + 56744),
          3u,
          1u,
          0x1Du,
          (GUID *)&WPP_168698bb283a3d8e80316ca427f060da_Traceguids,
          v10);
      }
      goto LABEL_62;
    }
    goto LABEL_52;
  }
  v16 = WPP_GLOBAL_Control;
  v17 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v50 = v17;
  v48 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v17 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    bottom = a4->bottom;
    top = a4->top;
    right = a4->right;
    left = a4->left;
    LOBYTE(v16) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    v22 = W32GetUserSessionState(v16);
    WPP_RECORDER_AND_TRACE_SF_dddddd(
      WPP_GLOBAL_Control->Logger,
      v50,
      v48,
      *(void **)(v22 + 56744),
      4u,
      1u,
      0x19u,
      (GUID *)&WPP_168698bb283a3d8e80316ca427f060da_Traceguids,
      left,
      top,
      right,
      bottom,
      right - left,
      bottom - top);
    v5 = v52;
  }
  rcDst = 0LL;
  v23 = *(_QWORD *)(v51 + 40);
  if ( IntersectRect(&rcDst, a4, (const RECT *)(v23 + 44))
    && *(_QWORD *)&rcDst.left == *(_QWORD *)&a4->left
    && *(_QWORD *)&rcDst.right == *(_QWORD *)&a4->right )
  {
    FrameBoundsOverlapInfo = GetFrameBoundsOverlapInfo((_DWORD *)(v23 + 44), a4, 1);
    if ( (unsigned int)ArrangementStyleFromOverlap(FrameBoundsOverlapInfo) )
    {
      IsEnabledDeviceUsageNoInline = Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline();
      v29 = *(_QWORD *)(v5 + 16);
      if ( IsEnabledDeviceUsageNoInline )
      {
        PhysicalToLogicalDPIRect(
          (__int64)a4,
          (__int64)a4,
          *(unsigned int *)(*(_QWORD *)(v29 + 40) + 288LL),
          (__int64)&v51);
        *a4 = *WindowMargins::ExtendRect(
                 &rcDst,
                 *(struct tagRECT **)(v5 + 16),
                 (const struct tagWND *)a4,
                 (const struct tagRECT *)*(unsigned __int16 *)(*(_QWORD *)(v51 + 40) + 60LL));
      }
      else
      {
        LODWORD(v40) = FrameBoundsOverlapInfo;
        TransformShellProvidedRectangle(v29, (int *)(v5 + 112), (int *)(v5 + 104), v51, v40, a4);
      }
      *(_DWORD *)(v5 + 200) |= 0x10000000u;
      v30 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v49 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v30 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v31 = a4->bottom;
        v32 = a4->top;
        v33 = a4->right;
        v34 = a4->left;
        v35 = W32GetUserSessionState(WPP_GLOBAL_Control);
        LODWORD(v47) = v31 - v32;
        LODWORD(v46) = v33 - v34;
        LODWORD(v45) = v31;
        LODWORD(v44) = v33;
        LODWORD(v43) = v32;
        LODWORD(v42) = v34;
        WPP_RECORDER_AND_TRACE_SF_dddddd(
          WPP_GLOBAL_Control->Logger,
          v30,
          v49,
          *(void **)(v35 + 56744),
          4u,
          1u,
          0x1Cu,
          (GUID *)&WPP_168698bb283a3d8e80316ca427f060da_Traceguids,
          v42,
          v43,
          v44,
          v45,
          v46,
          v47);
        v5 = v52;
      }
      goto LABEL_52;
    }
    v25 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    v26 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v25 && *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_62;
    }
    v27 = W32GetUserSessionState(WPP_GLOBAL_Control);
    v41 = 27;
  }
  else
  {
    v25 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    v26 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v25 && *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_62;
    }
    v27 = W32GetUserSessionState(WPP_GLOBAL_Control);
    v41 = 26;
  }
  WPP_RECORDER_AND_TRACE_SF_(
    WPP_GLOBAL_Control->Logger,
    v25,
    v26,
    *(void **)(v27 + 56744),
    3u,
    1u,
    v41,
    (GUID *)&WPP_168698bb283a3d8e80316ca427f060da_Traceguids);
LABEL_62:
  DWM_ARRANGEMENT_DATA::SetShrinkWidth((DWM_ARRANGEMENT_DATA *)(v5 + 400), 0, (const struct MOVESIZEDATA *)v5);
  DWM_ARRANGEMENT_DATA::SendShrinkWidthToDwm(
    (DWM_ARRANGEMENT_DATA *)(v5 + 400),
    (const struct MOVESIZEDATA *)v5,
    v37,
    v38);
  DWM_ARRANGEMENT_DATA::SetPreviewInsertAfter(
    (DWM_ARRANGEMENT_DATA *)(v5 + 400),
    0LL,
    (const struct MOVESIZEDATA *)v5,
    v39);
  return 0;
}
