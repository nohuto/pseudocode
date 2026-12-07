/*
 * XREFs of ?TryReadQword@KeyboardHosting@@YA?AV?$optional@_K@std@@PEAUHKEY__@@PEBG1@Z
 * Callers:
 *     ?IsPreloadEnabledByUser@InputAppPreloader@KeyboardHosting@@AEAA_NXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 */

__int64 KeyboardHosting::TryReadQword(__int64 a1, __int64 a2, ...)
{
  __int64 pvData; // [rsp+60h] [rbp+18h] BYREF
  va_list va; // [rsp+60h] [rbp+18h]
  __int64 pcbData; // [rsp+68h] [rbp+20h] BYREF
  va_list va1; // [rsp+68h] [rbp+20h]
  va_list va2; // [rsp+70h] [rbp+28h] BYREF

  va_start(va2, a2);
  va_start(va1, a2);
  va_start(va, a2);
  pvData = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  pcbData = va_arg(va2, _QWORD);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::GetImpl'::`2'::impl);
  pvData = 0LL;
  LODWORD(pcbData) = 8;
  if ( RegGetValueW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Input",
         L"LastInputAppPreloadTimestamp",
         0x40u,
         0LL,
         va,
         (LPDWORD)va1) )
  {
    *(_BYTE *)(a1 + 8) = 0;
  }
  else
  {
    *(_QWORD *)a1 = pvData;
    *(_BYTE *)(a1 + 8) = 1;
  }
  return a1;
}
