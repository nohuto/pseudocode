/*
 * XREFs of RawStopEndpointModule @ 0x140159B40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 RawStopEndpointModule()
{
  __int64 result; // rax

  ExFreePoolWithTag(Dacl, 0);
  NetioShutdownWorkQueue(&unk_14022D7B0);
  result = NetioShutdownWorkQueue(&unk_14022D780);
  RawStartedModules &= ~0x40uLL;
  return result;
}
