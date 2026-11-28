/*
 * XREFs of ?ParseFromBinary@DelayActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800824F0
 * Callers:
 *     <none>
 * Callees:
 *     ?ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800808F0 (-ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ??$DeserializeSimpleConvertTo@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEA_K@Z @ 0x18009B868 (--$DeserializeSimpleConvertTo@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@.c)
 */

__int64 __fastcall Microsoft::Diagnostics::DelayActionDef::ParseFromBinary(__int64 a1, int a2, __int128 *a3)
{
  int v6; // r9d
  int v7; // r9d
  __int64 result; // rax
  __int128 v9; // [rsp+30h] [rbp-20h] BYREF
  __int128 v10; // [rsp+40h] [rbp-10h] BYREF

  v9 = *a3;
  Microsoft::Diagnostics::IActionDef::ParseFromBinary(a1, a2, &v9);
  v9 = *(_OWORD *)&off_1803914C8;
  v10 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned __int64>(
    a2,
    (unsigned int)&v10,
    (unsigned int)&v9,
    0,
    a1 + 128);
  LOBYTE(v6) = 1;
  v10 = *(_OWORD *)&off_1803914A8;
  v9 = *a3;
  if ( (unsigned __int8)Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned __int64>(
                          a2,
                          (unsigned int)&v9,
                          (unsigned int)&v10,
                          v6,
                          a1 + 136) )
    *(_BYTE *)(a1 + 152) = 1;
  LOBYTE(v7) = 1;
  v10 = *(_OWORD *)&off_1803914B8;
  v9 = *a3;
  result = Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned __int64>(
             a2,
             (unsigned int)&v9,
             (unsigned int)&v10,
             v7,
             a1 + 144);
  if ( (_BYTE)result )
    *(_BYTE *)(a1 + 153) = 1;
  return result;
}
