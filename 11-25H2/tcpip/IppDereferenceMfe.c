/*
 * XREFs of IppDereferenceMfe @ 0x1400CD854
 * Callers:
 *     IppMfeSetTimeOut @ 0x140045700 (IppMfeSetTimeOut.c)
 *     IppCreateMfeForPacket @ 0x1400CCB60 (IppCreateMfeForPacket.c)
 *     IppForwardMulticastPackets @ 0x1400CCDF4 (IppForwardMulticastPackets.c)
 *     IppRemoveMfeUnderLock @ 0x14013F588 (IppRemoveMfeUnderLock.c)
 *     IppCommitSetAllMfeParameters @ 0x1401843CC (IppCommitSetAllMfeParameters.c)
 *     IppGetAllMulticastForwardingParameters @ 0x140184A70 (IppGetAllMulticastForwardingParameters.c)
 * Callees:
 *     IppCleanupMfe @ 0x140184308 (IppCleanupMfe.c)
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
