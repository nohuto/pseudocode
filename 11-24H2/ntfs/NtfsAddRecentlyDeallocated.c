/*
 * XREFs of NtfsAddRecentlyDeallocated @ 0x140171940
 * Callers:
 *     NtfsScanBitmapRange @ 0x1400C3BCC (NtfsScanBitmapRange.c)
 *     NtfsFindFreeBitmapRun @ 0x140170CB0 (NtfsFindFreeBitmapRun.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     McTemplateU0pd_EtwWriteTransfer @ 0x140030904 (McTemplateU0pd_EtwWriteTransfer.c)
 *     memmove @ 0x14005ACC0 (memmove.c)
 *     NtfsAddTPUnMappedClusters @ 0x1400C230C (NtfsAddTPUnMappedClusters.c)
 *     NtfsSetOrClearBitsUsingBaseMcb @ 0x140171AD0 (NtfsSetOrClearBitsUsingBaseMcb.c)
 */

__int64 __fastcall NtfsAddRecentlyDeallocated(__int64 a1, __int64 a2, signed __int64 a3, _RTL_BITMAP *a4)
{
  unsigned __int8 v8; // di
  _QWORD *i; // rbx
  __int64 v11; // r8
  unsigned int v12; // r9d
  __int64 v13; // rbx
  __int64 v14; // rcx

  if ( NtfsTrimListLengthThreshold )
  {
    v11 = *(_QWORD *)(a1 + 96);
    v12 = *(_DWORD *)(v11 + 1512);
    if ( v12 > NtfsTrimListLengthThreshold && (*(_BYTE *)(a1 + 28) != 13 || *(_BYTE *)(a1 + 29) == 2) )
    {
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x40) != 0 )
      {
        McTemplateU0pd_EtwWriteTransfer(a1, &delnotify_c2947, v11, v12);
      }
      v14 = a1;
      if ( a1 != *(_QWORD *)(a1 + 136) )
        v14 = *(_QWORD *)(a1 + 136);
      *(_DWORD *)(v14 + 16) |= 0x20000u;
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 3738522LL);
    }
  }
  v8 = 0;
  if ( !a3 && !RtlAreBitsSet(a4, 0, (unsigned int)(*(_DWORD *)(a2 + 480) + 0x2000) >> *(_DWORD *)(a2 + 488)) )
  {
    memmove(*(void **)(a2 + 5656), a4->Buffer, (unsigned __int64)(a4->SizeOfBitMap + 7) >> 3);
    a4->Buffer = *(PULONG *)(a2 + 5656);
    RtlSetBits(a4, 0, (unsigned int)(*(_DWORD *)(a2 + 480) + 0x2000) >> *(_DWORD *)(a2 + 488));
    v8 = 1;
  }
  if ( (*(_DWORD *)(a1 + 16) & 0x80u) != 0 )
  {
    v13 = a3 + a4->SizeOfBitMap - 1;
    if ( v8 )
    {
      NtfsAddTPUnMappedClusters(a1, a4, a3, v13);
    }
    else if ( NtfsAddTPUnMappedClusters(a1, 0LL, a3, v13) )
    {
      memmove(*(void **)(a2 + 5656), a4->Buffer, (unsigned __int64)(a4->SizeOfBitMap + 7) >> 3);
      a4->Buffer = *(PULONG *)(a2 + 5656);
      v8 = NtfsAddTPUnMappedClusters(a1, a4, a3, v13);
    }
  }
  for ( i = *(_QWORD **)(a2 + 1608); i != (_QWORD *)(a2 + 1608); i = (_QWORD *)*i )
  {
    if ( i[6] && (unsigned __int8)NtfsSetOrClearBitsUsingBaseMcb(a1, a2, a3, a4, i + 2) )
      v8 = 1;
  }
  if ( *(_QWORD *)(a2 + 1888) && (unsigned __int8)NtfsSetOrClearBitsUsingBaseMcb(a1, a2, a3, a4, a2 + 1864) )
    return 1;
  return v8;
}
