/*
 * XREFs of ??1?$_Optional_destruct_base@UScheduleResult@TODRuntime@@$0A@@std@@QEAA@XZ @ 0x18059B93C
 * Callers:
 *     ??1ResultChannel@TODRuntime@@QEAA@XZ @ 0x18059B9FC (--1ResultChannel@TODRuntime@@QEAA@XZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180026510 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 */

__int64 __fastcall std::_Optional_destruct_base<TODRuntime::ScheduleResult,0>::~_Optional_destruct_base<TODRuntime::ScheduleResult,0>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 56) )
    return std::wstring::_Tidy_deallocate(a1);
  return result;
}
