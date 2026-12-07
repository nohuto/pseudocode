/*
 * XREFs of TcglibRevertLockingSpEx
 * Callers:
 *     RaidRevertTcgConfiguration
 * Callees:
 *     TcglibEalLogInfo
 *     TcglibpAuthenticateSession
 *     TcglibpCheckContext
 *     TcglibpCheckError
 *     TcglibpRevertLockingSp
 *     WPP_SF_
 *     WPP_SF_d
 */

__int64 __fastcall TcglibRevertLockingSpEx(__int64 a1, volatile __int32 *a2)
{
  int v2; // r9d
  int v5; // ebx
  __int64 v6; // rdx
  char v7; // r10
  _DWORD *v8; // r11

  v2 = *(_DWORD *)(a1 + 32);
  if ( v2 == 512 )
  {
    v5 = TcglibpCheckContext(a1, (__int64)a2);
    if ( v5 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 2u )
      {
        WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x11u, (__int64)&WPP_127317a3aac038578d69cb8ccf054e38_Traceguids, v5);
      }
    }
    else if ( _InterlockedCompareExchange((volatile signed __int32 *)(v6 + 28), 1, 0) == 1 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 2u )
      {
        WPP_SF_(WPP_GLOBAL_Control->Logger, 0x12u, (__int64)&WPP_127317a3aac038578d69cb8ccf054e38_Traceguids);
      }
      return (unsigned int)-2147483631;
    }
    else
    {
      v5 = TcglibpAuthenticateSession((int **)a1, v6, v7 != 0 ? 0x90001FF01LL : 0x900000006LL, v8);
      if ( v5 < 0 || (v5 = TcglibpRevertLockingSp((int **)a1, (__int64)a2), v5 < 0) )
      {
        v5 = TcglibpCheckError((_DWORD **)a1, a2, v5);
      }
      else
      {
        TcglibEalLogInfo(*(int **)a1, "TcglibRevertLockingSpEx success", 0, 0, 0LL);
      }
      _InterlockedExchange(a2 + 7, 0);
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x10u, (__int64)&WPP_127317a3aac038578d69cb8ccf054e38_Traceguids, v2);
    }
    return (unsigned int)-1073741637;
  }
  return (unsigned int)v5;
}
