/*
 * XREFs of ?register_property@config_property_base@fc@@IEBAXPEAUvproperty@details@2@@Z
 * Callers:
 *     ??0semanticSearchQueryMinLength_props@@QEAA@XZ
 * Callees:
 *     ?register_property@config_props@fc@@EEAAXPEAUvproperty@details@2@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall fc::config_property_base::register_property(fc::config_props **this, struct fc::details::vproperty *a2)
{
  fc::config_props *v2; // rcx
  void (__fastcall *v3)(fc::config_props *, struct fc::details::vproperty *); // rax

  v2 = *this;
  v3 = *(void (__fastcall **)(fc::config_props *, struct fc::details::vproperty *))(*(_QWORD *)v2 + 64LL);
  if ( v3 == fc::config_props::register_property )
  {
    fc::config_props::register_property(v2, a2);
  }
  else
  {
    v3(v2, a2);
  }
}
