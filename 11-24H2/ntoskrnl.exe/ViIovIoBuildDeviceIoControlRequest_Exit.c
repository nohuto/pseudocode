/*
 * XREFs of ViIovIoBuildDeviceIoControlRequest_Exit
 * Callers:
 *     <none>
 * Callees:
 *     ViSetIoBuildRequestFlag
 */

void __fastcall ViIovIoBuildDeviceIoControlRequest_Exit(__int64 a1)
{
  unsigned __int64 v1; // rcx

  v1 = *(_QWORD *)(a1 + 80);
  if ( v1 )
  {
    ViSetIoBuildRequestFlag(v1);
  }
}
