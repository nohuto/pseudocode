/*
 * XREFs of RIMFixUpCompleteFrame
 * Callers:
 *     rimFindOtherQueuedFrames
 *     RIMFixUpCompleteFrames
 *     rimProcessInput
 * Callees:
 *     traceFrame
 *     WPP_RECORDER_AND_TRACE_SF_
 */

int __fastcall RIMFixUpCompleteFrame(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, int a5)
{
  int v5; // r12d
  __int64 v9; // rdx
  int v10; // ebp
  __int64 v11; // r15
  char v12; // si
  char v13; // r14
  __int64 UserSessionState; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rsi
  _QWORD *j; // rbp
  char v20; // bl
  _UNKNOWN **v21; // rax
  char v22; // di
  __int64 v23; // rax
  _QWORD *v24; // rsi
  unsigned int i; // ebp

  v5 = 0;
  v9 = 1LL;
  if ( !a5 && *(_DWORD *)(a1 + 848) == 1 )
  {
    v10 = 1;
    v11 = 1LL;
  }
  else
  {
    v10 = 0;
    v11 = 0LL;
  }
  v12 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v13 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v12 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, 1LL, a3);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v12,
      v13,
      *(void **)(UserSessionState + 20520),
      4u,
      1u,
      0x3Au,
      &WPP_3860bf17919d3cb2acb39c2fdc2a9255_Traceguids);
  }
  if ( v10 )
  {
    ProbeForWrite((volatile void *)a3, *(unsigned int *)a4, 8u);
  }
  if ( *(_QWORD *)(a2 + 328) )
  {
    v5 = 1;
    *(_QWORD *)(a3 + 32) = *(_QWORD *)(a2 + 328);
  }
  v15 = a4[27];
  if ( v15 )
  {
    *(_QWORD *)(a3 + 216) = a3 + v15 - (_QWORD)a4;
  }
  v16 = a4[29];
  if ( v16 )
  {
    *(_QWORD *)(a3 + 232) = a3 + v16 - (_QWORD)a4;
    if ( v5 )
    {
      v24 = *(_QWORD **)(a3 + 232);
      for ( i = 0; i < *(_DWORD *)(a3 + 24); v24 += 29 )
      {
        if ( v11 )
        {
          ProbeForWrite(v24, 0xE8uLL, 8u);
        }
        ++i;
        v24[4] = *(_QWORD *)(a2 + 328);
      }
    }
    traceFrame(a3, v9, a3);
  }
  v17 = a4[28];
  if ( v17 )
  {
    *(_QWORD *)(a3 + 224) = a3 + v17 - (_QWORD)a4;
    v18 = a4[28];
    for ( j = *(_QWORD **)(a3 + 224); v18; v18 = *(_QWORD *)(v18 + 16) )
    {
      if ( *(_QWORD *)(v18 + 8) )
      {
        if ( v11 )
        {
          ProbeForWrite(j, 0x18uLL, 8u);
        }
        j[1] = a3 + *(_QWORD *)(v18 + 8) - (_QWORD)a4;
      }
      if ( *(_QWORD *)(v18 + 16) )
      {
        if ( v11 )
        {
          ProbeForWrite(j, 0x18uLL, 8u);
        }
        j[2] = a3 + *(_QWORD *)(v18 + 16) - (_QWORD)a4;
        j = (_QWORD *)j[2];
      }
    }
  }
  v20 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v21 = &WPP_RECORDER_INITIALIZED;
  v22 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v20 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v23 = W32GetUserSessionState(WPP_GLOBAL_Control, v9, a3);
    LODWORD(v21) = WPP_RECORDER_AND_TRACE_SF_(
                     WPP_GLOBAL_Control->Logger,
                     v20,
                     v22,
                     *(void **)(v23 + 20520),
                     4u,
                     1u,
                     0x3Bu,
                     &WPP_3860bf17919d3cb2acb39c2fdc2a9255_Traceguids);
  }
  return (int)v21;
}
