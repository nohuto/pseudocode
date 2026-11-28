/*
 * XREFs of ??$_Construct_in_place@U?$pair@_KJ@std@@AEA_KAEAJ@std@@YAXAEAU?$pair@_KJ@0@AEA_KAEAJ@Z @ 0x18022FF20
 * Callers:
 *     ??$_Emplace_back_with_unused_capacity@AEA_KAEAJ@?$vector@U?$pair@_KJ@std@@V?$allocator@U?$pair@_KJ@std@@@2@@std@@AEAAAEAU?$pair@_KJ@1@AEA_KAEAJ@Z @ 0x180230204 (--$_Emplace_back_with_unused_capacity@AEA_KAEAJ@-$vector@U-$pair@_KJ@std@@V-$allocator@U-$pair@_.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Construct_in_place<std::pair<unsigned __int64,long>,unsigned __int64 &,long &>(
        __int64 a1,
        _QWORD *a2,
        unsigned int *a3)
{
  __int64 result; // rax

  *(_QWORD *)a1 = *a2;
  result = *a3;
  *(_DWORD *)(a1 + 8) = result;
  return result;
}
