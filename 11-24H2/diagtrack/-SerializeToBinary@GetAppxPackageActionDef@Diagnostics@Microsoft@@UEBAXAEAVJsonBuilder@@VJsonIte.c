/*
 * XREFs of ?SerializeToBinary@GetAppxPackageActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18026C670
 * Callers:
 *     <none>
 * Callees:
 *     ?SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180133360 (-SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIS.c)
 */

unsigned __int8 __fastcall Microsoft::Diagnostics::GetAppxPackageActionDef::SerializeToBinary(
        __int64 a1,
        signed __int64 *a2,
        __int128 *a3)
{
  __int128 v4; // [rsp+20h] [rbp-18h] BYREF

  v4 = *a3;
  return Microsoft::Diagnostics::IActionDef::SerializeToBinary(a1, a2, &v4);
}
