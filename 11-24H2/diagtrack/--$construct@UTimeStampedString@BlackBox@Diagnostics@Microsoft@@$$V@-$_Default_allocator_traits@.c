/*
 * XREFs of ??$construct@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@$$V@?$_Default_allocator_traits@V?$allocator@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@@1@QEAUTimeStampedString@BlackBox@Diagnostics@Microsoft@@@Z @ 0x1801E9F7C
 * Callers:
 *     ??$_Uninitialized_value_construct_n@V?$allocator@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@@std@@@std@@YAPEAUTimeStampedString@BlackBox@Diagnostics@Microsoft@@PEAU1234@_KAEAV?$allocator@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@@0@@Z @ 0x180191508 (--$_Uninitialized_value_construct_n@V-$allocator@UTimeStampedString@BlackBox@Diagnostics@Microso.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::BlackBox::TimeStampedString>>::construct<Microsoft::Diagnostics::BlackBox::TimeStampedString,>(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = -1LL;
  *(_QWORD *)a2 = -1LL;
  *(_QWORD *)(a2 + 8) = -1LL;
  *(_OWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 32) = 0LL;
  *(_QWORD *)(a2 + 40) = 7LL;
  *(_WORD *)(a2 + 16) = 0;
  return result;
}
