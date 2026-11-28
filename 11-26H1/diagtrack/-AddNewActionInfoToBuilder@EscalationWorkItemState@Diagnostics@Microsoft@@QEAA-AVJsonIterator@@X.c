/*
 * XREFs of ?AddNewActionInfoToBuilder@EscalationWorkItemState@Diagnostics@Microsoft@@QEAA?AVJsonIterator@@XZ @ 0x1800D65A4
 * Callers:
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z @ 0x180052B54 (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z.c)
 *     ?ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K11AEAUDetailedResults@123@AEAVEscalationWorkItemState@23@AEA_K_N5@Z @ 0x1800D5094 (-ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K11AEAUDetailed.c)
 *     ?DumpProcess@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@@Z @ 0x18034B944 (-DumpProcess@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJKV-$basic_string_view@_WU-$char.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::EscalationWorkItemState::AddNewActionInfoToBuilder(__int64 a1, _OWORD *a2)
{
  __int64 v2; // r9
  signed __int64 *v5; // rcx
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  _OWORD *result; // rax
  __int128 v9; // xmm0
  size_t Size; // [rsp+30h] [rbp-38h]
  __int128 v11; // [rsp+40h] [rbp-28h] BYREF
  __int128 v12; // [rsp+50h] [rbp-18h] BYREF

  *(_QWORD *)&v11 = &Src;
  v2 = a1 + 72;
  LODWORD(Size) = 0;
  v5 = *(signed __int64 **)(a1 + 64);
  *((_QWORD *)&v11 + 1) = 0LL;
  JsonBuilder::AddValue(v5, &v12, 0, v2, (char **)&v11, 0xFFu, Size, 0LL);
  v6 = v12;
  *(_QWORD *)&v11 = *(_QWORD *)(a1 + 64);
  DWORD2(v11) = 0;
  v7 = v11;
  result = a2;
  DWORD2(v11) = 0;
  *(_OWORD *)(a1 + 120) = v7;
  v9 = v11;
  *(_OWORD *)(a1 + 104) = v6;
  *(_OWORD *)(a1 + 136) = v9;
  *a2 = v6;
  return result;
}
