/*
 * XREFs of IppInspectForwardedFragmentGroup @ 0x14015D3DC
 * Callers:
 *     IppGroupFragments @ 0x14013B678 (IppGroupFragments.c)
 * Callees:
 *     WfpNlShimInspectForwardDatagram @ 0x14005B1F0 (WfpNlShimInspectForwardDatagram.c)
 *     IppInspectForwardedvSwitchPacket @ 0x1401069A8 (IppInspectForwardedvSwitchPacket.c)
 */

__int64 __fastcall IppInspectForwardedFragmentGroup(unsigned int a1, __int64 a2, int a3)
{
  char v3; // bl
  __int64 result; // rax
  __int64 v7; // rcx
  __int64 v8; // rdx

  v3 = 0;
  if ( *(_BYTE *)(a2 + 73) )
    return IppInspectForwardedvSwitchPacket(a1, (_DWORD ***)a2, a3);
  v7 = 8LL;
  if ( a1 )
    v7 = 10LL;
  if ( (unsigned int)KfdIsLayerEmpty(v7) )
    v3 = 1;
  LOBYTE(v8) = v3;
  result = WfpNlShimInspectForwardDatagram(a1, v8, a2, 0LL);
  *(_DWORD *)(*(_QWORD *)(a2 + 64) + 136LL) &= ~0x800000u;
  return result;
}
