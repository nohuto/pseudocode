/*
 * XREFs of RIMFreeSpecificDev
 * Callers:
 *     RIMFreeDev
 *     RIMIDERemoveInjectionDevice
 *     RIMUnregisterForInput
 * Callees:
 *     ?IS_USERCRIT_NOTOWNED_AT_ALL@@YA_NXZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     rimDoRimDevChange
 *     rimFreeSpecificDevFinal
 *     rimQueueRimDevChangeAsyncWorkItem
 */

void __fastcall RIMFreeSpecificDev(struct RawInputManagerObject *a1, __int64 a2, __int64 a3)
{
  if ( !*(_QWORD *)(a2 + 320) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 937);
  }
  if ( a1 != *(struct RawInputManagerObject **)(a2 + 320) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 938);
  }
  if ( !*((_QWORD *)a1 + 104) || *((_DWORD *)a1 + 264) || (*(_DWORD *)(a2 + 168) & 0x2000) == 0 )
  {
    if ( IS_USERCRIT_NOTOWNED_AT_ALL() )
    {
      rimQueueRimDevChangeAsyncWorkItem(a1, a2, 4);
      return;
    }
    rimDoRimDevChange((__int64)a1, a2, 4LL);
  }
  rimFreeSpecificDevFinal((__int64)a1, a2, a3);
}
