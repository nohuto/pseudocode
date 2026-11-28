/*
 * XREFs of ControllerResetStateEntryFunc_CompleteResetFromHub @ 0x14001FCE0
 * Callers:
 *     <none>
 * Callees:
 *     RootHub_CompleteAsyncReset @ 0x140016904 (RootHub_CompleteAsyncReset.c)
 */

__int64 __fastcall ControllerResetStateEntryFunc_CompleteResetFromHub(__int64 a1)
{
  RootHub_CompleteAsyncReset(*(_QWORD *)(a1 + 344), 0);
  return 3957588034LL;
}
