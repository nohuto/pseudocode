/*
 * XREFs of ?GetRoutablePropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEAA_NAEBVPropertySelector@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18013CBB4
 * Callers:
 *     ?ApplyTrigger@ScenarioInst@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x18007E70C (-ApplyTrigger@ScenarioInst@Diagnostics@Microsoft@@QEAA_NAEBV-$shared_ptr@VITriggerInst@Diagnosti.c)
 *     ?ExpandTransitionToken@ScenarioInst@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@0@Z @ 0x1802769C0 (-ExpandTransitionToken@ScenarioInst@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$char_trait.c)
 * Callees:
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180054D24 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetRoutedProperty@ITriggerInst@Diagnostics@Microsoft@@QEBA_NVSelectorRoute@23@AEAUValueTypePair@@@Z @ 0x1800894D4 (-GetRoutedProperty@ITriggerInst@Diagnostics@Microsoft@@QEBA_NVSelectorRoute@23@AEAUValueTypePair.c)
 *     ?ConvertJsonValueToValueTypePair@ITriggerInst@Diagnostics@Microsoft@@SA?AUValueTypePair@@AEBVJsonValue@@@Z @ 0x1800BE258 (-ConvertJsonValueToValueTypePair@ITriggerInst@Diagnostics@Microsoft@@SA-AUValueTypePair@@AEBVJso.c)
 *     ?DetermineSelectorRoute@ITriggerInst@Diagnostics@Microsoft@@SA?AVSelectorRoute@23@AEBVPropertySelector@23@@Z @ 0x1800C0DCC (-DetermineSelectorRoute@ITriggerInst@Diagnostics@Microsoft@@SA-AVSelectorRoute@23@AEBVPropertySe.c)
 *     ?GetPropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEBA?AVJsonConstIterator@@AEBVPropertySelector@23@@Z @ 0x1800C1378 (-GetPropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEBA-AVJsonConstIterator@@AEBVPrope.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ?RenderArrayOrObjectAsString@ITriggerInst@Diagnostics@Microsoft@@CA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBVJsonConstIterator@@@Z @ 0x1802BA678 (-RenderArrayOrObjectAsString@ITriggerInst@Diagnostics@Microsoft@@CA-AV-$basic_string@_WU-$char_t.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::ITriggerInst::GetRoutablePropertyFromSelector(
        __int64 a1,
        __int64 *a2,
        __int64 a3)
{
  char v6; // bl
  __int64 v7; // r9
  __int64 v9; // rdx
  __int64 v10; // rax
  __int16 v11; // [rsp+20h] [rbp-50h] BYREF
  _QWORD *v12; // [rsp+28h] [rbp-48h] BYREF
  unsigned int v13; // [rsp+30h] [rbp-40h]
  _OWORD Src[2]; // [rsp+38h] [rbp-38h] BYREF
  int v15; // [rsp+58h] [rbp-18h]

  Microsoft::Diagnostics::ITriggerInst::DetermineSelectorRoute(&v11, a2);
  v6 = 0;
  if ( v11 )
  {
    Src[0] = 0LL;
    Src[1] = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(Src[0]) = 0;
    v15 = 0;
    if ( Microsoft::Diagnostics::ITriggerInst::GetRoutedProperty(a1, v11, Src) )
    {
      std::wstring::operator=(a3, (__int64)Src);
      v6 = 1;
    }
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
    return v6;
  }
  else
  {
    Microsoft::Diagnostics::ITriggerInst::GetPropertyFromSelector(a1, (__int64)&v12, a2);
    if ( v13 )
    {
      v9 = *v12 + 4LL * v13;
      if ( *(_BYTE *)(v9 + 7) > 0xFDu )
        v10 = Microsoft::Diagnostics::ITriggerInst::RenderArrayOrObjectAsString(Src);
      else
        v10 = Microsoft::Diagnostics::ITriggerInst::ConvertJsonValueToValueTypePair((__int64)Src, v9, v13, v7);
      std::wstring::operator=(a3, v10);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
      return 1;
    }
    else
    {
      return 0;
    }
  }
}
