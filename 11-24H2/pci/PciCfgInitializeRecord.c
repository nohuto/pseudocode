/*
 * XREFs of PciCfgInitializeRecord @ 0x1400802AC
 * Callers:
 *     PciProcessNewDevice @ 0x140059D08 (PciProcessNewDevice.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciCfgInitializeRecord(__int64 a1, _RTL_BITMAP *a2)
{
  unsigned int v4; // esi
  ULONG i; // eax
  __int64 Pool2; // rax
  __int64 v7; // rbx
  _WORD *v9; // rsi
  ULONG j; // eax
  ULONG v11; // edx
  __int16 v12; // cx
  ULONG StartingIndex; // [rsp+50h] [rbp+18h] BYREF

  StartingIndex = 0;
  if ( !PciCfgManagedBySecurePci && RtlNumberOfClearBits(a2) )
  {
    v4 = 56;
    for ( i = RtlFindFirstRunClear(a2, &StartingIndex);
          i;
          i = RtlFindNextForwardRunClear(a2, i + StartingIndex, &StartingIndex) )
    {
      v4 += i + 4;
    }
    Pool2 = ExAllocatePool2(64LL, v4, 1114202960LL);
    v7 = Pool2;
    if ( !Pool2 )
      return 3221225626LL;
    *(_DWORD *)(Pool2 + 8) = 0;
    *(_DWORD *)(Pool2 + 4) = v4;
    v9 = (_WORD *)(Pool2 + 56);
    *(_QWORD *)(Pool2 + 32) = Pool2 + 56;
    *(_DWORD *)Pool2 = 1734755152;
    *(_DWORD *)(Pool2 + 12) = (*(_DWORD *)(a1 + 36) >> 5) & 7 | (8
                                                               * (*(_DWORD *)(a1 + 36) & 0x1F | (32
                                                                                               * *(_DWORD *)(a1 + 32))));
    for ( j = RtlFindFirstRunClear(a2, &StartingIndex); j; j = RtlFindNextForwardRunClear(a2, j + v11, &StartingIndex) )
    {
      v11 = StartingIndex;
      ++*(_DWORD *)(v7 + 8);
      v12 = StartingIndex;
      v9[1] = j;
      *v9 = v12;
      v9 = (_WORD *)((char *)v9 + (unsigned __int16)j + 4);
    }
    *(_QWORD *)(v7 + 16) = a1;
    *(_QWORD *)(a1 + 72) = v7;
    KeEnterCriticalRegion();
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    if ( qword_140045CE8 )
    {
      *(_QWORD *)(qword_140045CE8 + 48) = v7;
      *(_QWORD *)(v7 + 40) = qword_140045CE8;
    }
    else
    {
      PciCfgRecordContext = v7;
    }
    qword_140045CE8 = v7;
    KeSetEvent(&Event, 0, 0);
    KeLeaveCriticalRegion();
  }
  return 0LL;
}
