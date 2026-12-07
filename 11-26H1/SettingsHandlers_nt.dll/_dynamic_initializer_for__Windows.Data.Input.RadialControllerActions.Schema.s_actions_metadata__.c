/*
 * XREFs of _dynamic_initializer_for__Windows::Data::Input::RadialControllerActions::Schema::s_actions_metadata__
 * Callers:
 *     <none>
 * Callees:
 *     ?MetadataInit@reflection@bond@@YA?AUMetadata@2@PEBD@Z
 *     atexit
 */

int dynamic_initializer_for__Windows::Data::Input::RadialControllerActions::Schema::s_actions_metadata__()
{
  bond::reflection::MetadataInit(
    (bond::Metadata *)&Windows::Data::Input::RadialControllerActions::Schema::s_actions_metadata,
    "actions");
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__Windows::Data::Input::RadialControllerActions::Schema::s_actions_metadata__);
}
