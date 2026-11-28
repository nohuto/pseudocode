/*
 * XREFs of ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x1801786E8
 * Callers:
 *     ??$_Allocate_manually_vector_aligned@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801749F4 (--$_Allocate_manually_vector_aligned@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??$_Construct@$01PEBG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXQEBG_K@Z @ 0x180174BD8 (--$_Construct@$01PEBG@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXQEBG_K@Z.c)
 * Callees:
 *     ?_Raise@exception@stdext@@QEBAXXZ @ 0x1801786B0 (-_Raise@exception@stdext@@QEBAXXZ.c)
 */

void __noreturn std::_Throw_bad_array_new_length(void)
{
  _QWORD v0[3]; // [rsp+20h] [rbp-18h] BYREF

  v0[1] = "bad array new length";
  v0[0] = &stdext::bad_array_new_length::`vftable';
  stdext::exception::_Raise((stdext::exception *)v0);
}
