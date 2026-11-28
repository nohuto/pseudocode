/*
 * XREFs of ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801229B4
 * Callers:
 *     ??1?$Event@V?$vector@EV?$allocator@E@std@@@std@@@tld@@QEAA@XZ @ 0x1801228F8 (--1-$Event@V-$vector@EV-$allocator@E@std@@@std@@@tld@@QEAA@XZ.c)
 *     ?_Change_array@?$vector@EV?$allocator@E@std@@@std@@AEAAXQEAE_K1@Z @ 0x180122968 (-_Change_array@-$vector@EV-$allocator@E@std@@@std@@AEAAXQEAE_K1@Z.c)
 *     ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x180129C98 (--1-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     ??$_Reallocate_grow_by@V_lambda_1_@?1???$_Insert@D@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAAEAV23@_KQEBD0@Z@_KPEBD_K@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAAEAV01@_KV_lambda_1_@?1???$_Insert@D@01@AEAAAEAV01@0QEBD0@Z@_KPEBD3@Z @ 0x180175CE4 (--$_Reallocate_grow_by@V_lambda_1_@-1---$_Insert@D@-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 *     ??1_Reallocation_guard2@?$vector@EV?$allocator@E@std@@@std@@QEAA@XZ @ 0x1801766E8 (--1_Reallocation_guard2@-$vector@EV-$allocator@E@std@@@std@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180178718 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 * Callees:
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z @ 0x1801785C8 (-_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z.c)
 */

void __fastcall std::_Deallocate<16>(void *a1, unsigned __int64 a2)
{
  void *v2; // [rsp+30h] [rbp+8h] BYREF
  unsigned __int64 v3; // [rsp+38h] [rbp+10h] BYREF

  v3 = a2;
  v2 = a1;
  if ( a2 >= 0x1000 )
  {
    std::_Adjust_manually_vector_aligned(&v2, &v3);
    a1 = v2;
  }
  AppContainerFreeMemory(a1);
}
