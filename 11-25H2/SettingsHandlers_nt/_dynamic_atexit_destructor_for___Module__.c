/*
 * XREFs of _dynamic_atexit_destructor_for___Module__ @ 0x1802F4050
 * Callers:
 *     <none>
 * Callees:
 *     ?AtlCallTermFunc@ATL@@YAXPEAU_ATL_MODULE70@1@@Z @ 0x180063D68 (-AtlCallTermFunc@ATL@@YAXPEAU_ATL_MODULE70@1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18042DBB0 + 16LL))(qword_18042DBB0);
    DeleteCriticalSection(&stru_18042DB88);
    dword_18042DB78 = 0;
  }
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(&dword_18042DB78);
}
