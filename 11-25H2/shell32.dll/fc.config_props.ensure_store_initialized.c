/*
 * XREFs of ?ensure_store_initialized@config_props@fc@@EEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

bool __fastcall fc::config_props::ensure_store_initialized(fc::config_props *this)
{
  __int64 v1; // rcx

  v1 = *((_QWORD *)this + 1);
  if ( v1 )
  {
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 48LL))(v1);
  }
  else
  {
    return 0;
  }
}
