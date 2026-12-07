/*
 * XREFs of TcglibAssignNamespaceLocking
 * Callers:
 *     RaidAssignTcgNamespaceLockingObject
 * Callees:
 *     __security_check_cookie
 *     TcglibEalLogInfo
 *     TcglibpAssignNamespaceLocking
 *     TcglibpAuthenticateSession
 *     TcglibpCheckContext
 *     TcglibpCheckError
 *     WPP_SF_
 *     WPP_SF_d
 */

__int64 __fastcall TcglibAssignNamespaceLocking(int **a1, volatile __int32 *a2, int a3, __int64 a4, _QWORD *a5)
{
  __int64 v8; // rdx
  int v9; // ebx
  __int64 *v10; // r10
  __int64 *v11; // r9
  __int64 v13; // [rsp+30h] [rbp-48h] BYREF

  v13 = 0LL;
  if ( a3 && a5 )
  {
    v9 = TcglibpCheckContext((__int64)a1, (__int64)a2);
    if ( v9 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 2u )
      {
        WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x21u, (__int64)&WPP_127317a3aac038578d69cb8ccf054e38_Traceguids, v9);
      }
    }
    else if ( _InterlockedCompareExchange((volatile signed __int32 *)(v8 + 28), 1, 0) == 1 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 2u )
      {
        WPP_SF_(WPP_GLOBAL_Control->Logger, 0x22u, (__int64)&WPP_127317a3aac038578d69cb8ccf054e38_Traceguids);
      }
      return (unsigned int)-2147483631;
    }
    else
    {
      v11 = &v13;
      if ( v10 )
      {
        v11 = v10;
      }
      v9 = TcglibpAuthenticateSession(a1, v8, 0x900010001LL, v11);
      if ( v9 < 0 || (v9 = TcglibpAssignNamespaceLocking(a1, (__int64)a2, a3, (__int64)a5), v9 < 0) )
      {
        v9 = TcglibpCheckError(a1, a2, v9);
      }
      else
      {
        TcglibEalLogInfo(*a1, "TcglibAssignNamespaceLocking success", a3, *a5, 0LL);
      }
      _InterlockedExchange(a2 + 7, 0);
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0x20u, (__int64)&WPP_127317a3aac038578d69cb8ccf054e38_Traceguids);
    }
    return (unsigned int)-1073741811;
  }
  return (unsigned int)v9;
}
