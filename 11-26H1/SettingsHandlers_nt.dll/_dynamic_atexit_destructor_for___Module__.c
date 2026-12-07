/*
 * XREFs of _dynamic_atexit_destructor_for___Module__
 * Callers:
 *     <none>
 * Callees:
 *     ?OnAsyncInitComplete@?$CSingletonHelper@W4PenCommandsSyncShellArgs@PenSettings@SystemSettings@@@DataModel@SystemSettings@@MEAAXXZ
 *     ?Term@CAtlModule@ATL@@QEAAXXZ
 */

void dynamic_atexit_destructor_for___Module__()
{
  _Module = &ATL::CComModule::`vftable';
  ATL::CAtlModule::Term((ATL::CAtlModule *)&_Module);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(&dword_1803A1F78);
}
