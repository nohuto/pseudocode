/*
 * XREFs of RIMStoreRawDataInPointerDeviceFrame
 * Callers:
 *     rimCreateAndProcessPointerDeviceButtonOnlyFrame
 *     rimDoProcessAnyPointerDeviceInput
 *     RIMInsertSimulatedContactEndStateInFrame
 *     rimInsertSimulatedContactKeepAliveStateInFrame
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     rimFindHoldingFrame
 *     rimStoreRawDataBlock
 */

void __fastcall RIMStoreRawDataInPointerDeviceFrame(
        __int64 a1,
        __int64 a2,
        const void *a3,
        unsigned int a4,
        _DWORD *a5)
{
  _QWORD *HoldingFrame; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // r8d
  __int64 v11; // rbx

  *a5 = 0;
  HoldingFrame = rimFindHoldingFrame(a1, a2);
  v11 = (__int64)HoldingFrame;
  if ( HoldingFrame )
  {
    if ( *((_DWORD *)HoldingFrame + 4) == v10 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 837);
    }
    rimStoreRawDataBlock(v9, v8, a3, a4, v11, a5);
  }
}
