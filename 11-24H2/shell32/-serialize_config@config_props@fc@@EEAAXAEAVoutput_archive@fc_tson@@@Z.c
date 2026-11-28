/*
 * XREFs of ?serialize_config@config_props@fc@@EEAAXAEAVoutput_archive@fc_tson@@@Z @ 0x180274240
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall fc::config_props::serialize_config(fc::config_props *this, struct fc_tson::output_archive *a2)
{
  __int64 i; // rbx

  for ( i = *((_QWORD *)this + 2); i; i = *(_QWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)i + 64LL))(i) )
    (*(void (__fastcall **)(__int64, struct fc_tson::output_archive *))(*(_QWORD *)i + 16LL))(i, a2);
}
