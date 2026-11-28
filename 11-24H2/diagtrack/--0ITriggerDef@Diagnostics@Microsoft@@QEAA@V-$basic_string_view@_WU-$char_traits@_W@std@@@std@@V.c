/*
 * XREFs of ??0ITriggerDef@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VTriggerType@12@@Z @ 0x18010C3E0
 * Callers:
 *     ??0TimeTriggerDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180188D4C (--0TimeTriggerDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0SyntheticTriggerDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802DBF9C (--0SyntheticTriggerDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x18007C57C (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ITriggerDef::ITriggerDef(__int64 a1, __int64 a2, char a3)
{
  __int64 v5; // rcx

  *(_QWORD *)a1 = &Microsoft::Diagnostics::ITriggerDef::`vftable';
  *(_QWORD *)(a1 + 8) = 0LL;
  v5 = a1 + 16;
  *(_OWORD *)v5 = 0LL;
  *(_QWORD *)(v5 + 16) = 0LL;
  *(_QWORD *)(v5 + 24) = 0LL;
  std::wstring::_Construct<1,wchar_t *>((char **)v5, *(const void **)a2, *(_QWORD *)(a2 + 8));
  *(_BYTE *)(a1 + 48) = a3;
  return a1;
}
