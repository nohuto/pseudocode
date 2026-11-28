/*
 * XREFs of IppFindSitePrefixEntryUnderSpinLock @ 0x14014030C
 * Callers:
 *     IppGetNextSitePrefix @ 0x14012BE6C (IppGetNextSitePrefix.c)
 *     IppFindSitePrefix @ 0x1401798FC (IppFindSitePrefix.c)
 * Callees:
 *     IppFillSitePrefixRod @ 0x1400E00F4 (IppFillSitePrefixRod.c)
 */

__int64 __fastcall IppFindSitePrefixEntryUnderSpinLock(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r11
  __int64 i; // r10
  __int64 v7; // r9
  __int64 v8; // rcx

  v4 = a1 + 744;
  for ( i = *(_QWORD *)(a1 + 744); ; i = *(_QWORD *)i )
  {
    if ( i == v4 )
      return 0LL;
    v7 = *(_QWORD *)i;
    if ( *(_QWORD *)(i + 46) == *(_QWORD *)(a2 + 24)
      && *(_QWORD *)(i + 38) == *(_QWORD *)(a2 + 16)
      && *(_QWORD *)(*(_QWORD *)(i + 16) + 16LL) == *(_QWORD *)(a2 + 8)
      && *(unsigned __int8 *)(i + 36) == *(_DWORD *)(a2 + 32)
      && *(_DWORD *)(i + 56) == *(_DWORD *)a2 )
    {
      break;
    }
  }
  if ( a3 )
  {
    if ( v7 == v4 )
    {
      *(_QWORD *)(a3 + 8) = 0LL;
    }
    else
    {
      v8 = *(_QWORD *)i;
      *(_QWORD *)(a3 + 8) = *(_QWORD *)(*(_QWORD *)(v7 + 16) + 16LL);
      *(_OWORD *)(a3 + 16) = *(_OWORD *)(v7 + 38);
      *(_DWORD *)(a3 + 32) = *(unsigned __int8 *)(v7 + 36);
      *(_DWORD *)a3 = *(_DWORD *)(v7 + 56);
      IppFillSitePrefixRod(v8, a4);
    }
  }
  return i;
}
