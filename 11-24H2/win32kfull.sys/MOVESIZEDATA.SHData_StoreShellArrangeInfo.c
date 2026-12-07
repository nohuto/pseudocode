/*
 * XREFs of ?SHData_StoreShellArrangeInfo@MOVESIZEDATA@@QEAAXAEBU_WINDOW_ARRANGEMENT_INFO@@@Z
 * Callers:
 *     ?xxxGetArrangeRectFromShell@@YA_NPEAUMOVESIZEDATA@@PEAUtagMONITOR@@W4ShellNotificationWindowKind@@PEAUtagRECT@@@Z
 * Callees:
 *     ?SetPreviewInsertAfter@DWM_ARRANGEMENT_DATA@@QEAAXPEAUHWND__@@PEBUMOVESIZEDATA@@@Z
 *     ?SetShrinkWidth@DWM_ARRANGEMENT_DATA@@QEAAXIPEBUMOVESIZEDATA@@@Z
 *     PtInRect
 *     WPP_RECORDER_AND_TRACE_SF_dddddds
 *     WPP_RECORDER_AND_TRACE_SF_s
 */

void __fastcall MOVESIZEDATA::SHData_StoreShellArrangeInfo(
        MOVESIZEDATA *this,
        const struct _WINDOW_ARRANGEMENT_INFO *a2)
{
  DWM_ARRANGEMENT_DATA *v2; // rbx
  __int64 v5; // r9
  HWND v6; // rdx
  WPP_TRACE_CONTROL_BLOCK **v7; // r9
  bool v8; // zf
  unsigned int *v9; // r8
  int v10; // edx
  char v11; // di
  char v12; // si
  const char *v13; // rbx
  __int64 v14; // rax
  POINT v15; // rdx
  char v16; // r12
  char v17; // r13
  int v18; // edi
  int v19; // ebp
  int v20; // ebx
  int v21; // esi
  __int64 UserSessionState; // rax
  const char *v23; // r10
  BOOL v24; // [rsp+B0h] [rbp+8h]

  v2 = (MOVESIZEDATA *)((char *)this + 400);
  *((_DWORD *)this + 94) = *((_DWORD *)a2 + 18);
  DWM_ARRANGEMENT_DATA::SetShrinkWidth((MOVESIZEDATA *)((char *)this + 400), *((_DWORD *)a2 + 14), this);
  v6 = (HWND)*((_QWORD *)a2 + 8);
  if ( v6 )
  {
    DWM_ARRANGEMENT_DATA::SetPreviewInsertAfter(v2, v6, this, v5);
  }
  v7 = &WPP_GLOBAL_Control;
  v8 = (*((_BYTE *)a2 + 36) & 1) == 0;
  v9 = &WPP_RECORDER_INITIALIZED;
  *((_BYTE *)this + 372) = *((_BYTE *)a2 + 36) & 1;
  if ( !v8 )
  {
    v15 = *(POINT *)((char *)this + 260);
    *(_OWORD *)((char *)this + 356) = *(_OWORD *)((char *)a2 + 40);
    v24 = PtInRect((const RECT *)((char *)this + 356), v15);
    *((_BYTE *)this + 373) = v24;
    v16 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)v7
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v17 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)v9;
    if ( v16 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != v9 )
    {
      v18 = *((_DWORD *)this + 92);
      v19 = *((_DWORD *)this + 90);
      v20 = *((_DWORD *)this + 91);
      v21 = *((_DWORD *)this + 89);
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
      v23 = "inside";
      if ( !v24 )
      {
        v23 = "outside";
      }
      WPP_RECORDER_AND_TRACE_SF_dddddds(
        WPP_GLOBAL_Control->Logger,
        v16,
        v17,
        *(void **)(UserSessionState + 56744),
        4u,
        1u,
        0xBu,
        (GUID *)&WPP_da4b95f5f768306505a602976653c6e0_Traceguids,
        v21,
        v19,
        v20,
        v18,
        v20 - v21,
        v18 - v19,
        v23);
      v9 = &WPP_RECORDER_INITIALIZED;
      v7 = &WPP_GLOBAL_Control;
    }
  }
  v10 = *((_DWORD *)a2 + 4);
  *((_DWORD *)this + 88) = v10;
  v11 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)v7
     && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v12 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)v9;
  if ( v11 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != v9 )
  {
    if ( v10 )
    {
      v13 = "Arrange";
      if ( v10 != 1 )
      {
        v13 = "Cancel";
      }
    }
    else
    {
      v13 = "Default";
    }
    v14 = W32GetUserSessionState(WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_s(
      WPP_GLOBAL_Control->Logger,
      v11,
      v12,
      *(void **)(v14 + 56744),
      4u,
      1u,
      0xCu,
      (GUID *)&WPP_da4b95f5f768306505a602976653c6e0_Traceguids,
      v13);
  }
  *((_BYTE *)this + 392) = 1;
}
