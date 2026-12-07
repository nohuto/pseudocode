/*
 * XREFs of ?ClearFilterCallbacks@CAppPackageList@StorageSenseHandlers@SystemSettings@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall SystemSettings::StorageSenseHandlers::CAppPackageList::ClearFilterCallbacks(
        SystemSettings::StorageSenseHandlers::CAppPackageList *this)
{
  __int64 v1; // rcx

  v1 = *((_QWORD *)this + 8);
  if ( v1 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 120LL))(v1);
  }
  return 0LL;
}
