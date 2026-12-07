/*
 * XREFs of TcglibSetAdmin1Pin
 * Callers:
 *     RaidSetTcgSpAuthorityKey
 * Callees:
 *     __security_check_cookie
 *     TcglibpAuthenticateSession
 *     TcglibpCheckContext
 *     TcglibpCheckError
 *     TcglibpSetPin
 *     WPP_SF_
 *     WPP_SF_d
 */

__int64 __fastcall TcglibSetAdmin1Pin(int **a1, volatile __int32 *a2, __int64 a3, int *a4)
{
  __int64 v7; // rdx
  int v8; // ebx
  __int64 *v9; // r10
  __int64 *v10; // r9
  int *v11; // r9
  __int64 v13; // [rsp+20h] [rbp-38h] BYREF

  v13 = 0LL;
  v8 = TcglibpCheckContext((__int64)a1, (__int64)a2);
  if ( v8 >= 0 )
  {
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(v7 + 28), 1, 0) == 1 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 2u )
      {
        WPP_SF_(WPP_GLOBAL_Control->Logger, 0x28u, (__int64)&WPP_127317a3aac038578d69cb8ccf054e38_Traceguids);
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
      v8 = TcglibpAuthenticateSession(a1, v7, 0x900010001LL, v10);
      if ( v8 < 0 )
      {
        goto LABEL_16;
      }
      v11 = (int *)&v13;
      if ( a4 )
      {
        v11 = a4;
      }
      v8 = TcglibpSetPin(a1, (__int64)a2, 0xB00010001LL, v11);
      if ( v8 < 0 )
      {
LABEL_16:
        v8 = TcglibpCheckError(a1, a2, v8);
      }
      _InterlockedExchange(a2 + 7, 0);
    }
  }
  else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 2u )
  {
    WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x27u, (__int64)&WPP_127317a3aac038578d69cb8ccf054e38_Traceguids, v8);
  }
  return (unsigned int)v8;
}
