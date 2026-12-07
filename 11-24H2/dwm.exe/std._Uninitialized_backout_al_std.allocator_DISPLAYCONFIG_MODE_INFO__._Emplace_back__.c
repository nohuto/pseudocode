/*
 * XREFs of ??$_Emplace_back@$$V@?$_Uninitialized_backout_al@V?$allocator@UDISPLAYCONFIG_MODE_INFO@@@std@@@std@@QEAAXXZ
 * Callers:
 *     ??$_Construct_n@$$V@?$vector@UDISPLAYCONFIG_MODE_INFO@@V?$allocator@UDISPLAYCONFIG_MODE_INFO@@@std@@@std@@AEAAX_K@Z
 * Callees:
 *     ??$construct@UDISPLAYCONFIG_MODE_INFO@@$$V@?$_Default_allocator_traits@V?$allocator@UDISPLAYCONFIG_MODE_INFO@@@std@@@std@@SAXAEAV?$allocator@UDISPLAYCONFIG_MODE_INFO@@@1@QEAUDISPLAYCONFIG_MODE_INFO@@@Z
 */

void *__fastcall std::_Uninitialized_backout_al<std::allocator<DISPLAYCONFIG_MODE_INFO>>::_Emplace_back<>(__int64 a1)
{
  void *result; // rax

  result = std::_Default_allocator_traits<std::allocator<DISPLAYCONFIG_MODE_INFO>>::construct<DISPLAYCONFIG_MODE_INFO,>(
             a1,
             *(void **)(a1 + 8));
  *(_QWORD *)(a1 + 8) += 64LL;
  return result;
}
