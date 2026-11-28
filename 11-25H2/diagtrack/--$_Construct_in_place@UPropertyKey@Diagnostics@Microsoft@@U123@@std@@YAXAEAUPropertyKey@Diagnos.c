/*
 * XREFs of ??$_Construct_in_place@UPropertyKey@Diagnostics@Microsoft@@U123@@std@@YAXAEAUPropertyKey@Diagnostics@Microsoft@@$$QEAU123@@Z @ 0x180290AF8
 * Callers:
 *     ?DeserializePropertySelector@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@AEAVPropertySelector@23@@Z @ 0x1800C18C0 (-DeserializePropertySelector@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJso.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Construct_in_place<Microsoft::Diagnostics::PropertyKey,Microsoft::Diagnostics::PropertyKey>(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  *(_OWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_OWORD *)a1 = *(_OWORD *)a2;
  *(_OWORD *)(a1 + 16) = *(_OWORD *)(a2 + 16);
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 7LL;
  *(_WORD *)a2 = 0;
  result = *(_QWORD *)(a2 + 32);
  *(_QWORD *)(a1 + 32) = result;
  return result;
}
