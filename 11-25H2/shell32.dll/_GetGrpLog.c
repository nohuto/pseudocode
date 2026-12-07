/*
 * XREFs of _GetGrpLog
 * Callers:
 *     ?_ForceReloadSession@@YAXPEBU_GUID@@@Z
 *     ?_GetLogAndEncodedPath@@YAHPEBU_GUID@@PEBGPEAGKPEAPEAVCUADBLog@@@Z
 *     ?CleanUpLogger@CUserAssist@@UEAAJPEBU_GUID@@@Z
 *     ?FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z
 *     ?QueryEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z
 * Callees:
 *     <none>
 */

struct CUADBLog * near *__fastcall GetGrpLog(_QWORD *a1)
{
  __int64 v1; // rbx
  unsigned int i; // edi
  __int64 v4; // rdx
  _QWORD *v5; // rcx
  __int64 v6; // rax
  _QWORD *v8; // rcx
  __int64 v9; // rax

  v1 = 0LL;
  for ( i = 0; i < 9; ++i )
  {
    v4 = 32LL * i;
    v5 = *(struct UALOG_INFO near **)((char *)&g_rgUALogInfo + v4);
    v6 = *a1 - *v5;
    if ( *a1 == *v5 )
    {
      v6 = a1[1] - v5[1];
    }
    if ( !v6 && byte_18075CF98[v4] )
    {
      v8 = *(_UNKNOWN **)((char *)&off_18075CFA8 + v4);
      v9 = *v8 - *(_QWORD *)&GUID_NULL.Data1;
      if ( *v8 == *(_QWORD *)&GUID_NULL.Data1 )
      {
        v9 = v8[1] - *(_QWORD *)GUID_NULL.Data4;
      }
      if ( !v9 || !(unsigned int)SHWindowsPolicy((__int64)v8) )
      {
        return (&g_uempDbLog)[i];
      }
    }
  }
  return (struct CUADBLog * near *)v1;
}
