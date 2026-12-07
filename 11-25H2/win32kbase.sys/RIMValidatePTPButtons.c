/*
 * XREFs of RIMValidatePTPButtons
 * Callers:
 *     RIMGetDeviceButtons
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall RIMValidatePTPButtons(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  int v3; // eax
  int v4; // r10d
  int v5; // r9d
  unsigned int v6; // ebp
  _WORD *v7; // rcx
  __int64 v8; // rsi
  __int16 v9; // bx
  char v10; // bl
  char v11; // di
  __int64 UserSessionState; // rax

  v2 = 0LL;
  v3 = 0;
  v4 = 0;
  v5 = 0;
  v6 = -1073741668;
  if ( !(_DWORD)a2 )
  {
    goto LABEL_21;
  }
  v7 = (_WORD *)(a1 + 56);
  v8 = (unsigned int)a2;
  do
  {
    v9 = *(v7 - 28);
    if ( v9 == 13 && *v7 == 71 )
    {
      v5 = 1;
    }
    else if ( v9 == 9 )
    {
      switch ( *v7 )
      {
        case 1:
          v2 = 1LL;
          break;
        case 2:
          v3 = 1;
          break;
        case 3:
          v4 = 1;
          break;
      }
    }
    v7 += 36;
    --v8;
  }
  while ( v8 );
  if ( !v5 )
  {
    goto LABEL_21;
  }
  if ( !(_DWORD)v2 )
  {
LABEL_18:
    if ( !v3 )
    {
      goto LABEL_21;
    }
    goto LABEL_19;
  }
  if ( !v3 )
  {
    if ( !v4 )
    {
      return 0;
    }
    goto LABEL_18;
  }
LABEL_19:
  if ( v4 )
  {
    return 0;
  }
LABEL_21:
  v10 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
     && WPP_GLOBAL_Control->Level >= 3u;
  v11 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2, v2);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v10,
      v11,
      *(void **)(UserSessionState + 20520),
      3u,
      1u,
      0xBu,
      &WPP_7feda21c293d34506eb30305bf17985f_Traceguids);
  }
  return v6;
}
