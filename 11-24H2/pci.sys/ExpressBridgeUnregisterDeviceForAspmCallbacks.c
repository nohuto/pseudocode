/*
 * XREFs of ExpressBridgeUnregisterDeviceForAspmCallbacks
 * Callers:
 *     PciDestroyDevice
 * Callees:
 *     ExpressBridgeUnregisterBridgeForAspmCallbacks
 */

__int64 __fastcall ExpressBridgeUnregisterDeviceForAspmCallbacks(__int64 a1)
{
  __int64 v1; // rdx

  if ( (*(_DWORD *)(a1 + 96) & 2) != 0 )
  {
    v1 = *(_QWORD *)(a1 + 32);
    if ( ((*(_DWORD *)v1 - 4) & 0xFFFFFFFD) == 0 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v1 + 2468));
      *(_DWORD *)(a1 + 96) &= ~2u;
      ExpressBridgeUnregisterBridgeForAspmCallbacks(v1);
    }
  }
  return 0LL;
}
