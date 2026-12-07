/*
 * XREFs of RtlWow64GetCurrentMachine
 * Callers:
 *     <none>
 * Callees:
 *     RtlWow64GetCpuAreaInfo
 */

USHORT RtlWow64GetCurrentMachine(void)
{
  USHORT v0; // bx
  _BYTE v2[32]; // [rsp+20h] [rbp-38h] BYREF
  __int128 v3; // [rsp+40h] [rbp-18h]

  v0 = -31132;
  if ( NtCurrentTeb()->WowTebOffset > 0 )
  {
    v3 = 0LL;
    if ( (int)RtlWow64GetCpuAreaInfo((__int64)NtCurrentTeb()->TlsSlots[1], 0, (__int64)v2) >= 0 )
    {
      return WORD2(v3);
    }
  }
  return v0;
}
