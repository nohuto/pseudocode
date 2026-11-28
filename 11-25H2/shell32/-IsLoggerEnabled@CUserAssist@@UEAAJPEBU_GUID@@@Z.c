/*
 * XREFs of ?IsLoggerEnabled@CUserAssist@@UEAAJPEBU_GUID@@@Z @ 0x180520AD0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetUALogInfo@@YAPEAUUALOG_INFO@@PEBU_GUID@@@Z @ 0x180077170 (-_GetUALogInfo@@YAPEAUUALOG_INFO@@PEBU_GUID@@@Z.c)
 */

char __fastcall CUserAssist::IsLoggerEnabled(CUserAssist *this, struct _GUID *a2)
{
  struct UALOG_INFO *UALogInfo; // rcx

  UALogInfo = _GetUALogInfo(a2);
  if ( UALogInfo )
    return *((_BYTE *)UALogInfo + 8) == 0;
  else
    return 5;
}
