/*
 * XREFs of TcglibEraseBand
 * Callers:
 *     RaidDeassignTcgLockingObject
 *     RaidEraseTcgLockingObject
 * Callees:
 *     TcglibEalLogInfo
 *     TcglibpCheckContext
 *     TcglibpCheckError
 *     TcglibpEraseBand
 *     WPP_SF_
 *     WPP_SF_d
 */

__int64 __fastcall TcglibEraseBand(int **a1, volatile __int32 *a2, unsigned int a3)
{
  __int64 v6; // rdx
  int v7; // ebx
  int v8; // eax

  v7 = TcglibpCheckContext((__int64)a1, (__int64)a2);
  if ( v7 >= 0 )
  {
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(v6 + 28), 1, 0) == 1 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 2u )
      {
        WPP_SF_(WPP_GLOBAL_Control->Logger, 0x2Au, (__int64)&WPP_127317a3aac038578d69cb8ccf054e38_Traceguids);
      }
      return (unsigned int)-2147483631;
    }
    else
    {
      v8 = TcglibpEraseBand(a1, v6, a3);
      v7 = v8;
      if ( v8 >= 0 )
      {
        TcglibEalLogInfo(*a1, "TcglibEraseBand success", a3, 0, 0LL);
      }
      else
      {
        v7 = TcglibpCheckError(a1, a2, v8);
      }
      _InterlockedExchange(a2 + 7, 0);
    }
  }
  else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 2u )
  {
    WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x29u, (__int64)&WPP_127317a3aac038578d69cb8ccf054e38_Traceguids, v7);
  }
  return (unsigned int)v7;
}
