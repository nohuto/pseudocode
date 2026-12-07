/*
 * XREFs of rimAbShouldButtonContactBeSuppressed
 * Callers:
 *     rimAbSuppressLowerRankActivityForFrame
 *     rimAbSuppressLowerRankActivityInFrame
 * Callees:
 *     RIMCmIsButtonContactActiveAndNotSuppressed
 *     RIMGetPointerInputType
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_dd
 */

__int64 __fastcall rimAbShouldButtonContactBeSuppressed(__int64 a1, __int64 a2, int a3)
{
  unsigned int v6; // edi
  unsigned int v8; // ebx
  int IsButtonContactActiveAndNotSuppressed; // eax
  __int64 v10; // r8
  __int64 v11; // rdx
  _QWORD **v12; // r14
  _QWORD *i; // rsi
  int v14; // ebx
  __int64 v15; // rdx
  __int64 v16; // r8
  char v17; // bl
  char v18; // bp
  __int64 UserSessionState; // rax
  __int64 v20; // rbx
  int v21; // r15d
  char v22; // bp
  char v23; // r14
  int v24; // ebx
  __int64 v25; // rax

  v6 = 0;
  if ( (unsigned int)RIMCmIsButtonContactActiveAndNotSuppressed(a2) )
  {
    v8 = *(_DWORD *)(a2 + 1028);
    IsButtonContactActiveAndNotSuppressed = RIMCmIsButtonContactActiveAndNotSuppressed(a2);
    v11 = v8 - 1;
    if ( !IsButtonContactActiveAndNotSuppressed )
    {
      v11 = v8;
    }
    if ( !(_DWORD)v11 )
    {
      if ( a3 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v17 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v17 = 0;
        }
        v18 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v17 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v11, v10);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v17,
            v18,
            *(void **)(UserSessionState + 20520),
            4u,
            1u,
            0xEu,
            (GUID *)&WPP_d0136f6132203aac44a878359d3f87a2_Traceguids);
        }
        return 1;
      }
      else if ( (*(_DWORD *)(a2 + 368) & 8) == 0 || (unsigned int)RIMGetPointerInputType(a2, v11, v10) != 5 )
      {
        v12 = (_QWORD **)(a1 + 448);
        for ( i = *v12; i != v12; i = (_QWORD *)*i )
        {
          v14 = RIMGetPointerInputType(*(i - 1), v11, v10);
          if ( v14 != (unsigned int)RIMGetPointerInputType(a2, v15, v16) )
          {
            v20 = *(i - 1);
            v21 = *(_DWORD *)(v20 + 1028);
            if ( v21 )
            {
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
                || (v22 = 1, WPP_GLOBAL_Control->Level < 4u) )
              {
                v22 = 0;
              }
              v23 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
              if ( v22 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                v24 = *(_DWORD *)(v20 + 24);
                v25 = W32GetUserSessionState(WPP_GLOBAL_Control, v11, v10);
                WPP_RECORDER_AND_TRACE_SF_dd(
                  WPP_GLOBAL_Control->Logger,
                  v22,
                  v23,
                  *(void **)(v25 + 20520),
                  4u,
                  1u,
                  0xFu,
                  (GUID *)&WPP_d0136f6132203aac44a878359d3f87a2_Traceguids,
                  v24,
                  v21);
              }
              return 1;
            }
          }
        }
      }
    }
  }
  return v6;
}
