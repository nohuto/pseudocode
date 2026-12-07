/*
 * XREFs of _anonymous_namespace_::SetMonitorDockThresholds
 * Callers:
 *     ?ArrangementParameterInfo@WindowArrangementSPI@@YA?AW4ParamInfoResult@1@IKPEAX_N1@Z
 * Callees:
 *     _guard_dispatch_icall
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_DD
 *     WPP_RECORDER_AND_TRACE_SF_dD
 */

__int64 __fastcall anonymous_namespace_::SetMonitorDockThresholds(
        unsigned int a1,
        __int64 a2,
        unsigned __int8 (__fastcall *a3)(WPP_TRACE_CONTROL_BLOCK *, _QWORD))
{
  __int64 v3; // r14
  unsigned int v5; // edi
  WPP_TRACE_CONTROL_BLOCK *v6; // rcx
  char v7; // bl
  char v8; // si
  __int64 UserSessionState; // rax
  char *v10; // rsi
  unsigned int v11; // ebp
  char *i; // rbx
  int v13; // r15d
  __int64 v14; // rbx
  char v15; // bl
  char v16; // di
  char v18; // bl
  char v19; // di
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // [rsp+20h] [rbp-58h]

  v3 = (int)a2;
  v5 = a1;
  if ( (a1 & 0xFFFFFF00) == 0 )
  {
    return 0LL;
  }
  v6 = WPP_GLOBAL_Control;
  v7 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v8 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
    WPP_RECORDER_AND_TRACE_SF_dD(
      WPP_GLOBAL_Control->Logger,
      v7,
      v8,
      *(void **)(UserSessionState + 56744),
      v22,
      1u,
      0xAu,
      &WPP_abc3cda3f32e3683894723a6c4c746c2_Traceguids);
  }
  v10 = (char *)&unk_1403736C8;
  v11 = v5;
  for ( i = (char *)&unk_1403736C8; i != "yes"; i += 4 )
  {
    v13 = *(_DWORD *)i;
    LOBYTE(v6) = v11;
    if ( !a3(v6, *(unsigned int *)i) )
    {
      v18 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
         && WPP_GLOBAL_Control->Level >= 3u;
      v19 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v18 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v21 = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
        WPP_RECORDER_AND_TRACE_SF_DD(
          WPP_GLOBAL_Control->Logger,
          v18,
          v19,
          *(void **)(v21 + 56744),
          3u,
          1u,
          0xBu,
          &WPP_abc3cda3f32e3683894723a6c4c746c2_Traceguids,
          v3,
          v13);
      }
      return 2LL;
    }
    v11 >>= 8;
  }
  do
  {
    v14 = *(int *)v10;
    v10 += 4;
    *(_BYTE *)(*(_QWORD *)(W32GetUserSessionState(v6, a2) + 50960) + v14 + 4 * v3) = v5;
    v5 >>= 8;
  }
  while ( v10 != "yes" );
  v15 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v16 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v15 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v20 = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v15,
      v16,
      *(void **)(v20 + 56744),
      4u,
      1u,
      0xCu,
      &WPP_abc3cda3f32e3683894723a6c4c746c2_Traceguids);
  }
  return 1LL;
}
