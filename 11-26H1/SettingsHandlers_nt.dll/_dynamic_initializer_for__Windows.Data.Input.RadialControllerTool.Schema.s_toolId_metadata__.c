/*
 * XREFs of _dynamic_initializer_for__Windows::Data::Input::RadialControllerTool::Schema::s_toolId_metadata__
 * Callers:
 *     <none>
 * Callees:
 *     ??$MetadataInit@H@reflection@bond@@YA?AUMetadata@1@AEBHPEBD@Z
 *     atexit
 */

int dynamic_initializer_for__Windows::Data::Input::RadialControllerTool::Schema::s_toolId_metadata__()
{
  int v1; // [rsp+30h] [rbp+8h] BYREF

  v1 = 256;
  bond::reflection::MetadataInit<int>(
    (bond::Metadata *)&Windows::Data::Input::RadialControllerTool::Schema::s_toolId_metadata,
    &v1,
    "toolId");
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__Windows::Data::Input::RadialControllerTool::Schema::s_toolId_metadata__);
}
