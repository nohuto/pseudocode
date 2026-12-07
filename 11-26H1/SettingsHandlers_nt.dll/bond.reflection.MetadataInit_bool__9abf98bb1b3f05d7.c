/*
 * XREFs of ??$MetadataInit@_N@reflection@bond@@YA?AUMetadata@1@AEB_NPEBD@Z
 * Callers:
 *     _dynamic_initializer_for__Windows::Data::Settings::MultiTasking::MultiTaskDesktop::Schema::s_virtualDesktopsAltTabFilter_metadata__
 *     _dynamic_initializer_for__Windows::Data::Settings::MultiTasking::MultiTaskDesktop::Schema::s_virtualDesktopsTaskbarFilter_metadata__
 *     _dynamic_initializer_for__Windows::Data::Settings::MultiTasking::MultiTaskOthers::Schema::s_multiTaskingAltTabFilter_metadata__
 *     _dynamic_initializer_for__Windows::Data::Settings::MultiTasking::MultiTaskOthers::Schema::s_titleBarWindowShakeEnabled_metadata__
 *     _dynamic_initializer_for__Windows::Data::Settings::MultiTasking::SnapWindows::Schema::s_aeroSnapEnabled_metadata__
 *     _dynamic_initializer_for__Windows::Data::Settings::MultiTasking::SnapWindows::Schema::s_showSnapGroupsInSwitchers_metadata__
 *     _dynamic_initializer_for__Windows::Data::Settings::MultiTasking::SnapWindows::Schema::s_snapAssistEnabled_metadata__
 *     _dynamic_initializer_for__Windows::Data::Settings::MultiTasking::SnapWindows::Schema::s_snapAssistFlyoutEnabled_metadata__
 * Callees:
 *     ??0Metadata@bond@@QEAA@XZ
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z
 */

// Hidden C++ exception states: #wind=1
bond::Metadata *__fastcall bond::reflection::MetadataInit<bool>(bond::Metadata *a1, unsigned __int8 *a2, _BYTE *a3)
{
  size_t v6; // r8

  bond::Metadata::Metadata(a1);
  v6 = -1LL;
  do
  {
    ++v6;
  }
  while ( a3[v6] );
  std::string::assign(a1, a3, v6);
  *((_QWORD *)a1 + 11) = *a2;
  return a1;
}
