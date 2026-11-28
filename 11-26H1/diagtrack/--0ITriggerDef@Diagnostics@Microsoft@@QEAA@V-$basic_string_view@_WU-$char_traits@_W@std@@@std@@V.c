/*
 * XREFs of ??0ITriggerDef@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VTriggerType@12@@Z @ 0x180100D08
 * Callers:
 *     ??0SyntheticTriggerDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801003FC (--0SyntheticTriggerDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0TimeTriggerDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180100C8C (--0TimeTriggerDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ITriggerDef::ITriggerDef(__int64 a1, __int64 a2, char a3)
{
  _QWORD *v5; // rcx

  *(_QWORD *)a1 = &Microsoft::Diagnostics::ITriggerDef::`vftable';
  *(_QWORD *)(a1 + 8) = 0LL;
  v5 = (_QWORD *)(a1 + 16);
  *(_OWORD *)v5 = 0LL;
  v5[2] = 0LL;
  v5[3] = 0LL;
  std::wstring::_Construct<1,wchar_t *>(v5, *(const void **)a2, *(_QWORD *)(a2 + 8));
  *(_BYTE *)(a1 + 48) = a3;
  return a1;
}
