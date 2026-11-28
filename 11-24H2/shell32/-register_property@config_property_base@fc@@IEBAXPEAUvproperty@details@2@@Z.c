/*
 * XREFs of ?register_property@config_property_base@fc@@IEBAXPEAUvproperty@details@2@@Z @ 0x1801ED13C
 * Callers:
 *     ??0semanticSearchQueryMinLength_props@@QEAA@XZ @ 0x1801ECDE4 (--0semanticSearchQueryMinLength_props@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall fc::config_property_base::register_property(fc::config_props **this, struct fc::details::vproperty *a2)
{
  fc::config_props *v2; // rcx
  void (__fastcall *v3)(fc::config_props *__hidden, struct fc::details::vproperty *); // rax

  v2 = *this;
  v3 = *(void (__fastcall **)(fc::config_props *__hidden, struct fc::details::vproperty *))(*(_QWORD *)v2 + 64LL);
  if ( v3 == fc::config_props::register_property )
    fc::config_props::register_property(v2, a2);
  else
    v3(v2, a2);
}
