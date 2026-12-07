/*
 * XREFs of ?generate_suppressed_impressions@config_props@fc@@EEAAXXZ
 * Callers:
 *     ?report_impression@config_props@fc@@UEBAXXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall fc::config_props::generate_suppressed_impressions(fc::config_props *this)
{
  __int64 i; // rbx

  for ( i = *((_QWORD *)this + 2); i; i = *(_QWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)i + 64LL))(i) )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)i + 40LL))(i);
  }
}
