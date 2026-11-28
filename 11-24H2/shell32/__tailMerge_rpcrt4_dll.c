/*
 * XREFs of __tailMerge_rpcrt4_dll @ 0x1802384BA
 * Callers:
 *     __imp_load_UuidCreate @ 0x180238539 (__imp_load_UuidCreate.c)
 *     __imp_load_UuidFromStringW @ 0x180238982 (__imp_load_UuidFromStringW.c)
 *     __imp_load_UuidCreateSequential @ 0x180238A1E (__imp_load_UuidCreateSequential.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18012E5B0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_rpcrt4_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_rpcrt4_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
