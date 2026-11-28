/*
 * XREFs of IppDereferenceMfe @ 0x1400D0934
 * Callers:
 *     IppMfeSetTimeOut @ 0x140045660 (IppMfeSetTimeOut.c)
 *     IppCreateMfeForPacket @ 0x1400CFC40 (IppCreateMfeForPacket.c)
 *     IppForwardMulticastPackets @ 0x1400CFED4 (IppForwardMulticastPackets.c)
 *     IppRemoveMfeUnderLock @ 0x14013F3F8 (IppRemoveMfeUnderLock.c)
 *     IppCommitSetAllMfeParameters @ 0x1401845DC (IppCommitSetAllMfeParameters.c)
 *     IppGetAllMulticastForwardingParameters @ 0x140184C80 (IppGetAllMulticastForwardingParameters.c)
 * Callees:
 *     IppCleanupMfe @ 0x140184518 (IppCleanupMfe.c)
 */

__int64 __fastcall IppDereferenceMfe(volatile signed __int64 *a1)
{
  signed __int64 v1; // rax
  bool v2; // cc
  __int64 result; // rax

  v1 = _InterlockedExchangeAdd64(a1 + 2, 0xFFFFFFFFFFFFFFFFuLL);
  v2 = v1 <= 1;
  result = v1 - 1;
  if ( v2 )
  {
    if ( result )
      __fastfail(0xEu);
    return IppCleanupMfe((PVOID)a1);
  }
  return result;
}
