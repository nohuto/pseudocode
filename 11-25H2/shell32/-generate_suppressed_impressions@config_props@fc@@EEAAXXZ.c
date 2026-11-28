/*
 * XREFs of ?generate_suppressed_impressions@config_props@fc@@EEAAXXZ @ 0x18026F0D0
 * Callers:
 *     ?report_impression@config_props@fc@@UEBAXXZ @ 0x18026FE00 (-report_impression@config_props@fc@@UEBAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall fc::config_props::generate_suppressed_impressions(fc::config_props *this)
{
  __int64 i; // rbx

  for ( i = *((_QWORD *)this + 2); i; i = *(_QWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)i + 64LL))(i) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)i + 40LL))(i);
}
