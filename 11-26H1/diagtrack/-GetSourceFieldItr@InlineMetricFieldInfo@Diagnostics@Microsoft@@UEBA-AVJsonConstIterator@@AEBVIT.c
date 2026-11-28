/*
 * XREFs of ?GetSourceFieldItr@InlineMetricFieldInfo@Diagnostics@Microsoft@@UEBA?AVJsonConstIterator@@AEBVITriggerInst@23@@Z @ 0x1802E6DE0
 * Callers:
 *     <none>
 * Callees:
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180099330 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 */

__int64 __fastcall Microsoft::Diagnostics::InlineMetricFieldInfo::GetSourceFieldItr(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD v5[3]; // [rsp+20h] [rbp-18h] BYREF

  v5[1] = 5LL;
  v5[0] = L"Value";
  JsonBuilder::find<>((__int64 *)(a3 + 16), a2, a1 + 8, (__int64)v5);
  return a2;
}
