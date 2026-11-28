/*
 * XREFs of ??$_Construct_in_place@U?$pair@U_GUID@@U1@@std@@U12@@std@@YAXAEAU?$pair@U_GUID@@U1@@0@$$QEAU10@@Z @ 0x18028FDDC
 * Callers:
 *     ??$_Emplace_back_with_unused_capacity@U?$pair@U_GUID@@U1@@std@@@?$vector@U?$pair@U_GUID@@U1@@std@@V?$allocator@U?$pair@U_GUID@@U1@@std@@@2@@std@@AEAAAEAU?$pair@U_GUID@@U1@@1@$$QEAU21@@Z @ 0x18028FF04 (--$_Emplace_back_with_unused_capacity@U-$pair@U_GUID@@U1@@std@@@-$vector@U-$pair@U_GUID@@U1@@std.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Construct_in_place<std::pair<_GUID,_GUID>,std::pair<_GUID,_GUID>>(_OWORD *a1, _OWORD *a2)
{
  *a1 = *a2;
  a1[1] = a2[1];
}
