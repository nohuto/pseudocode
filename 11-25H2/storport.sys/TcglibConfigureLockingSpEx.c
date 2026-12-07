/*
 * XREFs of TcglibConfigureLockingSpEx
 * Callers:
 *     RaidActivateTcgLocking
 * Callees:
 *     __security_check_cookie
 *     TcglibpAuthenticateSession
 *     TcglibpCheckContext
 *     TcglibpCheckError
 *     TcglibpConfigureLockingSp
 *     WPP_SF_
 *     WPP_SF_d
 */

__int64 __fastcall TcglibConfigureLockingSpEx(__int64 a1, volatile __int32 *a2, char a3)
{
  int v3; // r9d
  unsigned int v7; // ebx
  __int64 v8; // rdx
  __int64 *v9; // r10
  __int64 *v10; // r9
  int v11; // eax
  __int64 v13; // [rsp+20h] [rbp-38h] BYREF

  v3 = *(_DWORD *)(a1 + 32);
  v13 = 0LL;
  if ( v3 == 512 )
  {
    v7 = TcglibpCheckContext(a1, (__int64)a2);
    if ( v7 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 2u )
      {
        WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x14u, (__int64)&WPP_127317a3aac038578d69cb8ccf054e38_Traceguids, v7);
      }
    }
    else if ( _InterlockedCompareExchange((volatile signed __int32 *)(v8 + 28), 1, 0) == 1 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 2u )
      {
        WPP_SF_(WPP_GLOBAL_Control->Logger, 0x15u, (__int64)&WPP_127317a3aac038578d69cb8ccf054e38_Traceguids);
      }
      return (unsigned int)-2147483631;
    }
    else
    {
      v10 = &v13;
      if ( v9 )
      {
        v10 = v9;
      }
      v7 = TcglibpAuthenticateSession((int **)a1, v8, 0x900010001LL, v10);
      if ( v7 )
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 2u )
        {
          WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x16u, (__int64)&WPP_127317a3aac038578d69cb8ccf054e38_Traceguids, v7);
        }
      }
      else
      {
        v11 = TcglibpConfigureLockingSp(a1, (__int64)a2, a3);
        v7 = v11;
        if ( v11 )
        {
          v7 = TcglibpCheckError((_DWORD **)a1, a2, v11);
        }
      }
      _InterlockedExchange(a2 + 7, 0);
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x13u, (__int64)&WPP_127317a3aac038578d69cb8ccf054e38_Traceguids, v3);
    }
    return (unsigned int)-1073741637;
  }
  return v7;
}
