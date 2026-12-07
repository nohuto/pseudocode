/*
 * XREFs of _dynamic_initializer_for__Windows::Data::Settings::MultiTasking::MultiTaskDesktop::Schema::s_virtualDesktopsTaskbarFilter_metadata__
 * Callers:
 *     <none>
 * Callees:
 *     ??$MetadataInit@_N@reflection@bond@@YA?AUMetadata@1@AEB_NPEBD@Z
 *     atexit
 */

int dynamic_initializer_for__Windows::Data::Settings::MultiTasking::MultiTaskDesktop::Schema::s_virtualDesktopsTaskbarFilter_metadata__()
{
  unsigned __int8 v1; // [rsp+30h] [rbp+8h] BYREF

  v1 = 1;
  bond::reflection::MetadataInit<bool>(
    (bond::Metadata *)&Windows::Data::Settings::MultiTasking::MultiTaskDesktop::Schema::s_virtualDesktopsTaskbarFilter_metadata,
    &v1,
    "virtualDesktopsTaskbarFilter");
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__Windows::Data::Settings::MultiTasking::MultiTaskDesktop::Schema::s_virtualDesktopsTaskbarFilter_metadata__);
}
