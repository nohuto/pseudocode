/*
 * XREFs of RawStopEndpointModule
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 RawStopEndpointModule()
{
  __int64 result; // rax

  ExFreePoolWithTag(Dacl, 0);
  NetioShutdownWorkQueue((__int64)&unk_14022D7B0);
  result = NetioShutdownWorkQueue((__int64)&unk_14022D780);
  RawStartedModules &= ~0x40uLL;
  return result;
}
