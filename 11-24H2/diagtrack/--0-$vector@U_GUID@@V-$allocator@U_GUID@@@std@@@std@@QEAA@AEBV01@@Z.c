/*
 * XREFs of ??0?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAA@AEBV01@@Z @ 0x1800B1CA8
 * Callers:
 *     ??0ITriggerInst@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1800B1578 (--0ITriggerInst@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 * Callees:
 *     ??$_Construct_n@AEBQEAU_GUID@@AEBQEAU1@@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEAAX_KAEBQEAU_GUID@@1@Z @ 0x18018C48C (--$_Construct_n@AEBQEAU_GUID@@AEBQEAU1@@-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@AEAAX_.c)
 */

_QWORD *__fastcall std::vector<_GUID>::vector<_GUID>(_QWORD *a1, _QWORD *a2)
{
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  std::vector<_GUID>::_Construct_n<_GUID * const &,_GUID * const &>(a1, (__int64)(a2[1] - *a2) >> 4);
  return a1;
}
