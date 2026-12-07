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
  __int64 v5; // rdx
  __int64 v6; // rcx
  AdvancedWindowPos *v7; // rsi
  __int64 v8; // r8
  AdvancedWindowPos *v9; // r8
  __int64 v10; // rdx
  char v11; // r9
  char v12; // cl
  bool v13; // r10
  char v14; // al
  char v15; // bp
  char v16; // r14
  __int64 v17; // rbx
  __int64 v18; // rdi
  __int64 UserSessionState; // rax

  if ( *(_QWORD *)(W32GetUserSessionState(this, a2) + 20064) )
  {
    v7 = *(AdvancedWindowPos **)(*(_QWORD *)(W32GetUserSessionState(v6, v5) + 20064) + 144LL);
  }
  else
  {
    v7 = 0LL;
  }
  if ( *((_QWORD *)this + 2) == *(_QWORD *)(W32GetUserSessionState(v6, v5) + 20080) )
  {
    return a2;
  }
  if ( !v7 )
  {
    return a2;
  }
  if ( this == v7 )
  {
    return a2;
  }
  v8 = *((_QWORD *)this + 13);
  if ( *((_QWORD *)v7 + 13) != v8 )
  {
    return a2;
  }
  v9 = *(AdvancedWindowPos **)(v8 + 112);
  LOBYTE(v10) = 0;
  v11 = 0;
  v12 = 0;
  v13 = 0;
  v14 = 0;
  if ( !v9 )
  {
    return a2;
  }
  v15 = 1;
  do
  {
    v10 = (unsigned __int8)v10;
    if ( v9 == v7 )
    {
      v10 = 1LL;
    }
    if ( v9 == a2 )
    {
      v11 = 1;
      v13 = (_BYTE)v10 == 0;
    }
    if ( v9 == this )
    {
      v12 = 1;
      if ( !(_BYTE)v10 )
      {
        v14 = 1;
        goto LABEL_21;
      }
      v14 = 0;
    }
    else if ( !(_BYTE)v10 )
    {
      goto LABEL_21;
    }
    if ( v11 && v12 )
    {
      goto LABEL_25;
    }
LABEL_21:
    v9 = (AdvancedWindowPos *)*((_QWORD *)v9 + 11);
  }
  while ( v9 );
  if ( !(_BYTE)v10 || !v11 || !v12 )
  {
    return a2;
  }
LABEL_25:
  if ( !v13 || v14 )
  {
    return a2;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v15 = 0;
  }
  v16 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v15 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v17 = *(_QWORD *)v7;
    v18 = *(_QWORD *)a2;
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v10);
    WPP_RECORDER_AND_TRACE_SF_qq(
      WPP_GLOBAL_Control->Logger,
      v15,
      v16,
      *(void **)(UserSessionState + 56744),
      4u,
      4u,
      0xA2u,
      (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids,
      v18,
      v17);
  }
  return v7;
}
