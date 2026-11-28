/*
 * XREFs of ?find@config_props@fc@@EEAAPEAUvproperty@details@2@PEBD@Z @ 0x1802729A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

struct fc::details::vproperty *__fastcall fc::config_props::find(fc::config_props *this, const char *a2)
{
  __int64 i; // rbx
  const char *v4; // rax

  for ( i = *((_QWORD *)this + 2); i; i = *(_QWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)i + 64LL))(i) )
  {
    v4 = (const char *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)i + 72LL))(i);
    if ( v4 && !strcmp(a2, v4) )
      return (struct fc::details::vproperty *)i;
  }
  return 0LL;
}
