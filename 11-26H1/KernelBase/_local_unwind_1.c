/*
 * XREFs of _local_unwind_1 @ 0x1801981C1
 * Callers:
 *     CreateProcessInternalW @ 0x1800AB2D0 (CreateProcessInternalW.c)
 *     WerpRegisterAppLocalDumpSubpath @ 0x18012C24C (WerpRegisterAppLocalDumpSubpath.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall local_unwind_1(__int64 a1, __int64 a2)
{
  return _local_unwind(a1, a2);
}
