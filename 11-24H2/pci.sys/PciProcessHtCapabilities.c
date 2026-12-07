/*
 * XREFs of PciProcessHtCapabilities
 * Callers:
 *     PciProcessNewDevice
 * Callees:
 *     <none>
 */

void __fastcall PciProcessHtCapabilities(__int64 a1)
{
  _KEVENT *v2; // rbx
  _LIST_ENTRY *i; // rcx
  int Flink_high; // eax

  if ( (*(_DWORD *)(a1 + 36) & 0xE0) != 0 )
  {
    v2 = *(_KEVENT **)(a1 + 144);
    KeEnterCriticalRegion();
    KeWaitForSingleObject(&v2[7], Executive, 0, 0, 0LL);
    for ( i = v2[6].Header.WaitListHead.Flink; i; i = i[9].Blink )
    {
      Flink_high = HIDWORD(i[2].Flink);
      if ( (Flink_high & 0xE0) == 0 && ((*(_BYTE *)(a1 + 36) ^ (unsigned __int8)Flink_high) & 0x1F) == 0 )
      {
        if ( ((__int64)i[105].Blink & 0x4000LL) != 0 )
        {
          _InterlockedOr64((volatile signed __int64 *)(a1 + 1688), 0x4000uLL);
        }
        else
        {
          _InterlockedAnd64((volatile signed __int64 *)(a1 + 1688), 0xFFFFFFFFFFFFBFFFuLL);
        }
        if ( ((__int64)i[105].Blink & 0x8000LL) != 0 )
        {
          _InterlockedOr64((volatile signed __int64 *)(a1 + 1688), 0x8000uLL);
        }
        else
        {
          _InterlockedAnd64((volatile signed __int64 *)(a1 + 1688), 0xFFFFFFFFFFFF7FFFuLL);
        }
        break;
      }
    }
    KeSetEvent(v2 + 7, 0, 0);
    KeLeaveCriticalRegion();
  }
  else
  {
    if ( *(_BYTE *)(a1 + 62) )
    {
      _InterlockedOr64((volatile signed __int64 *)(a1 + 1688), 0x4000uLL);
    }
    if ( *(_BYTE *)(a1 + 63) )
    {
      if ( (*(_DWORD *)(a1 + 1712) & 0x4000000) == 0 )
      {
        _InterlockedOr64((volatile signed __int64 *)(a1 + 1688), 0x8000uLL);
      }
    }
  }
}
