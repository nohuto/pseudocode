/*
 * XREFs of ?_GetUALogInfo@@YAPEAUUALOG_INFO@@PEBU_GUID@@@Z
 * Callers:
 *     ?EnableLogger@CUserAssist@@UEAAJPEBU_GUID@@H@Z
 *     ?FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z
 *     ?IsLoggerEnabled@CUserAssist@@UEAAJPEBU_GUID@@@Z
 * Callees:
 *     IsEqualGUID
 */

struct UALOG_INFO *__fastcall _GetUALogInfo(struct _GUID *a1)
{
  __int64 v1; // r8
  struct _GUID *v2; // r11
  unsigned int i; // r9d
  int v4; // r9d
  __int64 v5; // r10

  v1 = 0LL;
  v2 = a1;
  for ( i = 0; i < 9; i = v4 + 1 )
  {
    if ( IsEqualGUID(v2, *(&g_rgUALogInfo + 4 * i)) )
    {
      return (struct UALOG_INFO *)v5;
    }
  }
  return (struct UALOG_INFO *)v1;
}
