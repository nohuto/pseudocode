/*
 * XREFs of PciDevice_QueryDeviceState @ 0x140079300
 * Callers:
 *     <none>
 * Callees:
 *     PcipSurpriseRemoveAndReenumerateSelf @ 0x1400155D8 (PcipSurpriseRemoveAndReenumerateSelf.c)
 *     PciAttemptPendingResetRequest @ 0x140058E04 (PciAttemptPendingResetRequest.c)
 */

__int64 __fastcall PciDevice_QueryDeviceState(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rax
  __int64 v6; // rax

  if ( *(_BYTE *)(a3 + 45) == 6 && !*(_BYTE *)(a3 + 46) )
    *(_QWORD *)(a1 + 56) |= 0x20uLL;
  if ( _bittest((const signed __int32 *)(*(_QWORD *)(a3 + 128) + 48LL), 0x1Au) )
  {
    if ( _bittest64((const signed __int64 *)(a3 + 1688), 0x24u) )
    {
      v5 = *(_QWORD *)(*(_QWORD *)(a3 + 144) + 144LL);
      if ( v5 )
      {
        v6 = *(_QWORD *)(v5 + 1008);
        if ( v6 )
        {
          if ( *(_DWORD *)(v6 + 132) == 1 )
          {
            *(_DWORD *)(v6 + 132) = 0;
            _InterlockedOr64((volatile signed __int64 *)(a3 + 1688), 0x2000000000uLL);
          }
        }
      }
    }
  }
  if ( _bittest((const signed __int32 *)(*(_QWORD *)(a3 + 128) + 48LL), 0x1Au)
    && _InterlockedCompareExchange((volatile signed __int32 *)(a3 + 2256), 0, 0) )
  {
    PciAttemptPendingResetRequest(a3, a2);
    _InterlockedExchange((volatile __int32 *)(a3 + 2256), 0);
    if ( (*(_BYTE *)(a3 + 1694) & 1) != 0 )
      _InterlockedAnd64((volatile signed __int64 *)(a3 + 1688), 0xFFFEFFFFFFFFFFFFuLL);
    else
      PcipSurpriseRemoveAndReenumerateSelf(a3, 0);
  }
  return 0LL;
}
