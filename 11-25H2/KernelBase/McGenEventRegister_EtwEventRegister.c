/*
 * XREFs of McGenEventRegister_EtwEventRegister @ 0x18009B640
 * Callers:
 *     PerfpRegisterEventProvider @ 0x180099E20 (PerfpRegisterEventProvider.c)
 *     PerfSetULongLongCounterValue @ 0x18009B4D0 (PerfSetULongLongCounterValue.c)
 *     PerfIncrementULongCounterValue @ 0x18009BE00 (PerfIncrementULongCounterValue.c)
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
