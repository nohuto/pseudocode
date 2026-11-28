/*
 * XREFs of ??$construct@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@U1234@@?$_Default_allocator_traits@V?$allocator@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@@1@QEAUTimeStampedString@BlackBox@Diagnostics@Microsoft@@$$QEAU3456@@Z @ 0x18022AC10
 * Callers:
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@V?$allocator@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x18022A9D0 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@UTimeStampedString@BlackBox@Diagnostics@Mi.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::BlackBox::TimeStampedString>>::construct<Microsoft::Diagnostics::BlackBox::TimeStampedString,Microsoft::Diagnostics::BlackBox::TimeStampedString>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 result; // rax

  *(_QWORD *)a2 = *(_QWORD *)a3;
  *(_QWORD *)(a2 + 8) = *(_QWORD *)(a3 + 8);
  result = 0LL;
  *(_OWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 32) = 0LL;
  *(_QWORD *)(a2 + 40) = 0LL;
  *(_OWORD *)(a2 + 16) = *(_OWORD *)(a3 + 16);
  *(_OWORD *)(a2 + 32) = *(_OWORD *)(a3 + 32);
  *(_QWORD *)(a3 + 32) = 0LL;
  *(_QWORD *)(a3 + 40) = 7LL;
  *(_WORD *)(a3 + 16) = 0;
  return result;
}
