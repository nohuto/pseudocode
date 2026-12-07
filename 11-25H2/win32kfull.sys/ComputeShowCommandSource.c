/*
 * XREFs of ?ComputeShowCommandSource@@YA?AW4ShowCommandSource@@H@Z
 * Callers:
 *     ?xxxGetShellShowWindowCommand@@YA?AUShowCommandAndSource@@PEAUtagWND@@EAEBUtagUSERSTARTUPINFO@@@Z
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_DD
 */

__int64 __fastcall ComputeShowCommandSource(int a1, __int64 a2)
{
  int v3; // ecx
  int v4; // ecx
  char v5; // bl
  char v6; // si
  __int64 v7; // rax
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  char v13; // bl
  char v14; // si
  __int64 UserSessionState; // rax
  char v16; // bl
  char v17; // si
  __int64 v18; // rax
  char v19; // bl
  char v20; // si
  __int64 v21; // rax

  if ( a1 <= 8 )
  {
    if ( a1 != 8 )
    {
      a2 = (unsigned int)a1;
      if ( !a1 )
      {
        goto LABEL_4;
      }
      a2 = (unsigned int)(a1 - 1);
      if ( a1 != 1 )
      {
        a2 = (unsigned int)(a1 - 2);
        if ( a1 != 2 )
        {
          a2 = (unsigned int)(a1 - 3);
          if ( a1 == 3 )
          {
            goto LABEL_45;
          }
          a2 = (unsigned int)(a1 - 4);
          if ( a1 == 4 )
          {
            goto LABEL_45;
          }
          a2 = (unsigned int)(a1 - 5);
          if ( a1 == 5 )
          {
            goto LABEL_45;
          }
          a2 = (unsigned int)(a1 - 6);
          if ( (unsigned int)a2 >= 2 )
          {
LABEL_25:
            v13 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
               && (WPP_GLOBAL_Control->Flags[0] & 0x800) != 0
               && WPP_GLOBAL_Control->Level >= 4u;
            v14 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v13 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
              WPP_RECORDER_AND_TRACE_SF_DD(
                WPP_GLOBAL_Control->Logger,
                v13,
                v14,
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
        v5 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 0x800) != 0
          && WPP_GLOBAL_Control->Level >= 4u;
        v6 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v7 = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
          WPP_RECORDER_AND_TRACE_SF_DD(
            WPP_GLOBAL_Control->Logger,
            v5,
            v6,
            *(void **)(v7 + 56744),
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
    v19 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x800) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v20 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v19 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v21 = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
      WPP_RECORDER_AND_TRACE_SF_DD(
        WPP_GLOBAL_Control->Logger,
        v19,
        v20,
        *(void **)(v21 + 56744),
        4u,
        0xCu,
        0xAu,
        &WPP_069abcbd567f32e6570c3d4607707dd6_Traceguids,
        a1,
        4);
    }
    return 4LL;
  }
  v3 = a1 - 9;
  if ( !v3 )
  {
    goto LABEL_45;
  }
  v4 = v3 - 2;
  if ( !v4 )
  {
    goto LABEL_4;
  }
  v9 = v4 - 2;
  if ( v9 )
  {
    v10 = v9 - 1;
    if ( v10 )
    {
      v11 = v10 - 1;
      if ( v11 )
      {
        v12 = v11 - 1;
        if ( v12 )
        {
          if ( (unsigned int)(v12 - 1) >= 2 )
          {
            goto LABEL_25;
          }
        }
      }
    }
  }
  v16 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 0x800) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v17 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v16 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v18 = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
    WPP_RECORDER_AND_TRACE_SF_DD(
      WPP_GLOBAL_Control->Logger,
      v16,
      v17,
      *(void **)(v18 + 56744),
      4u,
      0xCu,
      0xCu,
      &WPP_069abcbd567f32e6570c3d4607707dd6_Traceguids,
      a1,
      3);
  }
  return 3LL;
}
