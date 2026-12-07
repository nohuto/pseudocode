/*
 * XREFs of TtmiEvacuateDevices
 * Callers:
 *     TtmiSessionTerminalListWorker
 *     TtmpDispatchEvacuateDevices
 * Callees:
 *     TtmiLogDeviceFromTerminalRemoved
 */

char __fastcall TtmiEvacuateDevices(__int64 a1, __int64 a2)
{
  __int64 *v2; // rdi
  __int64 *v4; // rbx
  char result; // al
  int v6; // ecx

  v2 = (__int64 *)(a1 + 96);
  v4 = *(__int64 **)(a1 + 96);
  result = 0;
  while ( v4 != v2 )
  {
    v6 = *(_DWORD *)(a2 + 28);
    if ( *((_DWORD *)v4 + 149) == v6 )
    {
      TtmiLogDeviceFromTerminalRemoved(v6, *((_DWORD *)v4 + 4), v4[3], *((_DWORD *)v4 + 8));
      *((_DWORD *)v4 + 149) = -1;
      result = 1;
      *((_DWORD *)v4 + 150) |= 0x10u;
    }
    v4 = (__int64 *)*v4;
  }
  return result;
}
