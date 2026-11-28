/*
 * XREFs of ControllerResetEventHandler_FailResetFromHub @ 0x14001FC30
 * Callers:
 *     <none>
 * Callees:
 *     RootHub_CompleteAsyncReset @ 0x140016904 (RootHub_CompleteAsyncReset.c)
 */

__int64 __fastcall ControllerResetEventHandler_FailResetFromHub(__int64 a1)
{
  RootHub_CompleteAsyncReset(*(_QWORD *)(a1 + 344), -1073741810);
  return 0LL;
}
