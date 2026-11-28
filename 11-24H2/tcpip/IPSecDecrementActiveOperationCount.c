/*
 * XREFs of IPSecDecrementActiveOperationCount @ 0x14027F160
 * Callers:
 *     IPSecDispatchDevCtl @ 0x140261A90 (IPSecDispatchDevCtl.c)
 * Callees:
 *     <none>
 */

__int64 IPSecDecrementActiveOperationCount()
{
  return (unsigned int)_InterlockedDecrement(&dword_14022D004);
}
