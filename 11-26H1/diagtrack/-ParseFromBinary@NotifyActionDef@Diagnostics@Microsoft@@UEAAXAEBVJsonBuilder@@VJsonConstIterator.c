/*
 * XREFs of ?ParseFromBinary@NotifyActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180357200
 * Callers:
 *     <none>
 * Callees:
 *     ?ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800808F0 (-ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ??$DeserializeSimpleConvertTo@E@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAE@Z @ 0x180080A84 (--$DeserializeSimpleConvertTo@E@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ?DeserializeCompressedString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@7@@Z @ 0x18016EECC (-DeserializeCompressedString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJs.c)
 *     ?_from_integral@NotifyActionSubscriber@EnumDetails@Diagnostics@Microsoft@@SA?AV1234@E@Z @ 0x180357AA0 (-_from_integral@NotifyActionSubscriber@EnumDetails@Diagnostics@Microsoft@@SA-AV1234@E@Z.c)
 */

char __fastcall Microsoft::Diagnostics::NotifyActionDef::ParseFromBinary(__int64 a1, __int64 *a2, __int128 *a3)
{
  __int64 v6; // rdx
  __m128i v8; // [rsp+30h] [rbp-20h] BYREF
  __int128 v9; // [rsp+40h] [rbp-10h] BYREF
  char v10; // [rsp+60h] [rbp+10h] BYREF

  v8 = (__m128i)*a3;
  Microsoft::Diagnostics::IActionDef::ParseFromBinary(a1, (int)a2, (__int128 *)v8.m128i_i8);
  v10 = 0;
  v8 = *(__m128i *)&off_1803B2260;
  v9 = *a3;
  if ( Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned char>(
         a2,
         (__int64)&v9,
         &v8,
         0,
         &v10) )
  {
    LOBYTE(v6) = v10;
    *(_BYTE *)(a1 + 128) = *(_BYTE *)Microsoft::Diagnostics::EnumDetails::NotifyActionSubscriber::_from_integral(
                                       &v10,
                                       v6);
  }
  v9 = *(_OWORD *)&off_1803B2250;
  v8 = (__m128i)*a3;
  return Microsoft::Diagnostics::ScenarioObjectCache::DeserializeCompressedString(
           a2,
           (__int64)&v8,
           (__m128i *)&v9,
           0,
           (_QWORD *)(a1 + 136));
}
