/*
 * XREFs of CsrFreeCaptureBuffer
 * Callers:
 *     CsrpClientConnectToServer
 * Callees:
 *     RtlFreeHeap
 */

LOGICAL __fastcall CsrFreeCaptureBuffer(PVOID BaseAddress)
{
  LOGICAL result; // eax

  if ( !LdrpIsSecureProcess )
  {
    return RtlFreeHeap(CsrPortHeap, 0, BaseAddress);
  }
  return result;
}
