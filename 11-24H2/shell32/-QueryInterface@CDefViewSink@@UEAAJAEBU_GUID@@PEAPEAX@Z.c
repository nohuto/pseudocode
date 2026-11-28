/*
 * XREFs of ?QueryInterface@CDefViewSink@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801D01C0
 * Callers:
 *     ?QueryInterface@CDefViewSink@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802E6B10 (-QueryInterface@CDefViewSink@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDefViewSink@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802E6B20 (-QueryInterface@CDefViewSink@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_56860052@@@details@wil@@QEAA_NXZ @ 0x180201214 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_56860052@@@details@wil@@QEAA_NXZ.c)
 */

HRESULT __fastcall CDefViewSink::QueryInterface(CDefViewSink *this, const struct _GUID *a2, void **a3)
{
  char IsEnabled; // al
  const QITAB *v7; // rdx

  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_56860052>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_56860052>::GetImpl'::`2'::impl);
  v7 = (const QITAB *)&`CDefViewSink::QueryInterface'::`5'::qit;
  if ( !IsEnabled )
    v7 = (const QITAB *)&`CDefViewSink::QueryInterface'::`7'::qit;
  return QISearch(this, v7, a2, a3);
}
