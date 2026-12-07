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
  int v7; // kr00_4
  int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // r8
  int v11; // ecx
  unsigned int WindowDpiLastNotify; // eax
  __int64 v13; // rax
  int DpiDependentMetric; // eax
  const struct tagWND *v15; // r10
  int v16; // ebx
  __int64 v17; // rdx
  int v18; // ecx
  unsigned int v19; // eax
  __int64 v20; // rax
  char v21; // bp
  char v22; // r13
  __int64 v23; // rax
  char v24; // bp
  char v25; // r13
  __int64 UserSessionState; // rax
  char v27; // bp
  char v28; // r13
  __int64 v29; // rax
  char v30; // r15
  char v31; // r12
  int v32; // edi
  int v33; // ebp
  int v34; // ebx
  int v35; // esi
  __int64 v36; // rax

  v5 = a3[2] - *a3;
  result = *(_DWORD *)(a1 + 176);
  if ( result == 3 && (a4 & 8) != 0 || result == 6 && (a4 & 2) != 0 )
  {
    v7 = *(_DWORD *)(a2 + 12) - *(_DWORD *)(a2 + 4);
    a2 = (unsigned int)(v7 >> 31);
    result = v7 / 2;
    LODWORD(a2) = v7 % 2;
    v8 = v7 / 2;
    if ( v7 / 2 >= *(_DWORD *)(a1 + 108) )
    {
      v24 = 0;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
      {
        result = WPP_GLOBAL_Control->Flags[0];
        if ( (result & 1) != 0 && WPP_GLOBAL_Control->Level >= 4u )
        {
          v24 = 1;
        }
      }
      v25 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v24 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
        result = WPP_RECORDER_AND_TRACE_SF_(
                   WPP_GLOBAL_Control->Logger,
                   v24,
                   v25,
                   *(void **)(UserSessionState + 56744),
                   4u,
                   1u,
                   0x24u,
                   (GUID *)&WPP_8be62ee07c0838faec919c8388054f26_Traceguids);
      }
    }
    else
    {
      v9 = *(_QWORD *)(a1 + 16);
      v10 = *(_QWORD *)(v9 + 40);
      v11 = *(_DWORD *)(v10 + 288) & 0xF;
      if ( v11 == 3 )
      {
        WindowDpiLastNotify = (*(_DWORD *)(v10 + 288) >> 8) & 0x1FF;
      }
      else if ( _bittest((const signed __int32 *)(v10 + 232), 0xAu) )
      {
        WindowDpiLastNotify = GetWindowDpiLastNotify(v9);
      }
      else if ( !v11
             && (v13 = *(_QWORD *)(*(_QWORD *)(v9 + 16) + 496LL)) != 0
             && (*(_DWORD *)(**(_QWORD **)(v13 + 8) + 64LL) & 1) != 0 )
      {
        WindowDpiLastNotify = 96;
      }
      else
      {
        WindowDpiLastNotify = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v9 + 16) + 464LL) + 272LL);
      }
      DpiDependentMetric = GetDpiDependentMetric(22, WindowDpiLastNotify);
      v15 = *(const struct tagWND **)(a1 + 16);
      v16 = DpiDependentMetric;
      v17 = *((_QWORD *)v15 + 5);
      v18 = *(_DWORD *)(v17 + 288) & 0xF;
      if ( v18 == 3 )
      {
        v19 = (*(_DWORD *)(v17 + 288) >> 8) & 0x1FF;
      }
      else if ( _bittest((const signed __int32 *)(v17 + 232), 0xAu) )
      {
        v19 = GetWindowDpiLastNotify(*(_QWORD *)(a1 + 16));
      }
      else if ( !v18
             && (v20 = *(_QWORD *)(*((_QWORD *)v15 + 2) + 496LL)) != 0
             && (*(_DWORD *)(**(_QWORD **)(v20 + 8) + 64LL) & 1) != 0 )
      {
        v19 = 96;
      }
      else
      {
        v17 = *(_QWORD *)(*((_QWORD *)v15 + 2) + 464LL);
        v19 = *(unsigned __int16 *)(v17 + 272);
      }
      result = GetWindowBordersWithDpiAwareness(v15, v17, 1, v19);
      v8 = *(_DWORD *)(a1 + 108) + result + v16;
      v21 = 0;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
      {
        result = WPP_GLOBAL_Control->Flags[0];
        if ( (result & 1) != 0 && WPP_GLOBAL_Control->Level >= 4u )
        {
          v21 = 1;
        }
      }
      v22 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v21 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v23 = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
        result = WPP_RECORDER_AND_TRACE_SF_(
                   WPP_GLOBAL_Control->Logger,
                   v21,
                   v22,
                   *(void **)(v23 + 56744),
                   4u,
                   1u,
                   0x23u,
                   (GUID *)&WPP_8be62ee07c0838faec919c8388054f26_Traceguids);
      }
    }
  }
  else
  {
    v8 = a3[3] - a3[1];
    v27 = 0;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
    {
      result = WPP_GLOBAL_Control->Flags[0];
      if ( (result & 1) != 0 && WPP_GLOBAL_Control->Level >= 4u )
      {
        v27 = 1;
      }
    }
    v28 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v27 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v29 = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
      result = WPP_RECORDER_AND_TRACE_SF_(
                 WPP_GLOBAL_Control->Logger,
                 v27,
                 v28,
                 *(void **)(v29 + 56744),
                 4u,
                 1u,
                 0x25u,
                 (GUID *)&WPP_8be62ee07c0838faec919c8388054f26_Traceguids);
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
      *(_DWORD *)(a1 + 52) = v8 + *(_DWORD *)(a1 + 44);
      break;
    case 4:
      *(_DWORD *)(a1 + 52) = v8 + *(_DWORD *)(a1 + 44);
      goto LABEL_59;
    case 5:
      *(_DWORD *)(a1 + 52) = v8 + *(_DWORD *)(a1 + 44);
      goto LABEL_57;
    case 6:
      result = *(_DWORD *)(a1 + 52) - v8;
      *(_DWORD *)(a1 + 44) = result;
      break;
    case 7:
      result = *(_DWORD *)(a1 + 52) - v8;
      *(_DWORD *)(a1 + 44) = result;
LABEL_59:
      *(_DWORD *)(a1 + 48) = v5 + *(_DWORD *)(a1 + 40);
      break;
    case 8:
      *(_DWORD *)(a1 + 44) = *(_DWORD *)(a1 + 52) - v8;
      goto LABEL_57;
  }
  v30 = 0;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
  {
    result = WPP_GLOBAL_Control->Flags[0];
    if ( (result & 1) != 0 && WPP_GLOBAL_Control->Level >= 4u )
    {
      v30 = 1;
    }
  }
  v31 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v30 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v32 = *(_DWORD *)(a1 + 52);
    v33 = *(_DWORD *)(a1 + 44);
    v34 = *(_DWORD *)(a1 + 48);
    v35 = *(_DWORD *)(a1 + 40);
    v36 = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
    return WPP_RECORDER_AND_TRACE_SF_dddddd(
             WPP_GLOBAL_Control->Logger,
             v30,
             v31,
             *(void **)(v36 + 56744),
             4u,
             1u,
             0x26u,
             (GUID *)&WPP_8be62ee07c0838faec919c8388054f26_Traceguids,
             v35,
             v33,
             v34,
             v32,
             v34 - v35,
             v32 - v33);
  }
  return result;
}
