/*
 * XREFs of _GetGrpLog @ 0x180049790
 * Callers:
 *     ?FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z @ 0x180049260 (-FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z.c)
 *     ?_GetLogAndEncodedPath@@YAHPEBU_GUID@@PEBGPEAGKPEAPEAVCUADBLog@@@Z @ 0x180049624 (-_GetLogAndEncodedPath@@YAHPEBU_GUID@@PEBGPEAGKPEAPEAVCUADBLog@@@Z.c)
 *     ?QueryEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z @ 0x180049910 (-QueryEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z.c)
 *     ?CleanUpLogger@CUserAssist@@UEAAJPEBU_GUID@@@Z @ 0x180510340 (-CleanUpLogger@CUserAssist@@UEAAJPEBU_GUID@@@Z.c)
 *     ?_ForceReloadSession@@YAXPEBU_GUID@@@Z @ 0x18051094C (-_ForceReloadSession@@YAXPEBU_GUID@@@Z.c)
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
      v6 = a1[1] - v5[1];
    if ( !v6 && byte_180741F98[v4] )
    {
      v8 = *(_UNKNOWN **)((char *)&off_180741FA8 + v4);
      v9 = *v8 - *(_QWORD *)&GUID_NULL.Data1;
      if ( *v8 == *(_QWORD *)&GUID_NULL.Data1 )
        v9 = v8[1] - *(_QWORD *)GUID_NULL.Data4;
      if ( !v9 || !(unsigned int)SHWindowsPolicy(v8) )
        return (&g_uempDbLog)[i];
    }
  }
  return (struct CUADBLog * near *)v1;
}
