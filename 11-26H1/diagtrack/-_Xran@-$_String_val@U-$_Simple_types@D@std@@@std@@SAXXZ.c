/*
 * XREFs of ?_Xran@?$_String_val@U?$_Simple_types@D@std@@@std@@SAXXZ @ 0x1801F58A0
 * Callers:
 *     ?substr@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV12@_K0@Z @ 0x180047570 (-substr@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?PostVisit@ToStringWalker@re2@@UEAAHPEAVRegexp@2@HHPEAHH@Z @ 0x180225E90 (-PostVisit@ToStringWalker@re2@@UEAAHPEAVRegexp@2@HHPEAHH@Z.c)
 *     ?replace@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_K_KQEBD0@Z @ 0x18025B364 (-replace@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_K_KQEBD0@Z.c)
 * Callees:
 *     <none>
 */

void std::_String_val<std::_Simple_types<char>>::_Xran()
{
  std::_Xout_of_range("invalid string position");
  __debugbreak();
  JUMPOUT(0x1801F58B8LL);
}
