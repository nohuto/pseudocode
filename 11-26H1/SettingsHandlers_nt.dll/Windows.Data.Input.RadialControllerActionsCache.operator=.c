/*
 * XREFs of ??4RadialControllerActionsCache@Input@Data@Windows@@QEAAAEAU0123@$$QEAU0123@@Z
 * Callers:
 *     ??$?4U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@$0A@@?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@QEAAAEAU01@$$QEAU01@@Z
 * Callees:
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 */

_OWORD *__fastcall Windows::Data::Input::RadialControllerActionsCache::operator=(_OWORD *a1, __int64 a2)
{
  std::wstring::operator=(a1, a2);
  std::wstring::operator=(a1 + 2, a2 + 32);
  std::wstring::operator=(a1 + 4, a2 + 64);
  return a1;
}
