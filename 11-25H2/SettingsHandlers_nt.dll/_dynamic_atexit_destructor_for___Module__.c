/*
 * XREFs of _dynamic_atexit_destructor_for___Module__
 * Callers:
 *     <none>
 * Callees:
 *     ?AtlCallTermFunc@ATL@@YAXPEAU_ATL_MODULE70@1@@Z
 *     ?OnAsyncInitComplete@?$CSingletonHelper@W4PenCommandsSyncShellArgs@PenSettings@SystemSettings@@@DataModel@SystemSettings@@MEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void dynamic_atexit_destructor_for___Module__()
{
  _Module = (__int64)&ATL::CComModule::`vftable';
  if ( dword_18042DB78 )
  {
    if ( qword_18042DB80 )
    {
      ATL::AtlCallTermFunc((struct ATL::_ATL_MODULE70 *)&dword_18042DB78);
      qword_18042DB80 = 0LL;
    }
    if ( qword_18042DBB0 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18042DBB0 + 16LL))(qword_18042DBB0);
    }
    DeleteCriticalSection(&stru_18042DB88);
    dword_18042DB78 = 0;
  }
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(&dword_18042DB78);
}
