/*
 * XREFs of ?HandleNoTargetToDockTargetSizing@@YAXPEAUMOVESIZEDATA@@PEAUtagMONITOR@@1W4THRESHOLD_MARGIN_DIRECTION@@PEAK@Z
 * Callers:
 *     ?SnapSizeRect@@YAXPEAUMOVESIZEDATA@@PEAUCHECKPOINT@@PEAUtagMONITOR@@PEAK@Z
 * Callees:
 *     ?MakeArrangedStateObservable@@YAXPEBUMOVESIZEDATA@@@Z
 *     ?SetDragInToDragOutThreshold@@YAXPEAUMOVESIZEDATA@@@Z
 *     ?VerticalSizeRectFromHitTarget@@YAHPEAUMOVESIZEDATA@@PEAUtagMONITOR@@W4THRESHOLD_MARGIN_DIRECTION@@1HH@Z
 *     Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall HandleNoTargetToDockTargetSizing(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  int v5; // edi
  int v6; // esi
  char v9; // si
  char v10; // r14
  void *v11; // r9
  char v12; // si
  char v13; // r14
  void *v14; // r9
  int v15; // eax
  __int128 v16; // xmm6

  v5 = 0;
  v6 = a4;
  if ( (_DWORD)a4 == 3 )
  {
    if ( (unsigned int)(*(_DWORD *)(a1 + 176) - 3) <= 2 )
    {
      v9 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
        && WPP_GLOBAL_Control->Level >= 4u;
      v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v11 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, a2) + 56744);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v9,
          v10,
          v11,
          4u,
          1u,
          0x29u,
          (GUID *)&WPP_8be62ee07c0838faec919c8388054f26_Traceguids);
      }
      goto LABEL_35;
    }
  }
  else if ( !(_DWORD)a4 && (unsigned int)(*(_DWORD *)(a1 + 176) - 6) <= 2 )
  {
    v12 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v13 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v12 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v14 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, a2) + 56744);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v12,
        v13,
        v14,
        4u,
        1u,
        0x2Au,
        (GUID *)&WPP_8be62ee07c0838faec919c8388054f26_Traceguids);
    }
    goto LABEL_35;
  }
  v15 = *(_DWORD *)(a1 + 200);
  v16 = *(_OWORD *)(a1 + 40);
  if ( (v15 & 0x80000) == 0 )
  {
    v5 = 1;
    *(_DWORD *)(a1 + 200) = v15 | 0x80000;
  }
  if ( !(unsigned int)VerticalSizeRectFromHitTarget(a1, a2, a4, a4, *(_DWORD *)(a1 + 252)) )
  {
    *(_DWORD *)(a1 + 200) &= ~0x80000u;
    *(_DWORD *)(a1 + 248) = v6;
    *(_OWORD *)(a1 + 40) = v16;
LABEL_35:
    *(_QWORD *)(a1 + 240) = a2;
    return;
  }
  if ( v5 && a5 )
  {
    *a5 |= 2u;
  }
  if ( !v6 || v6 == 3 )
  {
    *(_DWORD *)(a1 + 200) |= 0x10000000u;
    if ( !(unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline() )
    {
      MakeArrangedStateObservable((const struct MOVESIZEDATA *)a1);
    }
    SetDragInToDragOutThreshold((struct MOVESIZEDATA *)a1);
    *(_DWORD *)(a1 + 248) = v6;
    if ( (*(_DWORD *)(a1 + 200) & 0x80000) == 0 )
    {
      *(_QWORD *)(a1 + 216) = a2;
    }
    goto LABEL_35;
  }
}
