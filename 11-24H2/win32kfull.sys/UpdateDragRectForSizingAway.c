/*
 * XREFs of ?UpdateDragRectForSizingAway@@YAXPEAUMOVESIZEDATA@@AEBUtagRECT@@1W4FrameBoundsOverlapInfo@@@Z
 * Callers:
 *     ?HandleSizingAwayFromDockTarget@@YAXPEAUMOVESIZEDATA@@PEBUCHECKPOINT@@PEAK@Z
 * Callees:
 *     ?GetWindowBordersWithDpiAwareness@@YAHPEBUtagWND@@_N1I@Z
 *     GetDpiDependentMetric
 *     GetWindowDpiLastNotify
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_dddddd
 */

int __fastcall UpdateDragRectForSizingAway(__int64 a1, __int64 a2, _DWORD *a3, char a4)
{
  int v5; // r15d
  int result; // eax
  int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // r8
  int v10; // ecx
  int WindowDpiLastNotify; // eax
  __int64 v12; // rax
  int DpiDependentMetric; // eax
  const struct tagWND *v14; // r10
  int v15; // ebx
  __int64 v16; // rdx
  int v17; // ecx
  unsigned int v18; // eax
  __int64 v19; // rax
  char v20; // bp
  char v21; // r13
  __int64 v22; // rax
  char v23; // bp
  char v24; // r13
  __int64 UserSessionState; // rax
  char v26; // bp
  char v27; // r13
  __int64 v28; // rax
  char v29; // r15
  char v30; // r12
  int v31; // edi
  int v32; // ebp
  int v33; // ebx
  int v34; // esi
  __int64 v35; // rax

  v5 = a3[2] - *a3;
  result = *(_DWORD *)(a1 + 176);
  if ( result == 3 && (a4 & 8) != 0 || result == 6 && (a4 & 2) != 0 )
  {
    result = (*(_DWORD *)(a2 + 12) - *(_DWORD *)(a2 + 4)) / 2;
    v7 = result;
    if ( result >= *(_DWORD *)(a1 + 108) )
    {
      v23 = 0;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
      {
        result = WPP_GLOBAL_Control->Flags[0];
        if ( (result & 1) != 0 && WPP_GLOBAL_Control->Level >= 4u )
        {
          v23 = 1;
        }
      }
      v24 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v23 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
        result = WPP_RECORDER_AND_TRACE_SF_(
                   WPP_GLOBAL_Control->Logger,
                   v23,
                   v24,
                   *(void **)(UserSessionState + 56744),
                   4u,
                   1u,
                   0x24u,
                   (GUID *)&WPP_168698bb283a3d8e80316ca427f060da_Traceguids);
      }
    }
    else
    {
      v8 = *(_QWORD *)(a1 + 16);
      v9 = *(_QWORD *)(v8 + 40);
      v10 = *(_DWORD *)(v9 + 288) & 0xF;
      if ( v10 == 3 )
      {
        WindowDpiLastNotify = (*(_DWORD *)(v9 + 288) >> 8) & 0x1FF;
      }
      else if ( _bittest((const signed __int32 *)(v9 + 232), 0xAu) )
      {
        WindowDpiLastNotify = GetWindowDpiLastNotify(v8);
      }
      else if ( !v10
             && (v12 = *(_QWORD *)(*(_QWORD *)(v8 + 16) + 496LL)) != 0
             && (*(_DWORD *)(**(_QWORD **)(v12 + 8) + 64LL) & 1) != 0 )
      {
        WindowDpiLastNotify = 96;
      }
      else
      {
        WindowDpiLastNotify = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v8 + 16) + 464LL) + 272LL);
      }
      DpiDependentMetric = GetDpiDependentMetric(22, WindowDpiLastNotify);
      v14 = *(const struct tagWND **)(a1 + 16);
      v15 = DpiDependentMetric;
      v16 = *((_QWORD *)v14 + 5);
      v17 = *(_DWORD *)(v16 + 288) & 0xF;
      if ( v17 == 3 )
      {
        v18 = (*(_DWORD *)(v16 + 288) >> 8) & 0x1FF;
      }
      else if ( _bittest((const signed __int32 *)(v16 + 232), 0xAu) )
      {
        v18 = GetWindowDpiLastNotify(*(_QWORD *)(a1 + 16));
      }
      else if ( !v17
             && (v19 = *(_QWORD *)(*((_QWORD *)v14 + 2) + 496LL)) != 0
             && (*(_DWORD *)(**(_QWORD **)(v19 + 8) + 64LL) & 1) != 0 )
      {
        v18 = 96;
      }
      else
      {
        v16 = *(_QWORD *)(*((_QWORD *)v14 + 2) + 464LL);
        v18 = *(unsigned __int16 *)(v16 + 272);
      }
      result = GetWindowBordersWithDpiAwareness(v14, v16, 1, v18);
      v7 = *(_DWORD *)(a1 + 108) + result + v15;
      v20 = 0;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
      {
        result = WPP_GLOBAL_Control->Flags[0];
        if ( (result & 1) != 0 && WPP_GLOBAL_Control->Level >= 4u )
        {
          v20 = 1;
        }
      }
      v21 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v20 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v22 = W32GetUserSessionState(WPP_GLOBAL_Control);
        result = WPP_RECORDER_AND_TRACE_SF_(
                   WPP_GLOBAL_Control->Logger,
                   v20,
                   v21,
                   *(void **)(v22 + 56744),
                   4u,
                   1u,
                   0x23u,
                   (GUID *)&WPP_168698bb283a3d8e80316ca427f060da_Traceguids);
      }
    }
  }
  else
  {
    v7 = a3[3] - a3[1];
    v26 = 0;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
    {
      result = WPP_GLOBAL_Control->Flags[0];
      if ( (result & 1) != 0 && WPP_GLOBAL_Control->Level >= 4u )
      {
        v26 = 1;
      }
    }
    v27 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v26 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v28 = W32GetUserSessionState(WPP_GLOBAL_Control);
      result = WPP_RECORDER_AND_TRACE_SF_(
                 WPP_GLOBAL_Control->Logger,
                 v26,
                 v27,
                 *(void **)(v28 + 56744),
                 4u,
                 1u,
                 0x25u,
                 (GUID *)&WPP_168698bb283a3d8e80316ca427f060da_Traceguids);
    }
  }
  switch ( *(_DWORD *)(a1 + 176) )
  {
    case 1:
      goto LABEL_59;
    case 2:
LABEL_57:
      result = *(_DWORD *)(a1 + 48) - v5;
      *(_DWORD *)(a1 + 40) = result;
      break;
    case 3:
      *(_DWORD *)(a1 + 52) = v7 + *(_DWORD *)(a1 + 44);
      break;
    case 4:
      *(_DWORD *)(a1 + 52) = v7 + *(_DWORD *)(a1 + 44);
      goto LABEL_59;
    case 5:
      *(_DWORD *)(a1 + 52) = v7 + *(_DWORD *)(a1 + 44);
      goto LABEL_57;
    case 6:
      result = *(_DWORD *)(a1 + 52) - v7;
      *(_DWORD *)(a1 + 44) = result;
      break;
    case 7:
      result = *(_DWORD *)(a1 + 52) - v7;
      *(_DWORD *)(a1 + 44) = result;
LABEL_59:
      *(_DWORD *)(a1 + 48) = v5 + *(_DWORD *)(a1 + 40);
      break;
    case 8:
      *(_DWORD *)(a1 + 44) = *(_DWORD *)(a1 + 52) - v7;
      goto LABEL_57;
  }
  v29 = 0;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
  {
    result = WPP_GLOBAL_Control->Flags[0];
    if ( (result & 1) != 0 && WPP_GLOBAL_Control->Level >= 4u )
    {
      v29 = 1;
    }
  }
  v30 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v29 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v31 = *(_DWORD *)(a1 + 52);
    v32 = *(_DWORD *)(a1 + 44);
    v33 = *(_DWORD *)(a1 + 48);
    v34 = *(_DWORD *)(a1 + 40);
    v35 = W32GetUserSessionState(WPP_GLOBAL_Control);
    return WPP_RECORDER_AND_TRACE_SF_dddddd(
             WPP_GLOBAL_Control->Logger,
             v29,
             v30,
             *(void **)(v35 + 56744),
             4u,
             1u,
             0x26u,
             (GUID *)&WPP_168698bb283a3d8e80316ca427f060da_Traceguids,
             v34,
             v32,
             v33,
             v31,
             v33 - v34,
             v31 - v32);
  }
  return result;
}
