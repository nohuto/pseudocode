/*
 * XREFs of _dynamic_atexit_destructor_for___Module__ @ 0x18028A9C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Term@CAtlModule@ATL@@QEAAXXZ @ 0x18001B498 (-Term@CAtlModule@ATL@@QEAAXXZ.c)
 */

void __fastcall dynamic_atexit_destructor_for___Module__(__int64 a1, int a2, unsigned int a3)
{
  _Module = &ATL::CComModule::`vftable';
  ATL::CAtlModule::Term((ATL::CAtlModule *)&_Module, a2, a3);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(&dword_1803A1F78);
}
