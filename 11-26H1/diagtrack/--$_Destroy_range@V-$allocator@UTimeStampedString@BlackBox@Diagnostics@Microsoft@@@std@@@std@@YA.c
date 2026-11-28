/*
 * XREFs of ??$_Destroy_range@V?$allocator@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUTimeStampedString@BlackBox@Diagnostics@Microsoft@@QEAU1234@AEAV?$allocator@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@@0@@Z @ 0x1801FBC84
 * Callers:
 *     ??$_Uninitialized_value_construct_n@V?$allocator@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@@std@@@std@@YAPEAUTimeStampedString@BlackBox@Diagnostics@Microsoft@@PEAU1234@_KAEAV?$allocator@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@@0@@Z @ 0x1801DF504 (--$_Uninitialized_value_construct_n@V-$allocator@UTimeStampedString@BlackBox@Diagnostics@Microso.c)
 *     ?_Tidy@?$vector@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@V?$allocator@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x1801F02F8 (-_Tidy@-$vector@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@V-$allocator@UTimeStampedStri.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@V?$allocator@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x180272B48 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@UTimeStampedString@BlackBox@Diagnostics@Mi.c)
 *     ??1_Reallocation_guard@?$vector@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@V?$allocator@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180272D40 (--1_Reallocation_guard@-$vector@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@V-$allocator@.c)
 *     ?Initialize@BlackBox@Diagnostics@Microsoft@@QEAAXXZ @ 0x180272F94 (-Initialize@BlackBox@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?_Change_array@?$vector@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@V?$allocator@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUTimeStampedString@BlackBox@Diagnostics@Microsoft@@_K1@Z @ 0x1802735E0 (-_Change_array@-$vector@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@V-$allocator@UTimeSta.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 */

__int64 __fastcall std::_Destroy_range<std::allocator<Microsoft::Diagnostics::BlackBox::TimeStampedString>>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rbx
  __int64 result; // rax

  if ( a1 != a2 )
  {
    v3 = a1;
    do
    {
      result = std::wstring::_Tidy_deallocate(v3 + 16);
      v3 += 48LL;
    }
    while ( v3 != a2 );
  }
  return result;
}
