/*
 * XREFs of ?GetCopyOutputDirectoryPathByType@ScenarioDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VReservedStateOrdinal@23@@Z @ 0x1800EAFB0
 * Callers:
 *     <none>
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?ReservedStateOrdinalToEscalationPropertiesIndex@ScenarioDef@Diagnostics@Microsoft@@AEBAKVReservedStateOrdinal@23@@Z @ 0x1800EC514 (-ReservedStateOrdinalToEscalationPropertiesIndex@ScenarioDef@Diagnostics@Microsoft@@AEBAKVReserv.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::ScenarioDef::GetCopyOutputDirectoryPathByType(
        __int64 a1,
        _QWORD *a2,
        char a3)
{
  _QWORD *v3; // rdi
  unsigned int v5; // eax

  v3 = a2;
  LOBYTE(a2) = a3;
  v5 = Microsoft::Diagnostics::ScenarioDef::ReservedStateOrdinalToEscalationPropertiesIndex(a1, a2);
  std::wstring::operator std::wstring_view((_QWORD *)(48LL * v5 + a1 + 368), v3);
  return v3;
}
