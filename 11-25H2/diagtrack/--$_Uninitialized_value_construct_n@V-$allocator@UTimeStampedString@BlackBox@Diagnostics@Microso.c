/*
 * XREFs of ??$_Uninitialized_value_construct_n@V?$allocator@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@@std@@@std@@YAPEAUTimeStampedString@BlackBox@Diagnostics@Microsoft@@PEAU1234@_KAEAV?$allocator@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@@0@@Z @ 0x1801913A8
 * Callers:
 *     ??0CircularStringLog@BlackBox@Diagnostics@Microsoft@@QEAA@XZ @ 0x180191324 (--0CircularStringLog@BlackBox@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@V?$allocator@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x180229690 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@UTimeStampedString@BlackBox@Diagnostics@Mi.c)
 *     ?Initialize@BlackBox@Diagnostics@Microsoft@@QEAAXXZ @ 0x180229B3C (-Initialize@BlackBox@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUTimeStampedString@BlackBox@Diagnostics@Microsoft@@QEAU1234@AEAV?$allocator@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@@0@@Z @ 0x1801984C4 (--$_Destroy_range@V-$allocator@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@@std@@@std@@YA.c)
 *     ??$construct@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@$$V@?$_Default_allocator_traits@V?$allocator@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@@1@QEAUTimeStampedString@BlackBox@Diagnostics@Microsoft@@@Z @ 0x1801E93EC (--$construct@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@$$V@-$_Default_allocator_traits@.c)
 */

__int64 __fastcall std::_Uninitialized_value_construct_n<std::allocator<Microsoft::Diagnostics::BlackBox::TimeStampedString>>(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // r8
  __int64 i; // rbx
  __int64 v4; // r8

  v2 = a2;
  for ( i = a1; v2; v2 = v4 - 1 )
  {
    std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::BlackBox::TimeStampedString>>::construct<Microsoft::Diagnostics::BlackBox::TimeStampedString,>(
      a1,
      i,
      v2);
    i += 48LL;
  }
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::BlackBox::TimeStampedString>>(i, i, v2);
  return i;
}
