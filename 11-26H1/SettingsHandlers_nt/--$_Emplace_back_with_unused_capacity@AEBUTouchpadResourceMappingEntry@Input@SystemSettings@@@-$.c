/*
 * XREFs of ??$_Emplace_back_with_unused_capacity@AEBUTouchpadResourceMappingEntry@Input@SystemSettings@@@?$vector@UTouchpadResourceMappingEntry@Input@SystemSettings@@V?$allocator@UTouchpadResourceMappingEntry@Input@SystemSettings@@@std@@@std@@AEAAAEAUTouchpadResourceMappingEntry@Input@SystemSettings@@AEBU234@@Z @ 0x1801C306C
 * Callers:
 *     ?InitPossibleValues@CInputMultiFingerGestureSetting@Input@SystemSettings@@AEAAJXZ @ 0x1801C39BC (-InitPossibleValues@CInputMultiFingerGestureSetting@Input@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ??$_Construct_in_place@UTouchpadResourceMappingEntry@Input@SystemSettings@@AEBU123@@std@@YAXAEAUTouchpadResourceMappingEntry@Input@SystemSettings@@AEBU123@@Z @ 0x1801C2F9C (--$_Construct_in_place@UTouchpadResourceMappingEntry@Input@SystemSettings@@AEBU123@@std@@YAXAEAU.c)
 */

__int64 __fastcall std::vector<SystemSettings::Input::TouchpadResourceMappingEntry>::_Emplace_back_with_unused_capacity<SystemSettings::Input::TouchpadResourceMappingEntry const &>(
        __int64 a1,
        _OWORD *a2)
{
  __int64 v2; // r8
  __int64 result; // rax

  std::_Construct_in_place<SystemSettings::Input::TouchpadResourceMappingEntry,SystemSettings::Input::TouchpadResourceMappingEntry const &>(
    *(_OWORD **)(a1 + 8),
    a2);
  result = *(_QWORD *)(v2 + 8);
  *(_QWORD *)(v2 + 8) = result + 16;
  return result;
}
