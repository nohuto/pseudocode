/*
 * XREFs of McGenEventRegister_EtwEventRegister @ 0x180090E04
 * Callers:
 *     PerfIncrementULongCounterValue @ 0x180090760 (PerfIncrementULongCounterValue.c)
 *     PerfSetULongLongCounterValue @ 0x180090C90 (PerfSetULongLongCounterValue.c)
 *     PerfpRegisterEventProvider @ 0x180091C00 (PerfpRegisterEventProvider.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall McGenEventRegister_EtwEventRegister(__int64 a1, __int64 a2, void *a3, ULONGLONG *a4)
{
  NTSTATUS result; // eax

  result = 0;
  if ( !*a4 )
    return EtwEventRegister(&PCW_EVENT_PROVIDER, McGenControlCallbackV2, a3, a4);
  return result;
}
