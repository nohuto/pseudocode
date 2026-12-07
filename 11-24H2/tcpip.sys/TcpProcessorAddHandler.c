/*
 * XREFs of TcpProcessorAddHandler
 * Callers:
 *     TcpipProcessorAddCallback
 * Callees:
 *     TcpIsnProcessorAddHandler
 *     TcpRepartitionState
 *     TcpTimerProcessorAddHandler
 *     WPP_SF_d
 */

__int64 __fastcall TcpProcessorAddHandler(unsigned int a1, int a2)
{
  int v4; // ebx
  WPP_TRACE_CONTROL_BLOCK *v5; // rcx
  unsigned __int16 v6; // dx
  int v8; // [rsp+40h] [rbp+18h] BYREF
  unsigned int v9; // [rsp+44h] [rbp+1Ch]

  v4 = TcpTimerProcessorAddHandler(a1, a2);
  if ( v4 >= 0 )
  {
    v4 = TcpIsnProcessorAddHandler(a1, a2);
    if ( v4 >= 0 )
    {
      if ( a2 == 1 )
      {
        v8 = 0;
        v9 = a1;
        v4 = TcpRepartitionState(&v8);
        if ( v4 < 0 )
        {
          v5 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && WPP_GLOBAL_Control->Level >= 4u
            && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
          {
            v6 = 12;
            goto LABEL_18;
          }
        }
      }
      else
      {
        return 0;
      }
    }
    else
    {
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 4u
        && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
      {
        v6 = 11;
        goto LABEL_18;
      }
    }
  }
  else
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 4u
      && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
    {
      v6 = 10;
LABEL_18:
      WPP_SF_d(v5->Logger, v6, (__int64)&WPP_9af3e94e88cc3404c46a5e6993f0f4c1_Traceguids, v4);
    }
  }
  return (unsigned int)v4;
}
