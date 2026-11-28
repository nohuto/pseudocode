/*
 * XREFs of ?_GetUALogInfo@@YAPEAUUALOG_INFO@@PEBU_GUID@@@Z @ 0x180077170
 * Callers:
 *     ?FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z @ 0x180077DB0 (-FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z.c)
 *     ?EnableLogger@CUserAssist@@UEAAJPEBU_GUID@@H@Z @ 0x180520A30 (-EnableLogger@CUserAssist@@UEAAJPEBU_GUID@@H@Z.c)
 *     ?IsLoggerEnabled@CUserAssist@@UEAAJPEBU_GUID@@@Z @ 0x180520AD0 (-IsLoggerEnabled@CUserAssist@@UEAAJPEBU_GUID@@@Z.c)
 * Callees:
 *     IsEqualGUID @ 0x180076E10 (IsEqualGUID.c)
 */

struct UALOG_INFO *__fastcall _GetUALogInfo(GUID *rguid1)
{
  __int64 v1; // r8
  const GUID *v2; // r11
  unsigned int i; // r9d
  int v4; // r9d
  __int64 v5; // r10

  v1 = 0LL;
  v2 = rguid1;
  for ( i = 0; i < 9; i = v4 + 1 )
  {
    if ( IsEqualGUID(v2, (const GUID *)*(&g_rgUALogInfo + 4 * i)) )
      return (struct UALOG_INFO *)v5;
  }
  return (struct UALOG_INFO *)v1;
}
