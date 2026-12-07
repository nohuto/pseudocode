/*
 * XREFs of _anonymous_namespace_::GetWindowVisualizationSetting
 * Callers:
 *     _anonymous_namespace_::ContactVisualizationWorker
 * Callees:
 *     _GetProp
 *     _IsTopLevelWindow
 *     FeedbackGetWindowSetting
 */

__int64 __fastcall anonymous_namespace_::GetWindowVisualizationSetting(__int64 a1, int a2, int a3, int a4, _DWORD *a5)
{
  _DWORD *v5; // rdi
  __int64 v6; // r14
  BOOL v7; // ebp
  int v8; // eax
  unsigned int PointerVisualization; // ebx
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rax
  int *v16; // r9
  __int64 v17; // r8
  __int64 v18; // rsi
  __int64 UserSessionState; // rax
  unsigned int Prop; // eax
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // [rsp+20h] [rbp-28h]
  int v24; // [rsp+50h] [rbp+8h] BYREF
  unsigned int v25; // [rsp+58h] [rbp+10h] BYREF

  v25 = 0;
  v5 = a5;
  v6 = a1;
  v7 = a2 == 0;
  v24 = 0;
  *a5 = 0;
  v8 = *(_DWORD *)(a1 + 12);
  if ( (v8 & 0x10000) != 0 )
  {
    if ( a3 || a4 )
    {
      PointerVisualization = 1;
      v24 = 1;
    }
    else
    {
      PointerVisualization = a2 == 0;
      if ( !a2 && *(_DWORD *)a1 == 2 )
      {
        a1 = *(_QWORD *)(a1 + 24);
        if ( a1 )
        {
          v18 = ValidateHwnd(a1);
          if ( v18 )
          {
            while ( 1 )
            {
              if ( !v18 )
              {
                PointerVisualization = v7;
                goto LABEL_19;
              }
              UserSessionState = W32GetUserSessionState(a1);
              Prop = GetProp(v18, *(unsigned __int16 *)(UserSessionState + 42550), 1u);
              if ( (Prop & 0x20000) != 0 )
              {
                break;
              }
              if ( IsTopLevelWindow(v18) )
              {
                v18 = 0LL;
              }
              else
              {
                v18 = *(_QWORD *)(v18 + 104);
              }
            }
            PointerVisualization = (Prop >> 1) & 1;
            v25 = PointerVisualization;
          }
        }
      }
LABEL_19:
      if ( !PointerVisualization )
      {
        goto LABEL_20;
      }
    }
    if ( (unsigned int)(*(_DWORD *)v6 - 2) <= 1 )
    {
      a1 = *(_QWORD *)(v6 + 24);
      if ( a1 )
      {
        v21 = ValidateHwnd(a1);
        if ( v21 )
        {
          if ( (unsigned int)FeedbackGetWindowSetting(v21, 0xDu, 1, &v25) && v25 )
          {
            PointerVisualization = 0;
            v24 = 0;
          }
        }
      }
    }
LABEL_20:
    v15 = W32GetUserSessionState(a1);
    LODWORD(v23) = 0;
    v16 = &v24;
    v17 = PointerVisualization;
    goto LABEL_7;
  }
  if ( (v8 & 0x40000) != 0 )
  {
    v13 = W32GetUserSessionState(a1);
    PointerVisualization = CTouchProcessor::GetPointerVisualization(
                             *(_QWORD *)(v13 + 3256),
                             *(unsigned __int16 *)(v6 + 4),
                             (__int64)v5);
    v15 = W32GetUserSessionState(v14);
    LODWORD(v23) = 0;
    v16 = 0LL;
    v17 = 1LL;
LABEL_7:
    CTouchProcessor::SetPointerVisualization(
      *(_QWORD *)(v15 + 3256),
      *(unsigned __int16 *)(v6 + 4),
      v17,
      (__int64)v16,
      v23);
    return PointerVisualization;
  }
  PointerVisualization = a2 == 0;
  if ( (v8 & 4) != 0 )
  {
    v10 = W32GetUserSessionState(a1);
    PointerVisualization = CTouchProcessor::GetPointerVisualization(
                             *(_QWORD *)(v10 + 3256),
                             *(unsigned __int16 *)(v6 + 4),
                             (__int64)v5);
    if ( *v5 )
    {
      v22 = W32GetUserSessionState(v11);
      LODWORD(v23) = 0;
      CTouchProcessor::SetPointerVisualization(
        *(_QWORD *)(v22 + 3256),
        *(unsigned __int16 *)(v6 + 4),
        PointerVisualization,
        0LL,
        v23);
      if ( PointerVisualization )
      {
        *v5 = 0;
      }
    }
  }
  return PointerVisualization;
}
