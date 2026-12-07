/*
 * XREFs of ?ComposeDeadKeys@@YAHPEAUtagKL@@PEAUDEADKEY@@GPEAGHIH@Z
 * Callers:
 *     xxxInternalToUnicode
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_dd
 *     WPP_RECORDER_AND_TRACE_SF_hD
 *     WPP_RECORDER_AND_TRACE_SF_hDhD
 */

__int64 __fastcall ComposeDeadKeys(
        struct tagKL *a1,
        struct DEADKEY *a2,
        unsigned __int16 a3,
        unsigned __int16 *a4,
        int a5,
        char a6,
        int a7)
{
  char v10; // di
  char v11; // bp
  char v12; // r15
  __int64 UserSessionState; // rax
  char v14; // bl
  char v15; // r12
  __int64 v16; // rax
  int v17; // ebx
  char v18; // bp
  __int64 v19; // rax
  char v21; // bl
  char v22; // si
  __int64 v23; // rax
  char v24; // bp
  char v25; // r14
  char v26; // si
  char v27; // bp
  __int64 v28; // rax
  char v29; // bl
  __int64 v30; // rax
  char v31; // si
  __int64 v32; // rax
  __int64 v33; // rax
  __int64 v34; // [rsp+20h] [rbp-68h]
  __int64 v35; // [rsp+28h] [rbp-60h]
  __int64 v36; // [rsp+38h] [rbp-50h]

  v10 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
    || (v11 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v11 = 0;
  }
  v12 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v11 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(a1, &WPP_RECORDER_INITIALIZED, 0LL);
    WPP_RECORDER_AND_TRACE_SF_hDhD(
      WPP_GLOBAL_Control->Logger,
      v11,
      v12,
      *(void **)(UserSessionState + 56728),
      v34,
      v35,
      0xAu,
      v36);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
    || (v14 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v14 = 0;
  }
  v15 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v16 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, 0LL);
    WPP_RECORDER_AND_TRACE_SF_dd(
      WPP_GLOBAL_Control->Logger,
      v14,
      v15,
      *(void **)(v16 + 56728),
      4u,
      7u,
      0xBu,
      (GUID *)&WPP_8cbba536b36b3c4d9b61b8a367f92b4b_Traceguids,
      a5,
      a7);
  }
  if ( a5 < 1 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v10 = 0;
    }
    v29 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v30 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, 0LL);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v10,
        v29,
        *(void **)(v30 + 56728),
        4u,
        7u,
        0xCu,
        (GUID *)&WPP_8cbba536b36b3c4d9b61b8a367f92b4b_Traceguids);
    }
    return 0LL;
  }
  else
  {
    v17 = a3 | (*((unsigned __int16 *)a1 + 37) << 16);
    if ( a2 )
    {
      if ( !a7 && (a6 & 4) == 0 )
      {
        *((_WORD *)a1 + 37) = 0;
      }
      while ( *(_DWORD *)a2 )
      {
        if ( *(_DWORD *)a2 == v17 )
        {
          if ( (*((_BYTE *)a2 + 6) & 1) == 0 )
          {
            *a4 = *((_WORD *)a2 + 2);
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
              || (v21 = 1, WPP_GLOBAL_Control->Level < 4u) )
            {
              v21 = 0;
            }
            v22 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            if ( v21 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v23 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, 0LL);
              WPP_RECORDER_AND_TRACE_SF_hD(
                WPP_GLOBAL_Control->Logger,
                v21,
                v22,
                *(void **)(v23 + 56728),
                v34,
                v35,
                0xEu,
                v36);
            }
            return 1LL;
          }
          if ( !a7 && (a6 & 4) == 0 )
          {
            *((_WORD *)a1 + 37) = *((_WORD *)a2 + 2);
          }
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
            || WPP_GLOBAL_Control->Level < 4u )
          {
            v10 = 0;
          }
          v31 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v32 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, 0LL);
            WPP_RECORDER_AND_TRACE_SF_hD(
              WPP_GLOBAL_Control->Logger,
              v10,
              v31,
              *(void **)(v32 + 56728),
              v34,
              v35,
              0xDu,
              v36);
          }
          return 0xFFFFFFFFLL;
        }
        a2 = (struct DEADKEY *)((char *)a2 + 8);
      }
    }
    *a4 = HIWORD(v17);
    if ( a5 <= 1 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
        || (v24 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v24 = 0;
      }
      v25 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v24 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v33 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, 0LL);
        WPP_RECORDER_AND_TRACE_SF_hD(
          WPP_GLOBAL_Control->Logger,
          v24,
          v25,
          *(void **)(v33 + 56728),
          v34,
          v35,
          0x10u,
          v36);
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
        || (v26 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v26 = 0;
      }
      v27 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v26 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v28 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, 0LL);
        WPP_RECORDER_AND_TRACE_SF_hD(
          WPP_GLOBAL_Control->Logger,
          v26,
          v27,
          *(void **)(v28 + 56728),
          v34,
          v35,
          0x11u,
          v36);
      }
      return 1LL;
    }
    else
    {
      a4[1] = v17;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v10 = 0;
      }
      v18 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v19 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, 0LL);
        WPP_RECORDER_AND_TRACE_SF_hDhD(
          WPP_GLOBAL_Control->Logger,
          v10,
          v18,
          *(void **)(v19 + 56728),
          v34,
          v35,
          0xFu,
          v36);
      }
      return 2LL;
    }
  }
}
