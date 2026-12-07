/*
 * XREFs of _dynamic_initializer_for__Windows::Data::Input::RadialControllerActions::Schema::s_defaultActionIndex_metadata__
 * Callers:
 *     <none>
 * Callees:
 *     ??$MetadataInit@H@reflection@bond@@YA?AUMetadata@1@AEBHPEBD@Z
 *     atexit
 */

int dynamic_initializer_for__Windows::Data::Input::RadialControllerActions::Schema::s_defaultActionIndex_metadata__()
{
  int v1; // [rsp+30h] [rbp+8h] BYREF

  v1 = -1;
  bond::reflection::MetadataInit<int>(
    (bond::Metadata *)&Windows::Data::Input::RadialControllerActions::Schema::s_defaultActionIndex_metadata,
    &v1,
    "defaultActionIndex");
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__Windows::Data::Input::RadialControllerActions::Schema::s_defaultActionIndex_metadata__);
}
