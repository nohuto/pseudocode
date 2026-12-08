/*
 * XREFs of RIMValidatePTPButtons
 * Callers:
 *     RIMGetDeviceButtons
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall RIMValidatePTPButtons(_HIDP_BUTTON_CAPS *a1, __int64 a2)
{
  int v2; // r8d
  int v3; // eax
  int v4; // r10d
  int v5; // r9d
  unsigned int v6; // ebp
  _HIDP_BUTTON_CAPS::$74FBD8C6DF066E08B9D3013582F27D52 *p_Range; // rcx
  __int64 v8; // rsi
  USHORT DesignatorMin; // bx
  char v10; // bl
  char v11; // di
  __int64 UserSessionState; // rax

  v2 = 0;
  v3 = 0;
  v4 = 0;
  v5 = 0;
  v6 = -1073741668;
  if ( !(_DWORD)a2 )
  {
    goto LABEL_21;
  }
  p_Range = (_HIDP_BUTTON_CAPS::$74FBD8C6DF066E08B9D3013582F27D52 *)&a1->Range;
  v8 = (unsigned int)a2;
  do
  {
    DesignatorMin = p_Range[-4].Range.DesignatorMin;
    if ( DesignatorMin == 13 && p_Range->Range.UsageMin == 71 )
    {
      v5 = 1;
    }
    else if ( DesignatorMin == 9 )
    {
      switch ( p_Range->Range.UsageMin )
      {
        case 1u:
          v2 = 1;
          break;
        case 2u:
          v3 = 1;
          break;
        case 3u:
          v4 = 1;
          break;
      }
    }
    p_Range = (_HIDP_BUTTON_CAPS::$74FBD8C6DF066E08B9D3013582F27D52 *)((char *)p_Range + 72);
    --v8;
  }
  while ( v8 );
  if ( !v5 )
  {
    goto LABEL_21;
  }
  if ( !v2 )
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
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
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
