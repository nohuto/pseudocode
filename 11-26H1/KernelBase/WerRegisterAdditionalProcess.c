/*
 * XREFs of WerRegisterAdditionalProcess @ 0x1801361F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall WerRegisterAdditionalProcess(DWORD processId, DWORD captureExtraInfoForThreadId)
{
  return WerpRegisterDumpCollection(processId, captureExtraInfoForThreadId);
}
