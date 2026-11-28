/*
 * XREFs of ?CanIterateOver@JsonBuilder@@AEBA_NAEBVJsonConstIterator@@@Z @ 0x180026FE0
 * Callers:
 *     ?DeserializeUserIds@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180026B5C (-DeserializeUserIds@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEBVJsonBuilder@@VJsonConstIterator.c)
 *     ??$DeserializeSimpleVector@E@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAV?$vector@EV?$allocator@E@std@@@6@@Z @ 0x180027E14 (--$DeserializeSimpleVector@E@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJso.c)
 *     ?ParseFromBinary@TransitionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800C39D0 (-ParseFromBinary@TransitionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@.c)
 *     ?DeserializeStringVectorA@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@7@@Z @ 0x180135850 (-DeserializeStringVectorA@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonCo.c)
 *     ??$DeserializeSimpleVector@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAV?$vector@_KV?$allocator@_K@std@@@6@@Z @ 0x18014240C (--$DeserializeSimpleVector@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJs.c)
 * Callees:
 *     <none>
 */

bool __fastcall JsonBuilder::CanIterateOver(JsonBuilder *this, const struct JsonConstIterator *a2)
{
  return *((_DWORD *)this + 2) && *(_BYTE *)(*(_QWORD *)this + 4LL * *((unsigned int *)a2 + 2) + 7) >= 0xFEu;
}
