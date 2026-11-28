/*
 * XREFs of ??$_Uninitialized_value_construct_n@V?$allocator@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@@std@@@std@@YAPEAUTimeStampedString@BlackBox@Diagnostics@Microsoft@@PEAU1234@_KAEAV?$allocator@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@@0@@Z @ 0x1801DF504
 * Callers:
 *     ??0CircularStringLog@BlackBox@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801DF474 (--0CircularStringLog@BlackBox@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@V?$allocator@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x180272B48 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@UTimeStampedString@BlackBox@Diagnostics@Mi.c)
 *     ?Initialize@BlackBox@Diagnostics@Microsoft@@QEAAXXZ @ 0x180272F94 (-Initialize@BlackBox@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ??$_Destroy_range@V?$allocator@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUTimeStampedString@BlackBox@Diagnostics@Microsoft@@QEAU1234@AEAV?$allocator@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@@0@@Z @ 0x1801FBC84 (--$_Destroy_range@V-$allocator@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@@std@@@std@@YA.c)
 */

_QWORD *__fastcall std::_Uninitialized_value_construct_n<std::allocator<Microsoft::Diagnostics::BlackBox::TimeStampedString>>(
        _QWORD *a1,
        __int64 a2)
{
  __int64 i; // rdi

  for ( i = a2; i; --i )
  {
    a1[2] = 0LL;
    a1[3] = 0LL;
    a1[4] = 0LL;
    a1[5] = 0LL;
    *a1 = -1LL;
    a1[1] = -1LL;
    std::wstring::wstring(a1 + 2);
    a1 += 6;
  }
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::BlackBox::TimeStampedString>>(a1, a1);
  return a1;
}
