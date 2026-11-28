/*
 * XREFs of ??$_Construct_in_place@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@AEB_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@YAXAEAU?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@0@AEB_N$$QEAPEAVTriggerFilterInst@Diagnostics@Microsoft@@@Z @ 0x1802741B0
 * Callers:
 *     ??$_Emplace_back_with_unused_capacity@AEB_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@?$vector@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAAEAU?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@1@AEB_N$$QEAPEAVTriggerFilterInst@Diagnostics@Microsoft@@@Z @ 0x180154158 (--$_Emplace_back_with_unused_capacity@AEB_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@-$vecto.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Construct_in_place<std::pair<bool,Microsoft::Diagnostics::TriggerFilterInst *>,bool const &,Microsoft::Diagnostics::TriggerFilterInst *>(
        __int64 a1,
        _BYTE *a2,
        __int64 *a3)
{
  __int64 result; // rax

  *(_BYTE *)a1 = *a2;
  result = *a3;
  *(_QWORD *)(a1 + 8) = *a3;
  return result;
}
