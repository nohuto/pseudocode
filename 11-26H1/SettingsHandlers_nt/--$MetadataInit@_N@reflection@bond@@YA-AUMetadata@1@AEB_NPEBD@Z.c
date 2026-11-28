/*
 * XREFs of ??$MetadataInit@_N@reflection@bond@@YA?AUMetadata@1@AEB_NPEBD@Z @ 0x180254804
 * Callers:
 *     _dynamic_initializer_for__Windows::Data::Settings::MultiTasking::SnapWindows::Schema::s_aeroSnapEnabled_metadata__ @ 0x180009570 (_dynamic_initializer_for__Windows--Data--Settings--MultiTasking--SnapWindows--Schema--s_aeroSnap.c)
 *     _dynamic_initializer_for__Windows::Data::Settings::MultiTasking::MultiTaskOthers::Schema::s_multiTaskingAltTabFilter_metadata__ @ 0x1800095B0 (_dynamic_initializer_for__Windows--Data--Settings--MultiTasking--MultiTaskOthers--Schema--s_mult.c)
 *     _dynamic_initializer_for__Windows::Data::Settings::MultiTasking::SnapWindows::Schema::s_showSnapGroupsInSwitchers_metadata__ @ 0x1800095F0 (_dynamic_initializer_for__Windows--Data--Settings--MultiTasking--SnapWindows--Schema--s_showSnap.c)
 *     _dynamic_initializer_for__Windows::Data::Settings::MultiTasking::SnapWindows::Schema::s_snapAssistEnabled_metadata__ @ 0x180009630 (_dynamic_initializer_for__Windows--Data--Settings--MultiTasking--SnapWindows--Schema--s_snapAssi.c)
 *     _dynamic_initializer_for__Windows::Data::Settings::MultiTasking::SnapWindows::Schema::s_snapAssistFlyoutEnabled_metadata__ @ 0x180009670 (_dynamic_initializer_for__Windows--Data--Settings--MultiTasking--SnapWindows--Schem_ea_180009670.c)
 *     _dynamic_initializer_for__Windows::Data::Settings::MultiTasking::MultiTaskOthers::Schema::s_titleBarWindowShakeEnabled_metadata__ @ 0x1800096B0 (_dynamic_initializer_for__Windows--Data--Settings--MultiTasking--MultiTaskOthers--Schema--s_titl.c)
 *     _dynamic_initializer_for__Windows::Data::Settings::MultiTasking::MultiTaskDesktop::Schema::s_virtualDesktopsAltTabFilter_metadata__ @ 0x1800096F0 (_dynamic_initializer_for__Windows--Data--Settings--MultiTasking--MultiTaskDesktop--Schema--s_vir.c)
 *     _dynamic_initializer_for__Windows::Data::Settings::MultiTasking::MultiTaskDesktop::Schema::s_virtualDesktopsTaskbarFilter_metadata__ @ 0x180009730 (_dynamic_initializer_for__Windows--Data--Settings--MultiTasking--MultiTaskDesktop--_ea_180009730.c)
 * Callees:
 *     ??0Metadata@bond@@QEAA@XZ @ 0x180059478 (--0Metadata@bond@@QEAA@XZ.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x18006166C (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
bond::Metadata *__fastcall bond::reflection::MetadataInit<bool>(bond::Metadata *a1, unsigned __int8 *a2, _BYTE *a3)
{
  size_t v6; // r8

  bond::Metadata::Metadata(a1);
  v6 = -1LL;
  do
    ++v6;
  while ( a3[v6] );
  std::string::assign(a1, a3, v6);
  *((_QWORD *)a1 + 11) = *a2;
  return a1;
}
