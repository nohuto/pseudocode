/*
 * XREFs of ?ClampExplicitZorderToForeground@AdvancedWindowPos@@YAPEAUtagWND@@PEAU2@0@Z
 * Callers:
 *     ?xxxApplyWindowAction@AdvancedWindowPos@@YA_NPEAUtagWND@@PEAUWindowAction@1@W4ApplyReason@1@@Z
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_qq
 */

struct tagWND *__fastcall AdvancedWindowPos::ClampExplicitZorderToForeground(
        AdvancedWindowPos *this,
        struct tagWND *a2,
        struct tagWND *a3)
{
  __int64 v5; // rcx
  AdvancedWindowPos *v6; // rsi
  __int64 v7; // r8
  AdvancedWindowPos *v8; // r8
  char v9; // dl
  char v10; // r9
  char v11; // cl
  bool v12; // r10
  char v13; // al
  char v14; // bp
  char v15; // r14
  __int64 v16; // rbx
  __int64 v17; // rdi
  __int64 UserSessionState; // rax

  if ( *(_QWORD *)(W32GetUserSessionState(this) + 20064) )
  {
    v6 = *(AdvancedWindowPos **)(*(_QWORD *)(W32GetUserSessionState(v5) + 20064) + 144LL);
  }
  else
  {
    v6 = 0LL;
  }
  if ( *((_QWORD *)this + 2) == *(_QWORD *)(W32GetUserSessionState(v5) + 20080) )
  {
    return a2;
  }
  if ( !v6 )
  {
    return a2;
  }
  if ( this == v6 )
  {
    return a2;
  }
  v7 = *((_QWORD *)this + 13);
  if ( *((_QWORD *)v6 + 13) != v7 )
  {
    return a2;
  }
  v8 = *(AdvancedWindowPos **)(v7 + 112);
  v9 = 0;
  v10 = 0;
  v11 = 0;
  v12 = 0;
  v13 = 0;
  if ( !v8 )
  {
    return a2;
  }
  v14 = 1;
  do
  {
    if ( v8 == v6 )
    {
      v9 = 1;
    }
    if ( v8 == a2 )
    {
      v10 = 1;
      v12 = v9 == 0;
    }
    if ( v8 == this )
    {
      v11 = 1;
      if ( !v9 )
      {
        v13 = 1;
        goto LABEL_21;
      }
      v13 = 0;
    }
    else if ( !v9 )
    {
      goto LABEL_21;
    }
    if ( v10 && v11 )
    {
      goto LABEL_25;
    }
LABEL_21:
    v8 = (AdvancedWindowPos *)*((_QWORD *)v8 + 11);
  }
  while ( v8 );
  if ( !v9 || !v10 || !v11 )
  {
    return a2;
  }
LABEL_25:
  if ( !v12 || v13 )
  {
    return a2;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v14 = 0;
  }
  v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v14 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v16 = *(_QWORD *)v6;
    v17 = *(_QWORD *)a2;
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_qq(
      WPP_GLOBAL_Control->Logger,
      v14,
      v15,
      *(void **)(UserSessionState + 56744),
      4u,
      4u,
      0xA1u,
      (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids,
      v17,
      v16);
  }
  return v6;
}
