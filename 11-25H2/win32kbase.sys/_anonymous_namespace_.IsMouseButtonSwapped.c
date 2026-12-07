/*
 * XREFs of _anonymous_namespace_::IsMouseButtonSwapped
 * Callers:
 *     ??0CButtonEvent@CMouseProcessor@@QEAA@W4ButtonNumber@@W4ButtonState@1@W4ButtonStateSpecialization@1@PEBVCMouseEvent@1@@Z
 *     ?ComputeMouseSystemStateForInterceptor@CMouseProcessor@@AEBA?AW4_INTERCEPTOR_MOUSE_SYSTEM_STATE@@AEBVMouseInputDataEx@1@@Z
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_sscc
 */

bool __fastcall anonymous_namespace_::IsMouseButtonSwapped(__int64 a1, __int64 a2)
{
  int v2; // r15d
  int v3; // edi
  __int64 v4; // rcx
  int v5; // esi
  bool v6; // bl
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 UserSessionState; // rax
  __int64 v12; // rdx
  char v13; // cl
  __int64 v14; // rcx
  __int64 v15; // rax
  char v16; // bl
  char v17; // bp
  __int64 v18; // rax
  const char *v19; // rcx
  void *v20; // r9
  const char *v21; // rax
  __int64 v22; // [rsp+20h] [rbp-58h]
  __int64 v23; // [rsp+28h] [rbp-50h]
  __int64 v24; // [rsp+30h] [rbp-48h]
  __int64 v25; // [rsp+38h] [rbp-40h]

  v2 = (unsigned __int8)a2;
  v3 = a1;
  if ( (unsigned int)(a1 - 1) > 1 )
  {
    return 0;
  }
  v4 = *(_QWORD *)(W32GetUserSessionState(a1, a2) + 21056);
  v5 = *(_DWORD *)(v4 + 1988);
  v6 = v5 != 0;
  if ( *(_BYTE *)(W32GetUserSessionState(v4, v7) + 17376) )
  {
    UserSessionState = W32GetUserSessionState(v9, v8);
    v13 = 16;
    if ( v3 != 1 )
    {
      v13 = 4;
    }
    v14 = ((unsigned __int8)v13 & *(_BYTE *)(UserSessionState + 15356)) != 0;
    if ( (v2 ^ 1) == (_DWORD)v14 )
    {
      v15 = W32GetUserSessionState(v14, v12);
      v12 = 16LL;
      v14 = 4LL;
      if ( v3 != 1 )
      {
        v14 = 16LL;
      }
      if ( v2 == (((unsigned __int8)v14 & *(_BYTE *)(v15 + 15356)) != 0) )
      {
        v14 = (__int64)WPP_GLOBAL_Control;
        v16 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
           && WPP_GLOBAL_Control->Level >= 4u;
        v17 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v16 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v18 = W32GetUserSessionState(WPP_GLOBAL_Control, 16LL);
          v19 = "Up";
          v20 = *(void **)(v18 + 56728);
          if ( !(_BYTE)v2 )
          {
            v19 = "Down";
          }
          v21 = "Left";
          if ( v3 != 1 )
          {
            v21 = "Right";
          }
          WPP_RECORDER_AND_TRACE_SF_sscc(WPP_GLOBAL_Control->Logger, v16, v17, v20, v22, v23, v24, v25, v21, v19);
        }
        v6 = v5 == 0;
      }
    }
    *(_BYTE *)(W32GetUserSessionState(v14, v12) + 17376) = 0;
  }
  return v6;
}
