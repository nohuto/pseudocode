/*
 * XREFs of ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x180176740
 * Callers:
 *     ??$_Allocate_manually_vector_aligned@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x180124BE0 (--$_Allocate_manually_vector_aligned@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??$_Construct@$01PEBG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXQEBG_K@Z @ 0x18016FAB0 (--$_Construct@$01PEBG@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXQEBG_K@Z.c)
 * Callees:
 *     _invoke_watson @ 0x180177A20 (_invoke_watson.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __noreturn std::_Throw_bad_array_new_length(void)
{
  void **v0; // rax
  const wchar_t *v1; // rdx
  const wchar_t *v2; // rcx
  const wchar_t *v3; // r8
  unsigned int v4; // r9d
  uintptr_t v5; // [rsp+20h] [rbp-28h]
  _QWORD v6[3]; // [rsp+30h] [rbp-18h] BYREF

  v6[1] = "bad array new length";
  v0 = &stdext::bad_array_new_length::`vftable';
  v6[0] = &stdext::bad_array_new_length::`vftable';
  if ( std::_Raise_handler )
  {
    ((void (__fastcall *)(_QWORD *))std::_Raise_handler)(v6);
    v0 = (void **)v6[0];
  }
  ((void (__fastcall *)(_QWORD *))v0[2])(v6);
  invoke_watson(v2, v1, v3, v4, v5);
}
