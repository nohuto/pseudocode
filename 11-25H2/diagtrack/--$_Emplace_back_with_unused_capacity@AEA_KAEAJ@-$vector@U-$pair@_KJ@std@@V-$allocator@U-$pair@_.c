/*
 * XREFs of ??$_Emplace_back_with_unused_capacity@AEA_KAEAJ@?$vector@U?$pair@_KJ@std@@V?$allocator@U?$pair@_KJ@std@@@2@@std@@AEAAAEAU?$pair@_KJ@1@AEA_KAEAJ@Z @ 0x180230204
 * Callers:
 *     ?RemoveAgent@AgentManager@Diagnostics@Microsoft@@AEAAX_KJ@Z @ 0x180233944 (-RemoveAgent@AgentManager@Diagnostics@Microsoft@@AEAAX_KJ@Z.c)
 * Callees:
 *     ??$_Construct_in_place@U?$pair@_KJ@std@@AEA_KAEAJ@std@@YAXAEAU?$pair@_KJ@0@AEA_KAEAJ@Z @ 0x18022FF20 (--$_Construct_in_place@U-$pair@_KJ@std@@AEA_KAEAJ@std@@YAXAEAU-$pair@_KJ@0@AEA_KAEAJ@Z.c)
 */

__int64 __fastcall std::vector<std::pair<unsigned __int64,long>>::_Emplace_back_with_unused_capacity<unsigned __int64 &,long &>(
        __int64 a1,
        _QWORD *a2,
        unsigned int *a3)
{
  __int64 v3; // r9
  __int64 result; // rax

  std::_Construct_in_place<std::pair<unsigned __int64,long>,unsigned __int64 &,long &>(*(_QWORD *)(a1 + 8), a2, a3);
  result = *(_QWORD *)(v3 + 8);
  *(_QWORD *)(v3 + 8) = result + 16;
  return result;
}
