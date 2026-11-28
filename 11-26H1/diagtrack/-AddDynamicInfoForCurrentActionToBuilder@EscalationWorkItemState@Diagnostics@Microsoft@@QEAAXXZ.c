/*
 * XREFs of ?AddDynamicInfoForCurrentActionToBuilder@EscalationWorkItemState@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800D6658
 * Callers:
 *     ?ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K11AEAUDetailedResults@123@AEAVEscalationWorkItemState@23@AEA_K_N5@Z @ 0x1800D5094 (-ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K11AEAUDetailed.c)
 *     ?DumpProcess@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@@Z @ 0x18034B944 (-DumpProcess@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJKV-$basic_string_view@_WU-$char.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

void __fastcall Microsoft::Diagnostics::EscalationWorkItemState::AddDynamicInfoForCurrentActionToBuilder(
        Microsoft::Diagnostics::EscalationWorkItemState *this)
{
  char *v1; // r9
  signed __int64 *v3; // rcx
  size_t Size; // [rsp+30h] [rbp-38h]
  char *v5[2]; // [rsp+40h] [rbp-28h] BYREF
  __int128 v6; // [rsp+50h] [rbp-18h] BYREF

  v1 = (char *)this + 104;
  if ( !*((_DWORD *)this + 28) )
  {
    _o_terminate(0LL);
    __debugbreak();
    JUMPOUT(0x1800D66C8LL);
  }
  LODWORD(Size) = 0;
  v3 = (signed __int64 *)*((_QWORD *)this + 8);
  v5[0] = (char *)L"dynamicinfo";
  v5[1] = (char *)11;
  JsonBuilder::AddValue(v3, &v6, 0, (__int64)v1, v5, 0xFFu, Size, 0LL);
  *(_OWORD *)((char *)this + 120) = v6;
}
