/*
 * XREFs of ??$?0V?$allocator@U_GUID@@@std@@$0A@@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAA@_KAEBU_GUID@@AEBV?$allocator@U_GUID@@@1@@Z
 * Callers:
 *     ?RefreshSlotsWithUTM@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJ_N@Z
 * Callees:
 *     ??$_Construct_n@AEBU_GUID@@@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEAAX_KAEBU_GUID@@@Z
 */

_QWORD *__fastcall std::vector<_GUID>::vector<_GUID>(_QWORD *a1, unsigned __int64 a2, __int64 a3)
{
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  std::vector<_GUID>::_Construct_n<_GUID const &>(a1, a2, a3);
  return a1;
}
