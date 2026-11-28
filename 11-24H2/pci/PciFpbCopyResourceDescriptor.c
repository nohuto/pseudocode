/*
 * XREFs of PciFpbCopyResourceDescriptor @ 0x14005DEF4
 * Callers:
 *     PciFpbpRemoveBusNumbers @ 0x14004FEB4 (PciFpbpRemoveBusNumbers.c)
 *     PciFpbpClearBusNumberDecodeUpstream @ 0x1400790B8 (PciFpbpClearBusNumberDecodeUpstream.c)
 * Callees:
 *     PciFpbCopyMemoryRange @ 0x14005ECAC (PciFpbCopyMemoryRange.c)
 */

__int64 __fastcall PciFpbCopyResourceDescriptor(__int64 a1, __int64 a2)
{
  if ( *(_DWORD *)a1 == 1 )
  {
    RtlCopyBitMap((PRTL_BITMAP)(a1 + 8), (PRTL_BITMAP)(a2 + 8), 0);
    return 0LL;
  }
  else if ( (unsigned int)(*(_DWORD *)a1 - 2) < 2 )
  {
    return PciFpbCopyMemoryRange(a1 + 8, a2 + 8);
  }
  else
  {
    return 3221225485LL;
  }
}
