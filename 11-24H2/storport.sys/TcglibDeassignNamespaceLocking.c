/*
 * XREFs of TcglibDeassignNamespaceLocking
 * Callers:
 *     RaidDeassignTcgLockingObject
 * Callees:
 *     __security_check_cookie
 *     TcglibEalLogInfo
 *     TcglibpAuthenticateSession
 *     TcglibpCheckContext
 *     TcglibpCheckError
 *     TcglibpDeassignNamespaceLocking
 *     WPP_SF_
 *     WPP_SF_d
 */

__int64 __fastcall TcglibDeassignNamespaceLocking(int **a1, volatile __int32 *a2, __int64 a3, __int64 a4)
{
  __int64 v7; // rdx
  int v8; // ebx
  __int64 *v9; // r10
  __int64 *v10; // r9
  __int64 v12; // [rsp+30h] [rbp-38h] BYREF

  v12 = 0LL;
  v8 = TcglibpCheckContext((__int64)a1, (__int64)a2);
  if ( v8 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x23u, (__int64)&WPP_127317a3aac038578d69cb8ccf054e38_Traceguids, v8);
    }
  }
  else if ( _InterlockedCompareExchange((volatile signed __int32 *)(v7 + 28), 1, 0) == 1 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0x24u, (__int64)&WPP_127317a3aac038578d69cb8ccf054e38_Traceguids);
    }
    return (unsigned int)-2147483631;
  }
  else
  {
    v10 = &v12;
    if ( v9 )
    {
      v10 = v9;
    }
    v8 = TcglibpAuthenticateSession(a1, v7, 0x900010001LL, v10);
    if ( v8 < 0 || (v8 = TcglibpDeassignNamespaceLocking(a1, (__int64)a2, a4), v8 < 0) )
    {
      v8 = TcglibpCheckError(a1, a2, v8);
    }
    else
    {
      TcglibEalLogInfo(*a1, "TcglibDeassignNamespaceLocking success", a4, 0, 0LL);
    }
    _InterlockedExchange(a2 + 7, 0);
  }
  return (unsigned int)v8;
}
