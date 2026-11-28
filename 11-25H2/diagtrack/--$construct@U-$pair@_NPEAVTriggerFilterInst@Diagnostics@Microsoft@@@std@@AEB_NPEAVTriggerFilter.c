/*
 * XREFs of ??$construct@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@AEB_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@?$_Default_allocator_traits@V?$allocator@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@@std@@SAXAEAV?$allocator@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@@1@QEAU?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@1@AEB_N$$QEAPEAVTriggerFilterInst@Diagnostics@Microsoft@@@Z @ 0x18012C500
 * Callers:
 *     ??$_Emplace_reallocate@AEB_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@?$vector@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAPEAU?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@1@QEAU21@AEB_N$$QEAPEAVTriggerFilterInst@Diagnostics@Microsoft@@@Z @ 0x18012C3CC (--$_Emplace_reallocate@AEB_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@-$vector@U-$pair@_NPEA.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Default_allocator_traits<std::allocator<std::pair<bool,Microsoft::Diagnostics::TriggerFilterInst *>>>::construct<std::pair<bool,Microsoft::Diagnostics::TriggerFilterInst *>,bool const &,Microsoft::Diagnostics::TriggerFilterInst *>(
        __int64 a1,
        __int64 a2,
        _BYTE *a3,
        __int64 *a4)
{
  __int64 result; // rax

  *(_BYTE *)a2 = *a3;
  result = *a4;
  *(_QWORD *)(a2 + 8) = *a4;
  return result;
}
