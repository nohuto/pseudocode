/*
 * XREFs of StorpGetOriginalMdl
 * Callers:
 *     StorPortExtendedFunction
 * Callees:
 *     WPP_SF_
 */

__int64 __fastcall StorpGetOriginalMdl(__int64 a1, __int64 a2, char a3, _QWORD *a4)
{
  __int64 v4; // rax

  if ( a4 )
  {
    if ( *(_BYTE *)(a2 + 2) == 40 )
    {
      v4 = *(_QWORD *)(a2 + 96);
    }
    else
    {
      v4 = *(_QWORD *)(a2 + 48);
    }
    if ( a3 )
    {
      *a4 = *(_QWORD *)(v4 + 136);
    }
    else
    {
      *a4 = *(_QWORD *)(v4 + 104);
    }
    return 0LL;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0x2Eu, (__int64)&WPP_9421f46af58431e573987b12f13e52f0_Traceguids);
    }
    return 3238002694LL;
  }
}
