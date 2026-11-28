/*
 * XREFs of ??$construct@KAEAE@?$_Default_allocator_traits@V?$allocator@K@std@@@std@@SAXAEAV?$allocator@K@1@QEAKAEAE@Z @ 0x1802FDA38
 * Callers:
 *     ??$_Emplace_reallocate@AEAE@?$vector@KV?$allocator@K@std@@@std@@AEAAPEAKQEAKAEAE@Z @ 0x1802FC160 (--$_Emplace_reallocate@AEAE@-$vector@KV-$allocator@K@std@@@std@@AEAAPEAKQEAKAEAE@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Default_allocator_traits<std::allocator<unsigned long>>::construct<unsigned long,unsigned char &>(
        __int64 a1,
        _DWORD *a2,
        unsigned __int8 *a3)
{
  __int64 result; // rax

  result = *a3;
  *a2 = result;
  return result;
}
