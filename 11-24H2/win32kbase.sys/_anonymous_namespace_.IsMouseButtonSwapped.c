/*
 * XREFs of _anonymous_namespace_::IsMouseButtonSwapped
 * Callers:
 *     ??0CButtonEvent@CMouseProcessor@@QEAA@W4ButtonNumber@@W4ButtonState@1@W4ButtonStateSpecialization@1@PEBVCMouseEvent@1@@Z
 *     ?ComputeMouseSystemStateForInterceptor@CMouseProcessor@@AEBA?AW4_INTERCEPTOR_MOUSE_SYSTEM_STATE@@AEBVMouseInputDataEx@1@@Z
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_sscc
 */

bool __fastcall anonymous_namespace_::IsMouseButtonSwapped(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // r15d
  int v4; // edi
  __int64 v5; // rcx
  int v6; // esi
  bool v7; // bl
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 UserSessionState; // rax
  __int64 v15; // rdx
  __int64 v16; // r8
  char v17; // cl
  __int64 v18; // rcx
  __int64 v19; // rax
  char v20; // bl
  char v21; // bp
  __int64 v22; // rax
  const char *v23; // rcx
  void *v24; // r9
  const char *v25; // rax
  __int64 v26; // [rsp+20h] [rbp-58h]
  __int64 v27; // [rsp+28h] [rbp-50h]
  __int64 v28; // [rsp+30h] [rbp-48h]
  __int64 v29; // [rsp+38h] [rbp-40h]

  v3 = (unsigned __int8)a2;
  v4 = a1;
  if ( (unsigned int)(a1 - 1) > 1 )
  {
    return 0;
  }
  v5 = *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 21056);
  v6 = *(_DWORD *)(v5 + 1988);
  v7 = v6 != 0;
  if ( *(_BYTE *)(W32GetUserSessionState(v5, v8, v9) + 17376) )
  {
    UserSessionState = W32GetUserSessionState(v11, v10, v12);
    v17 = 16;
    if ( v4 != 1 )
    {
      v17 = 4;
    }
    v18 = ((unsigned __int8)v17 & *(_BYTE *)(UserSessionState + 15356)) != 0;
    if ( (v3 ^ 1) == (_DWORD)v18 )
    {
      v19 = W32GetUserSessionState(v18, v15, v16);
      v15 = 16LL;
      v18 = 4LL;
      if ( v4 != 1 )
      {
        v18 = 16LL;
      }
      if ( v3 == (((unsigned __int8)v18 & *(_BYTE *)(v19 + 15356)) != 0) )
      {
        v18 = (__int64)WPP_GLOBAL_Control;
        v20 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
           && WPP_GLOBAL_Control->Level >= 4u;
        v21 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v20 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v22 = W32GetUserSessionState(WPP_GLOBAL_Control, 16LL, v16);
          v23 = "Up";
          v24 = *(void **)(v22 + 56728);
          if ( !(_BYTE)v3 )
          {
            v23 = "Down";
          }
          v25 = "Left";
          if ( v4 != 1 )
          {
            v25 = "Right";
          }
          WPP_RECORDER_AND_TRACE_SF_sscc(WPP_GLOBAL_Control->Logger, v20, v21, v24, v26, v27, v28, v29, v25, v23);
        }
        v7 = v6 == 0;
      }
    }
    *(_BYTE *)(W32GetUserSessionState(v18, v15, v16) + 17376) = 0;
  }
  return v7;
}
