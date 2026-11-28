/*
 * XREFs of ?RsiRepA@@YAPEADAEBURUNNING_SHARE_INFO@@@Z @ 0x180304110
 * Callers:
 *     ?OnEntryAdded@FlowUIBase@@QEAAJPEBURUNNING_SHARE_INFO@@H@Z @ 0x180302678 (-OnEntryAdded@FlowUIBase@@QEAAJPEBURUNNING_SHARE_INFO@@H@Z.c)
 *     ?_ActivateRunningShare@FlowUIBase@@AEAAXAEBURUNNING_SHARE_INFO@@@Z @ 0x1803043A8 (-_ActivateRunningShare@FlowUIBase@@AEAAXAEBURUNNING_SHARE_INFO@@@Z.c)
 * Callees:
 *     ?GuidRepA@@YAPEADAEBU_GUID@@@Z @ 0x1802EEC20 (-GuidRepA@@YAPEADAEBU_GUID@@@Z.c)
 *     ?StringCchPrintfA@@YAJPEAD_KPEBDZZ @ 0x1802EF8D8 (-StringCchPrintfA@@YAJPEAD_KPEBDZZ.c)
 */

char *__fastcall RsiRepA(const struct RUNNING_SHARE_INFO *a1)
{
  const wchar_t *v1; // rbx
  const char *v2; // rax

  v1 = (const wchar_t *)*((_QWORD *)a1 + 4);
  v2 = GuidRepA((const struct _GUID *)a1);
  StringCchPrintfA(`RsiRepA'::`2'::sz, 128LL, "%s [ \"%S\" ]", v2, v1);
  return `RsiRepA'::`2'::sz;
}
