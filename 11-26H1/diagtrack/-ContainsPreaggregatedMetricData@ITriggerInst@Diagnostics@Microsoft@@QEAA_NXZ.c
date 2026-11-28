/*
 * XREFs of ?ContainsPreaggregatedMetricData@ITriggerInst@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1801E3EB0
 * Callers:
 *     ?ContainsInlineMetricData@ITriggerInst@Diagnostics@Microsoft@@QEAA_NPEA_N@Z @ 0x180097D34 (-ContainsInlineMetricData@ITriggerInst@Diagnostics@Microsoft@@QEAA_NPEA_N@Z.c)
 *     ?GetInlineMetricEventSettings@ITriggerInst@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@XZ @ 0x1801416B4 (-GetInlineMetricEventSettings@ITriggerInst@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VIMetricEv.c)
 * Callees:
 *     ?FindImpl@JsonBuilder@@AEBAIIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x18009BDA0 (-FindImpl@JsonBuilder@@AEBAIIAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@Z.c)
 *     ConvertToJsonUInt_unsigned_char_ @ 0x18009F30C (ConvertToJsonUInt_unsigned_char_.c)
 *     ??$Find@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@JsonBuilder@@AEBAIIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@0@Z @ 0x180132E4C (--$Find@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@JsonBuilder@@AEBAIIAEBV-$basic_stri.c)
 */

bool __fastcall Microsoft::Diagnostics::ITriggerInst::ContainsPreaggregatedMetricData(
        Microsoft::Diagnostics::ITriggerInst *this)
{
  __int64 *v1; // rbx
  unsigned int Impl; // eax
  __int64 v3; // rcx
  __int64 v4; // rax
  _QWORD v6[3]; // [rsp+20h] [rbp-18h] BYREF
  char v7; // [rsp+40h] [rbp+8h] BYREF

  v1 = (__int64 *)((char *)this + 16);
  v6[1] = 4LL;
  v6[0] = L"data";
  Impl = JsonBuilder::FindImpl((__int64 *)this + 2, 0, (__int64)v6);
  if ( Impl )
    Impl = JsonBuilder::Find<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>(
             v1,
             Impl,
             (__int64)off_1803942A8,
             (__int64)&off_1803ACFF0);
  v3 = Impl;
  v4 = *v1;
  v7 = 0;
  return ConvertToJsonUInt_unsigned_char_(v4 + 4 * v3, &v7) && v7 == 2;
}
