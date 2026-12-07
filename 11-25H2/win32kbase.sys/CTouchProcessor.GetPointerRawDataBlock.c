/*
 * XREFs of ?GetPointerRawDataBlock@CTouchProcessor@@AEAAPEAUCPointerRawData@@PEBUCPointerInputFrame@@K@Z
 * Callers:
 *     ?GetPointerRawData@CTouchProcessor@@AEAAHPEBUCPointerInputFrame@@KGIPEBUtagPOINTER_DEVICE_PROPERTY@@PEAJ@Z
 * Callees:
 *     ?CTouchProcessorLockShared@CTouchProcessor@@QEAAHXZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

struct CPointerRawData *__fastcall CTouchProcessor::GetPointerRawDataBlock(
        PERESOURCE *this,
        const struct CPointerInputFrame *a2,
        unsigned int a3)
{
  struct CPointerRawData *result; // rax

  if ( !(unsigned int)CTouchProcessor::CTouchProcessorLockShared(this) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 14298);
  }
  if ( !a3 || a3 > *((_DWORD *)a2 + 14) )
  {
    return 0LL;
  }
  for ( result = (struct CPointerRawData *)*((_QWORD *)a2 + 29);
        result && *((_DWORD *)result + 1) != a3;
        result = (struct CPointerRawData *)*((_QWORD *)result + 3) )
  {
    ;
  }
  return result;
}
