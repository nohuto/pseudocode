/*
 * XREFs of MiPageAttributeBatchChangeNeeded
 * Callers:
 *     MiConvertContiguousPages
 *     MiSwitchToTransition
 *     MiUpdateCacheAttributeListsForPage
 * Callees:
 *     MiChangePageAttribute
 */

__int64 __fastcall MiPageAttributeBatchChangeNeeded(unsigned __int64 a1, int a2)
{
  int v2; // eax
  __int64 v4; // rax
  unsigned int v5; // r9d
  signed __int32 v6[10]; // [rsp+0h] [rbp-28h] BYREF

  v2 = (unsigned __int8)BYTE2(*(_DWORD *)(a1 + 32)) >> 6;
  if ( v2 == a2 )
  {
    return 0LL;
  }
  if ( v2 != 1 )
  {
    if ( v2 == 3
      || (v4 = (*(_QWORD *)(a1 + 24) >> 59) & 7LL, ((*(_QWORD *)(a1 + 24) >> 59) & 7) != 0)
      && ((_InterlockedOr(v6, 0), v5 = ((_BYTE)KiTbFlushTimeStamp - (_BYTE)v4) & 7, v5 > 2) || (v4 & 1) == 0 && v5 >= 2) )
    {
      MiChangePageAttribute(a1, a2);
      return 0LL;
    }
  }
  return 1LL;
}
