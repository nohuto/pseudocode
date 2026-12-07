/*
 * XREFs of ?_Xran@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBAXXZ
 * Callers:
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z
 *     ?erase@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_K0@Z
 * Callees:
 *     ?_Xout_of_range@std@@YAXPEBD@Z
 */

void __noreturn std::string::_Xran()
{
  std::_Xout_of_range("invalid string position");
}
