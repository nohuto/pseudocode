/*
 * XREFs of RawStopEndpointModule @ 0x140159920
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 RawStopEndpointModule()
{
  __int64 result; // rax

  ExFreePoolWithTag(Dacl, 0);
  NetioShutdownWorkQueue(&unk_14022D728);
  result = NetioShutdownWorkQueue(&unk_14022D6F8);
  RawStartedModules &= ~0x40uLL;
  return result;
}
