/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_ColorFilteringRegistryWatcher__ @ 0x180004C00
 * Callers:
 *     <none>
 * Callees:
 *     ??0CAccRegistryWatcher@DataModel@SystemSettings@@QEAA@PEBG_N@Z @ 0x18004B7AC (--0CAccRegistryWatcher@DataModel@SystemSettings@@QEAA@PEBG_N@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ScreenTintQuickAction@@@details@wil@@QEAA_NXZ @ 0x180061614 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ScreenTintQuickAction@@@details@w.c)
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_ColorFilteringRegistryWatcher__()
{
  char IsEnabled; // al

  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_ScreenTintQuickAction>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ScreenTintQuickAction>::GetImpl'::`2'::impl);
  SystemSettings::DataModel::CAccRegistryWatcher::CAccRegistryWatcher(
    (SystemSettings::DataModel::CAccRegistryWatcher *)&unk_1803A2D20,
    L"Software\\Microsoft\\ColorFiltering",
    IsEnabled);
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_ColorFilteringRegistryWatcher__);
}
