/*
 * XREFs of ??$_Move_unchecked@PEAUInputDialMenuItem@@PEAU1@@std@@YAPEAUInputDialMenuItem@@PEAU1@00@Z @ 0x18023EB3C
 * Callers:
 *     ?RemoveTool@MenuSection@@QEAAJAEBI@Z @ 0x180243274 (-RemoveTool@MenuSection@@QEAAJAEBI@Z.c)
 *     _std::vector_InputDialMenuItem_std::allocator_InputDialMenuItem___::_Insert_counted_range_InputDialMenuItem____::_1_::catch$2 @ 0x1803BDF65 (_std--vector_InputDialMenuItem_std--allocator_InputDialMenuItem___--_Insert_counted_ea_1803BDF65.c)
 * Callees:
 *     ??4InputDialMenuItem@@QEAAAEAU0@$$QEAU0@@Z @ 0x1802411B8 (--4InputDialMenuItem@@QEAAAEAU0@$$QEAU0@@Z.c)
 */

__int64 __fastcall std::_Move_unchecked<InputDialMenuItem *,InputDialMenuItem *>(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 i; // rdi

  for ( i = a1; i != a2; i += 168LL )
  {
    InputDialMenuItem::operator=(a3, i);
    a3 += 168LL;
  }
  return a3;
}
