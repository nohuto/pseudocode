/*
 * XREFs of _anonymous_namespace_::GetWindowVisualizationSetting
 * Callers:
 *     _anonymous_namespace_::ContactVisualizationWorker
 * Callees:
 *     _GetProp
 *     _IsTopLevelWindow
 *     FeedbackGetWindowSetting
 */

__int64 __fastcall anonymous_namespace_::GetWindowVisualizationSetting(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4,
        _DWORD *a5)
{
  _DWORD *v5; // rdi
  __int64 v6; // r14
  BOOL v7; // ebp
  int v8; // eax
  unsigned int PointerVisualization; // ebx
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rax
  int *v18; // r9
  __int64 v19; // r8
  __int64 v20; // rsi
  __int64 UserSessionState; // rax
  unsigned int Prop; // eax
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // [rsp+20h] [rbp-28h]
  int v26; // [rsp+50h] [rbp+8h] BYREF
  unsigned int v27; // [rsp+58h] [rbp+10h] BYREF

  v27 = 0;
  v5 = a5;
  v6 = a1;
  v7 = a2 == 0;
  v26 = 0;
  *a5 = 0;
  v8 = *(_DWORD *)(a1 + 12);
  if ( (v8 & 0x10000) != 0 )
  {
    if ( a3 || a4 )
    {
      PointerVisualization = 1;
      v26 = 1;
    }
    else
    {
      PointerVisualization = a2 == 0;
      if ( !(_DWORD)a2 && *(_DWORD *)a1 == 2 )
      {
        a1 = *(_QWORD *)(a1 + 24);
        if ( a1 )
        {
          v20 = ValidateHwnd(a1);
          if ( v20 )
          {
            while ( 1 )
            {
              if ( !v20 )
              {
                PointerVisualization = v7;
                goto LABEL_19;
              }
              UserSessionState = W32GetUserSessionState(a1, a2);
              Prop = GetProp(v20, *(unsigned __int16 *)(UserSessionState + 42550), 1u);
              if ( (Prop & 0x20000) != 0 )
              {
                break;
              }
              if ( IsTopLevelWindow(v20) )
              {
                v20 = 0LL;
              }
              else
              {
                v20 = *(_QWORD *)(v20 + 104);
              }
            }
            PointerVisualization = (Prop >> 1) & 1;
            v27 = PointerVisualization;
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
        v23 = ValidateHwnd(a1);
        if ( v23 )
        {
          if ( (unsigned int)FeedbackGetWindowSetting(v23, 13LL, 1, &v27) && v27 )
          {
            PointerVisualization = 0;
            v26 = 0;
          }
        }
      }
    }
LABEL_20:
    v17 = W32GetUserSessionState(a1, a2);
    LODWORD(v25) = 0;
    v18 = &v26;
    v19 = PointerVisualization;
    goto LABEL_7;
  }
  if ( (v8 & 0x40000) != 0 )
  {
    v14 = W32GetUserSessionState(a1, a2);
    PointerVisualization = CTouchProcessor::GetPointerVisualization(
                             *(_QWORD *)(v14 + 3256),
                             *(unsigned __int16 *)(v6 + 4),
                             (__int64)v5);
    v17 = W32GetUserSessionState(v16, v15);
    LODWORD(v25) = 0;
    v18 = 0LL;
    v19 = 1LL;
LABEL_7:
    CTouchProcessor::SetPointerVisualization(
      *(_QWORD *)(v17 + 3256),
      *(unsigned __int16 *)(v6 + 4),
      v19,
      (__int64)v18,
      v25);
    return PointerVisualization;
  }
  PointerVisualization = a2 == 0;
  if ( (v8 & 4) != 0 )
  {
    v10 = W32GetUserSessionState(a1, a2);
    PointerVisualization = CTouchProcessor::GetPointerVisualization(
                             *(_QWORD *)(v10 + 3256),
                             *(unsigned __int16 *)(v6 + 4),
                             (__int64)v5);
    if ( *v5 )
    {
      v24 = W32GetUserSessionState(v12, v11);
      LODWORD(v25) = 0;
      CTouchProcessor::SetPointerVisualization(
        *(_QWORD *)(v24 + 3256),
        *(unsigned __int16 *)(v6 + 4),
        PointerVisualization,
        0LL,
        v25);
      if ( PointerVisualization )
      {
        *v5 = 0;
      }
    }
  }
  return PointerVisualization;
}
