/*
 * XREFs of ?ComputeShowCommandSource@@YA?AW4ShowCommandSource@@H@Z
 * Callers:
 *     ?xxxGetShellShowWindowCommand@@YA?AUShowCommandAndSource@@PEAUtagWND@@EAEBUtagUSERSTARTUPINFO@@@Z
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_DD
 */

__int64 __fastcall ComputeShowCommandSource(int a1)
{
  int v2; // ecx
  int v3; // ecx
  char v4; // bl
  char v5; // si
  __int64 v6; // rax
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  char v12; // bl
  char v13; // si
  __int64 UserSessionState; // rax
  char v15; // bl
  char v16; // si
  __int64 v17; // rax
  char v18; // bl
  char v19; // si
  __int64 v20; // rax

  if ( a1 <= 8 )
  {
    if ( a1 != 8 )
    {
      if ( !a1 )
      {
        goto LABEL_4;
      }
      if ( a1 != 1 )
      {
        if ( a1 != 2 )
        {
          if ( a1 == 3 || a1 == 4 || a1 == 5 )
          {
            goto LABEL_45;
          }
          if ( (unsigned int)(a1 - 6) >= 2 )
          {
LABEL_25:
            v12 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
               && (WPP_GLOBAL_Control->Flags[0] & 0x800) != 0
               && WPP_GLOBAL_Control->Level >= 4u;
            v13 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v12 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
              WPP_RECORDER_AND_TRACE_SF_DD(
                WPP_GLOBAL_Control->Logger,
                v12,
                v13,
                *(void **)(UserSessionState + 56744),
                4u,
                0xCu,
                0xDu,
                &WPP_069abcbd567f32e6570c3d4607707dd6_Traceguids,
                a1,
                0);
            }
            return 0LL;
          }
        }
LABEL_4:
        v4 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 0x800) != 0
          && WPP_GLOBAL_Control->Level >= 4u;
        v5 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v6 = W32GetUserSessionState(WPP_GLOBAL_Control);
          WPP_RECORDER_AND_TRACE_SF_DD(
            WPP_GLOBAL_Control->Logger,
            v4,
            v5,
            *(void **)(v6 + 56744),
            4u,
            0xCu,
            0xBu,
            &WPP_069abcbd567f32e6570c3d4607707dd6_Traceguids,
            a1,
            2);
        }
        return 2LL;
      }
    }
LABEL_45:
    v18 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x800) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v19 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v18 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v20 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_DD(
        WPP_GLOBAL_Control->Logger,
        v18,
        v19,
        *(void **)(v20 + 56744),
        4u,
        0xCu,
        0xAu,
        &WPP_069abcbd567f32e6570c3d4607707dd6_Traceguids,
        a1,
        4);
    }
    return 4LL;
  }
  v2 = a1 - 9;
  if ( !v2 )
  {
    goto LABEL_45;
  }
  v3 = v2 - 2;
  if ( !v3 )
  {
    goto LABEL_4;
  }
  v8 = v3 - 2;
  if ( v8 )
  {
    v9 = v8 - 1;
    if ( v9 )
    {
      v10 = v9 - 1;
      if ( v10 )
      {
        v11 = v10 - 1;
        if ( v11 )
        {
          if ( (unsigned int)(v11 - 1) >= 2 )
          {
            goto LABEL_25;
          }
        }
      }
    }
  }
  v15 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 0x800) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v16 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v15 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v17 = W32GetUserSessionState(WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_DD(
      WPP_GLOBAL_Control->Logger,
      v15,
      v16,
      *(void **)(v17 + 56744),
      4u,
      0xCu,
      0xCu,
      &WPP_069abcbd567f32e6570c3d4607707dd6_Traceguids,
      a1,
      3);
  }
  return 3LL;
}
